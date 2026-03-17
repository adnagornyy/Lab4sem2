#ifndef MAINWINDOW_H
#define MAINWINDOW_H

#include <QMainWindow>
#include <QButtonGroup>

QT_BEGIN_NAMESPACE
namespace Ui { class MainWindow; }
QT_END_NAMESPACE

class MainWindow : public QMainWindow
{
    Q_OBJECT

public:
    MainWindow(QWidget *parent = nullptr);
    ~MainWindow();

private slots:
    void onSave();
    void onReset();

private:
    Ui::MainWindow *ui;
    QButtonGroup *baggageGroup;
    bool validateCity(const QString &s);
    bool validateDate(const QString &s);
    bool validateSeat(const QString &s);
};

#endif
