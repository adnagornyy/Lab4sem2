#include "mainwindow.h"
#include "ui_mainwindow.h"

#include <QRegularExpression>
#include <QMessageBox>
#include <QFile>
#include <QTextStream>
#include <QButtonGroup>

//страны

bool MainWindow::validateCity(const QString &s)
{
    if (s.isEmpty()) return false;
    QRegularExpression re(u"^[A-ZА-ЯЁ][a-zа-яё]*(?:\\s[A-ZА-ЯЁ][a-zа-яё]*)*$"_qs);
    return re.match(s).hasMatch();
}

// дд.мм.гггг/чч:мм
bool MainWindow::validateDate(const QString &s)
{
    QRegularExpression re(u"^(0[1-9]|[12]\\d|3[01])\\.(0[1-9]|1[0-2])\\.\\d{4}/(0\\d|1\\d|2[0-3]):[0-5]\\d$"_qs);
    return re.match(s).hasMatch();
}

// место: 1-5 + A-D  или  6-30 + A-F
bool MainWindow::validateSeat(const QString &s)
{
    QRegularExpression re(u"^([1-5][A-D]|([6-9]|[12]\\d|30)[A-F])$"_qs);
    return re.match(s).hasMatch();
}

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)
{
    ui->setupUi(this);
    setWindowTitle("Билет");

    baggageGroup = new QButtonGroup(this);
    baggageGroup->addButton(ui->radioButton_yes);
    baggageGroup->addButton(ui->radioButton_no);
    baggageGroup->setExclusive(true);
    ui->radioButton_yes->setChecked(true);

    connect(ui->pushButton_save,  &QPushButton::clicked, this, &MainWindow::onSave);
    connect(ui->pushButton_reset, &QPushButton::clicked, this, &MainWindow::onReset);
}

MainWindow::~MainWindow()
{
    delete ui;
}

void MainWindow::onSave()
{
    QString from  = ui->lineEdit_country_from->text();
    QString to    = ui->lineEdit_country_to->text();
    QString date  = ui->lineEdit_date->text();
    QString place = ui->lineEdit_place->text();

    if (!validateCity(from)) {
        QMessageBox::warning(this, "ошибка", "поле \"откуда\": первая буква каждого слова заглавная, остальные строчные");
        return;
    }
    if (!validateCity(to)) {
        QMessageBox::warning(this, "ошибка", "поле \"куда\": первая буква каждого слова заглавная, остальные строчные");
        return;
    }
    if (!validateDate(date)) {
        QMessageBox::warning(this, "ошибка", "поле \"дата и время\": формат дд.мм.гггг/чч:мм");
        return;
    }
    if (!validateSeat(place)) {
        QMessageBox::warning(this, "ошибка", "поле \"место\": 1-5 + A-D или 6-30 + A-F (пример: 3B, 12F)");
        return;
    }

    QString baggage = ui->radioButton_yes->isChecked() ? "да" : "нет";

    QStringList services;
    if (ui->checkBox_food->isChecked()) services << "питание";
    if (ui->checkBox_2->isChecked())    services << "такси";
    if (ui->checkBox_VIP->isChecked())  services << "vip зал";
    QString servStr = services.isEmpty() ? "нет" : services.join(", ");

    QFile file("result.txt");
    if (!file.open(QIODevice::WriteOnly | QIODevice::Text)) {
        QMessageBox::warning(this, "ошибка", "не удалось открыть файл для записи");
        return;
    }
    QTextStream out(&file);
    out.setEncoding(QStringConverter::Utf8);
    out << "откуда: "      << from    << "\n";
    out << "куда: "        << to      << "\n";
    out << "дата/время: "  << date    << "\n";
    out << "место: "       << place   << "\n";
    out << "доп. багаж: "  << baggage << "\n";
    out << "услуги: "      << servStr << "\n";
    file.close();

    QMessageBox::information(this, "готово", "данные сохранены в result.txt");
}

void MainWindow::onReset()
{
    ui->lineEdit_country_from->clear();
    ui->lineEdit_country_to->clear();
    ui->lineEdit_date->clear();
    ui->lineEdit_place->clear();
    ui->radioButton_yes->setChecked(true);
    ui->checkBox_food->setChecked(false);
    ui->checkBox_2->setChecked(false);
    ui->checkBox_VIP->setChecked(false);
}
