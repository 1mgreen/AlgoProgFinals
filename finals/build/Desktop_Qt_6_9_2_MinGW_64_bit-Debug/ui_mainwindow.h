/********************************************************************************
** Form generated from reading UI file 'mainwindow.ui'
**
** Created by: Qt User Interface Compiler version 6.9.2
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
#include <QtWidgets/QStatusBar>
#include <QtWidgets/QTextBrowser>
#include <QtWidgets/QTextEdit>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_MainWindow
{
public:
    QWidget *centralwidget;
    QCheckBox *checkA;
    QCheckBox *checkB;
    QCheckBox *checkC;
    QTextEdit *inputNotation;
    QLabel *label;
    QLabel *label_2;
    QTextBrowser *textBrowser_2;
    QLineEdit *outputBox;
    QPushButton *process;
    QPushButton *pseudocode;
    QMenuBar *menubar;
    QStatusBar *statusbar;

    void setupUi(QMainWindow *MainWindow)
    {
        if (MainWindow->objectName().isEmpty())
            MainWindow->setObjectName("MainWindow");
        MainWindow->resize(800, 600);
        centralwidget = new QWidget(MainWindow);
        centralwidget->setObjectName("centralwidget");
        checkA = new QCheckBox(centralwidget);
        checkA->setObjectName("checkA");
        checkA->setGeometry(QRect(110, 110, 96, 26));
        checkB = new QCheckBox(centralwidget);
        checkB->setObjectName("checkB");
        checkB->setGeometry(QRect(110, 160, 96, 26));
        checkC = new QCheckBox(centralwidget);
        checkC->setObjectName("checkC");
        checkC->setGeometry(QRect(110, 210, 96, 26));
        inputNotation = new QTextEdit(centralwidget);
        inputNotation->setObjectName("inputNotation");
        inputNotation->setGeometry(QRect(110, 280, 121, 31));
        label = new QLabel(centralwidget);
        label->setObjectName("label");
        label->setGeometry(QRect(110, 250, 111, 21));
        label_2 = new QLabel(centralwidget);
        label_2->setObjectName("label_2");
        label_2->setGeometry(QRect(590, 50, 63, 21));
        textBrowser_2 = new QTextBrowser(centralwidget);
        textBrowser_2->setObjectName("textBrowser_2");
        textBrowser_2->setGeometry(QRect(260, 100, 301, 141));
        outputBox = new QLineEdit(centralwidget);
        outputBox->setObjectName("outputBox");
        outputBox->setGeometry(QRect(590, 90, 113, 29));
        process = new QPushButton(centralwidget);
        process->setObjectName("process");
        process->setGeometry(QRect(590, 150, 96, 30));
        pseudocode = new QPushButton(centralwidget);
        pseudocode->setObjectName("pseudocode");
        pseudocode->setGeometry(QRect(590, 200, 96, 30));
        MainWindow->setCentralWidget(centralwidget);
        menubar = new QMenuBar(MainWindow);
        menubar->setObjectName("menubar");
        menubar->setGeometry(QRect(0, 0, 800, 26));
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
        checkA->setText(QCoreApplication::translate("MainWindow", "Input1 (A)", nullptr));
        checkB->setText(QCoreApplication::translate("MainWindow", "Input2 (B)", nullptr));
        checkC->setText(QCoreApplication::translate("MainWindow", "Input3 (C)", nullptr));
        label->setText(QCoreApplication::translate("MainWindow", "Input Notation", nullptr));
        label_2->setText(QCoreApplication::translate("MainWindow", "Output", nullptr));
        textBrowser_2->setHtml(QCoreApplication::translate("MainWindow", "<!DOCTYPE HTML PUBLIC \"-//W3C//DTD HTML 4.0//EN\" \"http://www.w3.org/TR/REC-html40/strict.dtd\">\n"
"<html><head><meta name=\"qrichtext\" content=\"1\" /><meta charset=\"utf-8\" /><style type=\"text/css\">\n"
"p, li { white-space: pre-wrap; }\n"
"hr { height: 1px; border-width: 0; }\n"
"li.unchecked::marker { content: \"\\2610\"; }\n"
"li.checked::marker { content: \"\\2612\"; }\n"
"</style></head><body style=\" font-family:'Segoe UI'; font-size:9pt; font-weight:400; font-style:normal;\">\n"
"<p style=\" margin-top:0px; margin-bottom:0px; margin-left:0px; margin-right:0px; -qt-block-indent:0; text-indent:0px;\">() = Parenthesis</p>\n"
"<p style=\" margin-top:0px; margin-bottom:0px; margin-left:0px; margin-right:0px; -qt-block-indent:0; text-indent:0px;\">v = Or</p>\n"
"<p style=\" margin-top:0px; margin-bottom:0px; margin-left:0px; margin-right:0px; -qt-block-indent:0; text-indent:0px;\">^ = And</p>\n"
"<p style=\" margin-top:0px; margin-bottom:0px; margin-left:0px; margin-right:0px; -qt-block-indent:0; text"
                        "-indent:0px;\">&gt; = Implication (if... then...)</p>\n"
"<p style=\" margin-top:0px; margin-bottom:0px; margin-left:0px; margin-right:0px; -qt-block-indent:0; text-indent:0px;\">&lt; = Biconditional (if and only if... then...)</p>\n"
"<p style=\" margin-top:0px; margin-bottom:0px; margin-left:0px; margin-right:0px; -qt-block-indent:0; text-indent:0px;\">- = Negation</p></body></html>", nullptr));
        process->setText(QCoreApplication::translate("MainWindow", "Process", nullptr));
        pseudocode->setText(QCoreApplication::translate("MainWindow", "Pseudocode", nullptr));
    } // retranslateUi

};

namespace Ui {
    class MainWindow: public Ui_MainWindow {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_MAINWINDOW_H
