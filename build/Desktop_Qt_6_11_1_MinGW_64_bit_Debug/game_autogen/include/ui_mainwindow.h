/********************************************************************************
** Form generated from reading UI file 'mainwindow.ui'
**
** Created by: Qt User Interface Compiler version 6.11.1
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_MAINWINDOW_H
#define UI_MAINWINDOW_H

#include <QtCore/QVariant>
#include <QtGui/QAction>
#include <QtWidgets/QApplication>
#include <QtWidgets/QFrame>
#include <QtWidgets/QLabel>
#include <QtWidgets/QMainWindow>
#include <QtWidgets/QMenu>
#include <QtWidgets/QMenuBar>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_MainWindow
{
public:
    QAction *actionReset;
    QWidget *centralwidget;
    QFrame *frame;
    QPushButton *btn1_1;
    QPushButton *btn1_2;
    QPushButton *btn1_3;
    QPushButton *btn2_2;
    QPushButton *btn2_3;
    QPushButton *btn2_1;
    QPushButton *btn3_2;
    QPushButton *btn3_3;
    QPushButton *btn3_1;
    QLabel *label;
    QLabel *label_2;
    QLabel *label_3;
    QLabel *labelO;
    QLabel *labelX;
    QMenuBar *menubar;
    QMenu *menuGame;

    void setupUi(QMainWindow *MainWindow)
    {
        if (MainWindow->objectName().isEmpty())
            MainWindow->setObjectName("MainWindow");
        MainWindow->resize(336, 293);
        actionReset = new QAction(MainWindow);
        actionReset->setObjectName("actionReset");
        centralwidget = new QWidget(MainWindow);
        centralwidget->setObjectName("centralwidget");
        frame = new QFrame(centralwidget);
        frame->setObjectName("frame");
        frame->setGeometry(QRect(30, 30, 271, 191));
        frame->setFrameShape(QFrame::Shape::StyledPanel);
        frame->setFrameShadow(QFrame::Shadow::Raised);
        btn1_1 = new QPushButton(frame);
        btn1_1->setObjectName("btn1_1");
        btn1_1->setGeometry(QRect(70, 20, 41, 41));
        btn1_2 = new QPushButton(frame);
        btn1_2->setObjectName("btn1_2");
        btn1_2->setGeometry(QRect(120, 20, 41, 41));
        btn1_3 = new QPushButton(frame);
        btn1_3->setObjectName("btn1_3");
        btn1_3->setGeometry(QRect(170, 20, 41, 41));
        btn2_2 = new QPushButton(frame);
        btn2_2->setObjectName("btn2_2");
        btn2_2->setGeometry(QRect(120, 70, 41, 41));
        btn2_3 = new QPushButton(frame);
        btn2_3->setObjectName("btn2_3");
        btn2_3->setGeometry(QRect(170, 70, 41, 41));
        btn2_1 = new QPushButton(frame);
        btn2_1->setObjectName("btn2_1");
        btn2_1->setGeometry(QRect(70, 70, 41, 41));
        btn3_2 = new QPushButton(frame);
        btn3_2->setObjectName("btn3_2");
        btn3_2->setGeometry(QRect(120, 120, 41, 41));
        btn3_3 = new QPushButton(frame);
        btn3_3->setObjectName("btn3_3");
        btn3_3->setGeometry(QRect(170, 120, 41, 41));
        btn3_1 = new QPushButton(frame);
        btn3_1->setObjectName("btn3_1");
        btn3_1->setGeometry(QRect(70, 120, 41, 41));
        label = new QLabel(centralwidget);
        label->setObjectName("label");
        label->setGeometry(QRect(10, 0, 91, 16));
        label_2 = new QLabel(centralwidget);
        label_2->setObjectName("label_2");
        label_2->setGeometry(QRect(10, 250, 61, 16));
        label_3 = new QLabel(centralwidget);
        label_3->setObjectName("label_3");
        label_3->setGeometry(QRect(10, 230, 61, 16));
        labelO = new QLabel(centralwidget);
        labelO->setObjectName("labelO");
        labelO->setGeometry(QRect(70, 230, 61, 16));
        labelX = new QLabel(centralwidget);
        labelX->setObjectName("labelX");
        labelX->setGeometry(QRect(70, 250, 61, 16));
        MainWindow->setCentralWidget(centralwidget);
        menubar = new QMenuBar(MainWindow);
        menubar->setObjectName("menubar");
        menubar->setGeometry(QRect(0, 0, 336, 21));
        menuGame = new QMenu(menubar);
        menuGame->setObjectName("menuGame");
        MainWindow->setMenuBar(menubar);

        menubar->addAction(menuGame->menuAction());
        menuGame->addAction(actionReset);

        retranslateUi(MainWindow);

        QMetaObject::connectSlotsByName(MainWindow);
    } // setupUi

    void retranslateUi(QMainWindow *MainWindow)
    {
        MainWindow->setWindowTitle(QCoreApplication::translate("MainWindow", "MainWindow", nullptr));
        actionReset->setText(QCoreApplication::translate("MainWindow", "Reset", nullptr));
        btn1_1->setText(QString());
        btn1_2->setText(QString());
        btn1_3->setText(QString());
        btn2_2->setText(QString());
        btn2_3->setText(QString());
        btn2_1->setText(QString());
        btn3_2->setText(QString());
        btn3_3->setText(QString());
        btn3_1->setText(QString());
        label->setText(QCoreApplication::translate("MainWindow", "{Player}'s Turn", nullptr));
        label_2->setText(QCoreApplication::translate("MainWindow", "X's Score :", nullptr));
        label_3->setText(QCoreApplication::translate("MainWindow", "O's Score :", nullptr));
        labelO->setText(QCoreApplication::translate("MainWindow", "0", nullptr));
        labelX->setText(QCoreApplication::translate("MainWindow", "0", nullptr));
        menuGame->setTitle(QCoreApplication::translate("MainWindow", "Game", nullptr));
    } // retranslateUi

};

namespace Ui {
    class MainWindow: public Ui_MainWindow {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_MAINWINDOW_H
