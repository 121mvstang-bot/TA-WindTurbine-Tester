/********************************************************************************
** Form generated from reading UI file 'mainwindow.ui'
**
** Created by: Qt User Interface Compiler version 6.10.1
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_MAINWINDOW_H
#define UI_MAINWINDOW_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QComboBox>
#include <QtWidgets/QLabel>
#include <QtWidgets/QMainWindow>
#include <QtWidgets/QMenuBar>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QSpinBox>
#include <QtWidgets/QStatusBar>
#include <QtWidgets/QTabWidget>
#include <QtWidgets/QTextEdit>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_MainWindow
{
public:
    QWidget *centralwidget;
    QComboBox *comboBoxPorts;
    QTabWidget *tabWidget;
    QWidget *tab;
    QTextEdit *terminalView;
    QWidget *tab_2;
    QWidget *plotWidget;
    QLabel *labelCurrentVoltage;
    QLabel *labelMaxVoltage;
    QLabel *labelCurrentAccelMag;
    QLabel *labelMaxAccelMag;
    QPushButton *buttonStartMeasure;
    QSpinBox *spinMeasureSeconds;
    QPushButton *buttonStopMeasure;
    QPushButton *Calibrate;
    QComboBox *comboBoxBaud;
    QPushButton *buttonConnect;
    QMenuBar *menubar;
    QStatusBar *statusbar;

    void setupUi(QMainWindow *MainWindow)
    {
        if (MainWindow->objectName().isEmpty())
            MainWindow->setObjectName("MainWindow");
        MainWindow->resize(1181, 710);
        centralwidget = new QWidget(MainWindow);
        centralwidget->setObjectName("centralwidget");
        comboBoxPorts = new QComboBox(centralwidget);
        comboBoxPorts->setObjectName("comboBoxPorts");
        comboBoxPorts->setGeometry(QRect(10, 10, 241, 24));
        tabWidget = new QTabWidget(centralwidget);
        tabWidget->setObjectName("tabWidget");
        tabWidget->setGeometry(QRect(10, 40, 1161, 621));
        tab = new QWidget();
        tab->setObjectName("tab");
        terminalView = new QTextEdit(tab);
        terminalView->setObjectName("terminalView");
        terminalView->setGeometry(QRect(10, 10, 1141, 571));
        tabWidget->addTab(tab, QString());
        tab_2 = new QWidget();
        tab_2->setObjectName("tab_2");
        plotWidget = new QWidget(tab_2);
        plotWidget->setObjectName("plotWidget");
        plotWidget->setGeometry(QRect(20, 10, 791, 561));
        labelCurrentVoltage = new QLabel(tab_2);
        labelCurrentVoltage->setObjectName("labelCurrentVoltage");
        labelCurrentVoltage->setGeometry(QRect(820, 20, 321, 91));
        labelCurrentVoltage->setAlignment(Qt::AlignmentFlag::AlignCenter);
        labelMaxVoltage = new QLabel(tab_2);
        labelMaxVoltage->setObjectName("labelMaxVoltage");
        labelMaxVoltage->setGeometry(QRect(820, 160, 321, 91));
        labelMaxVoltage->setAlignment(Qt::AlignmentFlag::AlignCenter);
        labelCurrentAccelMag = new QLabel(tab_2);
        labelCurrentAccelMag->setObjectName("labelCurrentAccelMag");
        labelCurrentAccelMag->setGeometry(QRect(820, 330, 321, 101));
        labelCurrentAccelMag->setAlignment(Qt::AlignmentFlag::AlignCenter);
        labelMaxAccelMag = new QLabel(tab_2);
        labelMaxAccelMag->setObjectName("labelMaxAccelMag");
        labelMaxAccelMag->setGeometry(QRect(820, 460, 321, 101));
        labelMaxAccelMag->setAlignment(Qt::AlignmentFlag::AlignCenter);
        buttonStartMeasure = new QPushButton(tab_2);
        buttonStartMeasure->setObjectName("buttonStartMeasure");
        buttonStartMeasure->setGeometry(QRect(960, 270, 111, 31));
        spinMeasureSeconds = new QSpinBox(tab_2);
        spinMeasureSeconds->setObjectName("spinMeasureSeconds");
        spinMeasureSeconds->setGeometry(QRect(900, 270, 61, 31));
        spinMeasureSeconds->setMinimum(1);
        spinMeasureSeconds->setValue(10);
        buttonStopMeasure = new QPushButton(tab_2);
        buttonStopMeasure->setObjectName("buttonStopMeasure");
        buttonStopMeasure->setGeometry(QRect(1090, 270, 61, 31));
        Calibrate = new QPushButton(tab_2);
        Calibrate->setObjectName("Calibrate");
        Calibrate->setGeometry(QRect(810, 270, 71, 31));
        tabWidget->addTab(tab_2, QString());
        comboBoxBaud = new QComboBox(centralwidget);
        comboBoxBaud->setObjectName("comboBoxBaud");
        comboBoxBaud->setGeometry(QRect(260, 10, 121, 24));
        buttonConnect = new QPushButton(centralwidget);
        buttonConnect->setObjectName("buttonConnect");
        buttonConnect->setGeometry(QRect(390, 10, 86, 24));
        MainWindow->setCentralWidget(centralwidget);
        menubar = new QMenuBar(MainWindow);
        menubar->setObjectName("menubar");
        menubar->setGeometry(QRect(0, 0, 1181, 21));
        MainWindow->setMenuBar(menubar);
        statusbar = new QStatusBar(MainWindow);
        statusbar->setObjectName("statusbar");
        MainWindow->setStatusBar(statusbar);

        retranslateUi(MainWindow);

        tabWidget->setCurrentIndex(1);


        QMetaObject::connectSlotsByName(MainWindow);
    } // setupUi

    void retranslateUi(QMainWindow *MainWindow)
    {
        MainWindow->setWindowTitle(QCoreApplication::translate("MainWindow", "MainWindow", nullptr));
        tabWidget->setTabText(tabWidget->indexOf(tab), QCoreApplication::translate("MainWindow", "Tab 1", nullptr));
        labelCurrentVoltage->setText(QCoreApplication::translate("MainWindow", "V: ---", nullptr));
        labelMaxVoltage->setText(QCoreApplication::translate("MainWindow", "Max V: ---", nullptr));
        labelCurrentAccelMag->setText(QCoreApplication::translate("MainWindow", "|a|: ---", nullptr));
        labelMaxAccelMag->setText(QCoreApplication::translate("MainWindow", "Max |a|: ---", nullptr));
        buttonStartMeasure->setText(QCoreApplication::translate("MainWindow", "Start Measure", nullptr));
        buttonStopMeasure->setText(QCoreApplication::translate("MainWindow", "Stop", nullptr));
        Calibrate->setText(QCoreApplication::translate("MainWindow", "Zero", nullptr));
        tabWidget->setTabText(tabWidget->indexOf(tab_2), QCoreApplication::translate("MainWindow", "Tab 2", nullptr));
        buttonConnect->setText(QCoreApplication::translate("MainWindow", "Connect", nullptr));
    } // retranslateUi

};

namespace Ui {
    class MainWindow: public Ui_MainWindow {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_MAINWINDOW_H
