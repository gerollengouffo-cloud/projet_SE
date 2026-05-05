/********************************************************************************
** Form generated from reading UI file 'adminwindow.ui'
**
** Created by: Qt User Interface Compiler version 5.15.13
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_ADMINWINDOW_H
#define UI_ADMINWINDOW_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QDialog>
#include <QtWidgets/QFormLayout>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QHeaderView>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QStackedWidget>
#include <QtWidgets/QTableWidget>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_AdminWindow
{
public:
    QWidget *verticalLayoutWidget;
    QVBoxLayout *verticalLayout;
    QStackedWidget *stackedWidget;
    QWidget *pageLogin;
    QVBoxLayout *verticalLayoutLogin;
    QLabel *labelTitreLogin;
    QFormLayout *formLayoutLogin;
    QLabel *labelUser;
    QLineEdit *lineEditUser;
    QLabel *labelPass;
    QLineEdit *lineEditPass;
    QPushButton *btnLogin;
    QWidget *pageAdmin;
    QVBoxLayout *verticalLayoutAdmin;
    QLabel *labelTitreAdmin;
    QHBoxLayout *horizontalTables;
    QTableWidget *tableVoitures;
    QTableWidget *tableReservations;
    QHBoxLayout *horizontalAjouterSupprimer;
    QLineEdit *lineEditModele;
    QPushButton *btnAjouter;
    QPushButton *btnSupprimer;
    QPushButton *btnLogout;

    void setupUi(QDialog *AdminWindow)
    {
        if (AdminWindow->objectName().isEmpty())
            AdminWindow->setObjectName(QString::fromUtf8("AdminWindow"));
        AdminWindow->resize(850, 600);
        verticalLayoutWidget = new QWidget(AdminWindow);
        verticalLayoutWidget->setObjectName(QString::fromUtf8("verticalLayoutWidget"));
        verticalLayout = new QVBoxLayout(verticalLayoutWidget);
        verticalLayout->setObjectName(QString::fromUtf8("verticalLayout"));
        verticalLayout->setContentsMargins(0, 0, 0, 0);
        stackedWidget = new QStackedWidget(verticalLayoutWidget);
        stackedWidget->setObjectName(QString::fromUtf8("stackedWidget"));
        pageLogin = new QWidget();
        pageLogin->setObjectName(QString::fromUtf8("pageLogin"));
        verticalLayoutLogin = new QVBoxLayout(pageLogin);
        verticalLayoutLogin->setObjectName(QString::fromUtf8("verticalLayoutLogin"));
        labelTitreLogin = new QLabel(pageLogin);
        labelTitreLogin->setObjectName(QString::fromUtf8("labelTitreLogin"));
        labelTitreLogin->setAlignment(Qt::AlignHCenter|Qt::AlignTop);

        verticalLayoutLogin->addWidget(labelTitreLogin);

        formLayoutLogin = new QFormLayout();
        formLayoutLogin->setObjectName(QString::fromUtf8("formLayoutLogin"));
        labelUser = new QLabel(pageLogin);
        labelUser->setObjectName(QString::fromUtf8("labelUser"));

        formLayoutLogin->setWidget(0, QFormLayout::LabelRole, labelUser);

        lineEditUser = new QLineEdit(pageLogin);
        lineEditUser->setObjectName(QString::fromUtf8("lineEditUser"));

        formLayoutLogin->setWidget(0, QFormLayout::FieldRole, lineEditUser);

        labelPass = new QLabel(pageLogin);
        labelPass->setObjectName(QString::fromUtf8("labelPass"));

        formLayoutLogin->setWidget(1, QFormLayout::LabelRole, labelPass);

        lineEditPass = new QLineEdit(pageLogin);
        lineEditPass->setObjectName(QString::fromUtf8("lineEditPass"));
        lineEditPass->setEchoMode(QLineEdit::Password);

        formLayoutLogin->setWidget(1, QFormLayout::FieldRole, lineEditPass);


        verticalLayoutLogin->addLayout(formLayoutLogin);

        btnLogin = new QPushButton(pageLogin);
        btnLogin->setObjectName(QString::fromUtf8("btnLogin"));

        verticalLayoutLogin->addWidget(btnLogin);

        stackedWidget->addWidget(pageLogin);
        pageAdmin = new QWidget();
        pageAdmin->setObjectName(QString::fromUtf8("pageAdmin"));
        verticalLayoutAdmin = new QVBoxLayout(pageAdmin);
        verticalLayoutAdmin->setObjectName(QString::fromUtf8("verticalLayoutAdmin"));
        labelTitreAdmin = new QLabel(pageAdmin);
        labelTitreAdmin->setObjectName(QString::fromUtf8("labelTitreAdmin"));
        labelTitreAdmin->setAlignment(Qt::AlignHCenter|Qt::AlignTop);

        verticalLayoutAdmin->addWidget(labelTitreAdmin);

        horizontalTables = new QHBoxLayout();
        horizontalTables->setObjectName(QString::fromUtf8("horizontalTables"));
        tableVoitures = new QTableWidget(pageAdmin);
        tableVoitures->setObjectName(QString::fromUtf8("tableVoitures"));
        tableVoitures->setColumnCount(2);

        horizontalTables->addWidget(tableVoitures);

        tableReservations = new QTableWidget(pageAdmin);
        tableReservations->setObjectName(QString::fromUtf8("tableReservations"));
        tableReservations->setColumnCount(4);

        horizontalTables->addWidget(tableReservations);


        verticalLayoutAdmin->addLayout(horizontalTables);

        horizontalAjouterSupprimer = new QHBoxLayout();
        horizontalAjouterSupprimer->setObjectName(QString::fromUtf8("horizontalAjouterSupprimer"));
        lineEditModele = new QLineEdit(pageAdmin);
        lineEditModele->setObjectName(QString::fromUtf8("lineEditModele"));

        horizontalAjouterSupprimer->addWidget(lineEditModele);

        btnAjouter = new QPushButton(pageAdmin);
        btnAjouter->setObjectName(QString::fromUtf8("btnAjouter"));

        horizontalAjouterSupprimer->addWidget(btnAjouter);

        btnSupprimer = new QPushButton(pageAdmin);
        btnSupprimer->setObjectName(QString::fromUtf8("btnSupprimer"));

        horizontalAjouterSupprimer->addWidget(btnSupprimer);

        btnLogout = new QPushButton(pageAdmin);
        btnLogout->setObjectName(QString::fromUtf8("btnLogout"));

        horizontalAjouterSupprimer->addWidget(btnLogout);


        verticalLayoutAdmin->addLayout(horizontalAjouterSupprimer);

        stackedWidget->addWidget(pageAdmin);

        verticalLayout->addWidget(stackedWidget);


        retranslateUi(AdminWindow);

        QMetaObject::connectSlotsByName(AdminWindow);
    } // setupUi

    void retranslateUi(QDialog *AdminWindow)
    {
        AdminWindow->setWindowTitle(QCoreApplication::translate("AdminWindow", "Admin - Gestion Voitures", nullptr));
        labelTitreLogin->setText(QCoreApplication::translate("AdminWindow", "Connexion Admin", nullptr));
        labelTitreLogin->setStyleSheet(QCoreApplication::translate("AdminWindow", "font: bold 22pt; color: darkblue;", nullptr));
        labelUser->setText(QCoreApplication::translate("AdminWindow", "Utilisateur :", nullptr));
        labelPass->setText(QCoreApplication::translate("AdminWindow", "Mot de passe :", nullptr));
        btnLogin->setText(QCoreApplication::translate("AdminWindow", "Connexion", nullptr));
        btnLogin->setStyleSheet(QCoreApplication::translate("AdminWindow", "background-color: green; color: white; font: bold 12pt;", nullptr));
        labelTitreAdmin->setText(QCoreApplication::translate("AdminWindow", "Gestion des voitures et r\303\251servations", nullptr));
        labelTitreAdmin->setStyleSheet(QCoreApplication::translate("AdminWindow", "font: bold 18pt; color: darkgreen;", nullptr));
        tableVoitures->setHorizontalHeaderLabels(QStringList());
        tableReservations->setHorizontalHeaderLabels(QStringList());
        lineEditModele->setPlaceholderText(QCoreApplication::translate("AdminWindow", "Nom mod\303\250le voiture", nullptr));
        btnAjouter->setText(QCoreApplication::translate("AdminWindow", "Ajouter", nullptr));
        btnAjouter->setStyleSheet(QCoreApplication::translate("AdminWindow", "background-color: green; color: white; font: bold 12pt;", nullptr));
        btnSupprimer->setText(QCoreApplication::translate("AdminWindow", "Supprimer", nullptr));
        btnSupprimer->setStyleSheet(QCoreApplication::translate("AdminWindow", "background-color: red; color: white; font: bold 12pt;", nullptr));
        btnLogout->setText(QCoreApplication::translate("AdminWindow", "D\303\251connexion", nullptr));
    } // retranslateUi

};

namespace Ui {
    class AdminWindow: public Ui_AdminWindow {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_ADMINWINDOW_H
