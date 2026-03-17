/********************************************************************************
** Form generated from reading UI file 'mainwindow.ui'
**
** Created by: Qt User Interface Compiler version 6.12.0
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_MAINWINDOW_H
#define UI_MAINWINDOW_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QCheckBox>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QMainWindow>
#include <QtWidgets/QMenuBar>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QRadioButton>
#include <QtWidgets/QStatusBar>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_MainWindow
{
public:
    QWidget *centralwidget;
    QRadioButton *radioButton_no;
    QLabel *label_5;
    QCheckBox *checkBox_VIP;
    QCheckBox *checkBox_2;
    QLabel *label;
    QPushButton *pushButton_reset;
    QLabel *label_3;
    QLineEdit *lineEdit_place;
    QLineEdit *lineEdit_country_from;
    QPushButton *pushButton_save;
    QLineEdit *lineEdit_country_to;
    QCheckBox *checkBox_food;
    QRadioButton *radioButton_yes;
    QLineEdit *lineEdit_date;
    QLabel *label_2;
    QLabel *label_4;
    QLabel *label_6;
    QMenuBar *menubar;
    QStatusBar *statusbar;

    void setupUi(QMainWindow *MainWindow)
    {
        if (MainWindow->objectName().isEmpty())
            MainWindow->setObjectName("MainWindow");
        MainWindow->resize(433, 496);
        centralwidget = new QWidget(MainWindow);
        centralwidget->setObjectName("centralwidget");
        radioButton_no = new QRadioButton(centralwidget);
        radioButton_no->setObjectName("radioButton_no");
        radioButton_no->setGeometry(QRect(220, 220, 90, 21));
        label_5 = new QLabel(centralwidget);
        label_5->setObjectName("label_5");
        label_5->setGeometry(QRect(90, 220, 71, 20));
        checkBox_VIP = new QCheckBox(centralwidget);
        checkBox_VIP->setObjectName("checkBox_VIP");
        checkBox_VIP->setGeometry(QRect(160, 310, 77, 16));
        checkBox_2 = new QCheckBox(centralwidget);
        checkBox_2->setObjectName("checkBox_2");
        checkBox_2->setGeometry(QRect(160, 280, 77, 21));
        label = new QLabel(centralwidget);
        label->setObjectName("label");
        label->setGeometry(QRect(90, 60, 49, 16));
        pushButton_reset = new QPushButton(centralwidget);
        pushButton_reset->setObjectName("pushButton_reset");
        pushButton_reset->setGeometry(QRect(80, 350, 121, 51));
        pushButton_reset->setCursor(QCursor(Qt::CursorShape::PointingHandCursor));
        pushButton_reset->setStyleSheet(QString::fromUtf8("background-color: rgb(255, 0, 4);\n"
"font-size: 22px;\n"
""));
        label_3 = new QLabel(centralwidget);
        label_3->setObjectName("label_3");
        label_3->setGeometry(QRect(90, 150, 101, 16));
        lineEdit_place = new QLineEdit(centralwidget);
        lineEdit_place->setObjectName("lineEdit_place");
        lineEdit_place->setGeometry(QRect(170, 190, 31, 24));
        lineEdit_country_from = new QLineEdit(centralwidget);
        lineEdit_country_from->setObjectName("lineEdit_country_from");
        lineEdit_country_from->setGeometry(QRect(160, 60, 113, 24));
        pushButton_save = new QPushButton(centralwidget);
        pushButton_save->setObjectName("pushButton_save");
        pushButton_save->setGeometry(QRect(220, 350, 121, 51));
        pushButton_save->setCursor(QCursor(Qt::CursorShape::PointingHandCursor));
        pushButton_save->setStyleSheet(QString::fromUtf8("background-color: rgb(47, 255, 24);\n"
"font-size: 22px;\n"
""));
        lineEdit_country_to = new QLineEdit(centralwidget);
        lineEdit_country_to->setObjectName("lineEdit_country_to");
        lineEdit_country_to->setGeometry(QRect(160, 100, 111, 24));
        checkBox_food = new QCheckBox(centralwidget);
        checkBox_food->setObjectName("checkBox_food");
        checkBox_food->setGeometry(QRect(160, 250, 77, 21));
        radioButton_yes = new QRadioButton(centralwidget);
        radioButton_yes->setObjectName("radioButton_yes");
        radioButton_yes->setGeometry(QRect(160, 220, 41, 21));
        lineEdit_date = new QLineEdit(centralwidget);
        lineEdit_date->setObjectName("lineEdit_date");
        lineEdit_date->setGeometry(QRect(170, 150, 151, 24));
        label_2 = new QLabel(centralwidget);
        label_2->setObjectName("label_2");
        label_2->setGeometry(QRect(90, 100, 49, 16));
        label_4 = new QLabel(centralwidget);
        label_4->setObjectName("label_4");
        label_4->setGeometry(QRect(90, 190, 49, 16));
        label_6 = new QLabel(centralwidget);
        label_6->setObjectName("label_6");
        label_6->setGeometry(QRect(90, 250, 71, 20));
        MainWindow->setCentralWidget(centralwidget);
        menubar = new QMenuBar(MainWindow);
        menubar->setObjectName("menubar");
        menubar->setGeometry(QRect(0, 0, 433, 21));
        MainWindow->setMenuBar(menubar);
        statusbar = new QStatusBar(MainWindow);
        statusbar->setObjectName("statusbar");
        MainWindow->setStatusBar(statusbar);

        retranslateUi(MainWindow);

        QMetaObject::connectSlotsByName(MainWindow);
    } // setupUi

    void retranslateUi(QMainWindow *MainWindow)
    {
        MainWindow->setWindowTitle(QCoreApplication::translate("MainWindow", "MainWindow", nullptr));
        radioButton_no->setText(QCoreApplication::translate("MainWindow", "\320\275\320\265\321\202", nullptr));
        label_5->setText(QCoreApplication::translate("MainWindow", "\320\224\320\276\320\277 \320\261\320\260\320\263\320\260\320\266", nullptr));
        checkBox_VIP->setText(QCoreApplication::translate("MainWindow", "VIP \320\267\320\260\320\273", nullptr));
        checkBox_2->setText(QCoreApplication::translate("MainWindow", "\320\242\320\260\320\272\321\201\320\270", nullptr));
        label->setText(QCoreApplication::translate("MainWindow", "\320\236\321\202\320\272\321\203\320\264\320\260", nullptr));
        pushButton_reset->setText(QCoreApplication::translate("MainWindow", "\320\241\320\261\321\200\320\276\321\201", nullptr));
        label_3->setText(QCoreApplication::translate("MainWindow", "\320\224\320\260\321\202\320\260 \320\270 \320\262\321\200\320\265\320\274\321\217", nullptr));
        lineEdit_place->setText(QString());
        pushButton_save->setText(QCoreApplication::translate("MainWindow", "\320\241\320\276\321\205\321\200\320\260\320\275\320\270\321\202\321\214", nullptr));
        checkBox_food->setText(QCoreApplication::translate("MainWindow", "\320\237\320\270\321\202\320\260\320\275\320\270\320\265", nullptr));
        radioButton_yes->setText(QCoreApplication::translate("MainWindow", "\320\264\320\260", nullptr));
        label_2->setText(QCoreApplication::translate("MainWindow", "\320\232\321\203\320\264\320\260", nullptr));
        label_4->setText(QCoreApplication::translate("MainWindow", "\320\234\320\265\321\201\321\202\320\276", nullptr));
        label_6->setText(QCoreApplication::translate("MainWindow", "\320\243\321\201\320\273\321\203\320\263\320\270", nullptr));
    } // retranslateUi

};

namespace Ui {
    class MainWindow: public Ui_MainWindow {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_MAINWINDOW_H
