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
#include <QtWidgets/QPushButton>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_MainWindow
{
public:
    QWidget *centralwidget;
    QComboBox *lessonCombo;
    QPushButton *startButton;
    QPushButton *randomButton;
    QPushButton *reloadButton;
    QLabel *prevLabel;
    QLabel *currentLabel;

    void setupUi(QMainWindow *MainWindow)
    {
        if (MainWindow->objectName().isEmpty())
            MainWindow->setObjectName("MainWindow");
        MainWindow->resize(700, 400);
        centralwidget = new QWidget(MainWindow);
        centralwidget->setObjectName("centralwidget");
        lessonCombo = new QComboBox(centralwidget);
        lessonCombo->setObjectName("lessonCombo");
        lessonCombo->setGeometry(QRect(50, 20, 300, 30));
        startButton = new QPushButton(centralwidget);
        startButton->setObjectName("startButton");
        startButton->setGeometry(QRect(370, 20, 100, 30));
        randomButton = new QPushButton(centralwidget);
        randomButton->setObjectName("randomButton");
        randomButton->setGeometry(QRect(480, 20, 120, 30));
        reloadButton = new QPushButton(centralwidget);
        reloadButton->setObjectName("reloadButton");
        reloadButton->setGeometry(QRect(610, 20, 70, 30));
        prevLabel = new QLabel(centralwidget);
        prevLabel->setObjectName("prevLabel");
        prevLabel->setGeometry(QRect(50, 80, 630, 30));
        currentLabel = new QLabel(centralwidget);
        currentLabel->setObjectName("currentLabel");
        currentLabel->setGeometry(QRect(50, 130, 630, 30));
        MainWindow->setCentralWidget(centralwidget);

        retranslateUi(MainWindow);

        QMetaObject::connectSlotsByName(MainWindow);
    } // setupUi

    void retranslateUi(QMainWindow *MainWindow)
    {
        MainWindow->setWindowTitle(QCoreApplication::translate("MainWindow", "TypingTrainer", nullptr));
        startButton->setText(QCoreApplication::translate("MainWindow", "Start Lesson", nullptr));
        randomButton->setText(QCoreApplication::translate("MainWindow", "Random Lesson", nullptr));
        reloadButton->setText(QCoreApplication::translate("MainWindow", "Reload", nullptr));
        prevLabel->setText(QCoreApplication::translate("MainWindow", "Previous line", nullptr));
        currentLabel->setText(QCoreApplication::translate("MainWindow", "Current line", nullptr));
    } // retranslateUi

};

namespace Ui {
    class MainWindow: public Ui_MainWindow {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_MAINWINDOW_H
