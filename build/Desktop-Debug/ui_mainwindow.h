/********************************************************************************
** Form generated from reading UI file 'mainwindow.ui'
**
** Created by: Qt User Interface Compiler version 5.15.13
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_MAINWINDOW_H
#define UI_MAINWINDOW_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QComboBox>
#include <QtWidgets/QDateTimeEdit>
#include <QtWidgets/QFormLayout>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QHeaderView>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QMainWindow>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QTableWidget>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_MainWindow
{
public:
    QWidget *centralwidget;
    QVBoxLayout *verticalLayout;
    QLabel *labelTitre;
    QFormLayout *formLayout;
    QLabel *labelNom;
    QLineEdit *lineEditNom;
    QLabel *labelVoiture;
    QComboBox *comboBoxVoiture;
    QLabel *labelDebut;
    QDateTimeEdit *dateTimeDebut;
    QLabel *labelFin;
    QDateTimeEdit *dateTimeFin;
    QHBoxLayout *horizontalLayoutBoutons;
    QPushButton *btnReserver;
    QPushButton *btnAdmin;
    QTableWidget *tableWidget;
    QLabel *labelMessage;

    void setupUi(QMainWindow *MainWindow)
    {
        if (MainWindow->objectName().isEmpty())
            MainWindow->setObjectName(QString::fromUtf8("MainWindow"));
        MainWindow->resize(750, 500);
        centralwidget = new QWidget(MainWindow);
        centralwidget->setObjectName(QString::fromUtf8("centralwidget"));
        verticalLayout = new QVBoxLayout(centralwidget);
        verticalLayout->setObjectName(QString::fromUtf8("verticalLayout"));
        labelTitre = new QLabel(centralwidget);
        labelTitre->setObjectName(QString::fromUtf8("labelTitre"));
        labelTitre->setAlignment(Qt::AlignHCenter|Qt::AlignTop);

        verticalLayout->addWidget(labelTitre);

        formLayout = new QFormLayout();
        formLayout->setObjectName(QString::fromUtf8("formLayout"));
        labelNom = new QLabel(centralwidget);
        labelNom->setObjectName(QString::fromUtf8("labelNom"));

        formLayout->setWidget(0, QFormLayout::LabelRole, labelNom);

        lineEditNom = new QLineEdit(centralwidget);
        lineEditNom->setObjectName(QString::fromUtf8("lineEditNom"));

        formLayout->setWidget(0, QFormLayout::FieldRole, lineEditNom);

        labelVoiture = new QLabel(centralwidget);
        labelVoiture->setObjectName(QString::fromUtf8("labelVoiture"));

        formLayout->setWidget(1, QFormLayout::LabelRole, labelVoiture);

        comboBoxVoiture = new QComboBox(centralwidget);
        comboBoxVoiture->setObjectName(QString::fromUtf8("comboBoxVoiture"));

        formLayout->setWidget(1, QFormLayout::FieldRole, comboBoxVoiture);

        labelDebut = new QLabel(centralwidget);
        labelDebut->setObjectName(QString::fromUtf8("labelDebut"));

        formLayout->setWidget(2, QFormLayout::LabelRole, labelDebut);

        dateTimeDebut = new QDateTimeEdit(centralwidget);
        dateTimeDebut->setObjectName(QString::fromUtf8("dateTimeDebut"));

        formLayout->setWidget(2, QFormLayout::FieldRole, dateTimeDebut);

        labelFin = new QLabel(centralwidget);
        labelFin->setObjectName(QString::fromUtf8("labelFin"));

        formLayout->setWidget(3, QFormLayout::LabelRole, labelFin);

        dateTimeFin = new QDateTimeEdit(centralwidget);
        dateTimeFin->setObjectName(QString::fromUtf8("dateTimeFin"));

        formLayout->setWidget(3, QFormLayout::FieldRole, dateTimeFin);


        verticalLayout->addLayout(formLayout);

        horizontalLayoutBoutons = new QHBoxLayout();
        horizontalLayoutBoutons->setObjectName(QString::fromUtf8("horizontalLayoutBoutons"));
        btnReserver = new QPushButton(centralwidget);
        btnReserver->setObjectName(QString::fromUtf8("btnReserver"));

        horizontalLayoutBoutons->addWidget(btnReserver);

        btnAdmin = new QPushButton(centralwidget);
        btnAdmin->setObjectName(QString::fromUtf8("btnAdmin"));

        horizontalLayoutBoutons->addWidget(btnAdmin);


        verticalLayout->addLayout(horizontalLayoutBoutons);

        tableWidget = new QTableWidget(centralwidget);
        tableWidget->setObjectName(QString::fromUtf8("tableWidget"));

        verticalLayout->addWidget(tableWidget);

        labelMessage = new QLabel(centralwidget);
        labelMessage->setObjectName(QString::fromUtf8("labelMessage"));
        labelMessage->setAlignment(Qt::AlignCenter);

        verticalLayout->addWidget(labelMessage);

        MainWindow->setCentralWidget(centralwidget);

        retranslateUi(MainWindow);

        QMetaObject::connectSlotsByName(MainWindow);
    } // setupUi

    void retranslateUi(QMainWindow *MainWindow)
    {
        MainWindow->setWindowTitle(QCoreApplication::translate("MainWindow", "R\303\251servation Voiture", nullptr));
        labelTitre->setText(QCoreApplication::translate("MainWindow", "R\303\251servation de Voiture", nullptr));
        labelTitre->setStyleSheet(QCoreApplication::translate("MainWindow", "font: bold 22pt; color: darkblue;", nullptr));
        labelNom->setText(QCoreApplication::translate("MainWindow", "Nom Client :", nullptr));
        labelVoiture->setText(QCoreApplication::translate("MainWindow", "Voiture :", nullptr));
        labelDebut->setText(QCoreApplication::translate("MainWindow", "Date D\303\251but :", nullptr));
        labelFin->setText(QCoreApplication::translate("MainWindow", "Date Fin :", nullptr));
        btnReserver->setText(QCoreApplication::translate("MainWindow", "R\303\251server", nullptr));
        btnReserver->setStyleSheet(QCoreApplication::translate("MainWindow", "background-color: green; color: white; font: bold 12pt;", nullptr));
        btnAdmin->setText(QCoreApplication::translate("MainWindow", "Admin", nullptr));
        btnAdmin->setStyleSheet(QCoreApplication::translate("MainWindow", "background-color: red; color: white; font: bold 12pt;", nullptr));
        labelMessage->setText(QString());
        labelMessage->setStyleSheet(QCoreApplication::translate("MainWindow", "color: darkred; font: bold 12pt;", nullptr));
    } // retranslateUi

};

namespace Ui {
    class MainWindow: public Ui_MainWindow {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_MAINWINDOW_H
