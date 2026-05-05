#include "adminwindow.h"
#include "ui_adminwindow.h"
#include <QMessageBox>

AdminWindow::AdminWindow(QVector<Voiture> *listeVoitures,
                         QVector<Reservation> *listeRes,
                         QWidget *parent)
    : QDialog(parent)
    , ui(new Ui::AdminWindow)
    , voitures(listeVoitures)
    , reservations(listeRes)
{
    ui->setupUi(this);

    connect(ui->btnAjouter, &QPushButton::clicked, this, &AdminWindow::ajouterVoiture);
    connect(ui->btnSupprimer, &QPushButton::clicked, this, &AdminWindow::supprimerVoiture);

    updateTables();
}

AdminWindow::~AdminWindow()
{
    delete ui;
}

void AdminWindow::ajouterVoiture()
{
    QString marque = ui->editMarque->text();
    QString modele = ui->editModele->text();
    int prix = ui->editPrix->text().toInt();

    voitures->append(Voiture(marque, modele, prix, true));
    updateTables();
}

void AdminWindow::supprimerVoiture()
{
    int row = ui->tableVoitures->currentRow();
    if (row < 0) {
        QMessageBox::warning(this, "Erreur", "Sélectionne une voiture !");
        return;
    }

    voitures->removeAt(row);
    updateTables();
}

void AdminWindow::updateTables()
{
    ui->tableVoitures->setRowCount(voitures->size());

    for (int i = 0; i < voitures->size(); i++) {
        ui->tableVoitures->setItem(i, 0, new QTableWidgetItem((*voitures)[i].getMarque()));
        ui->tableVoitures->setItem(i, 1, new QTableWidgetItem((*voitures)[i].getModele()));
        ui->tableVoitures->setItem(i, 2, new QTableWidgetItem(QString::number((*voitures)[i].getPrixJour())));
        ui->tableVoitures->setItem(i, 3, new QTableWidgetItem((*voitures)[i].isDisponible() ? "Disponible" : "Réservée"));
    }

    ui->tableReservations->setRowCount(reservations->size());
    for (int i = 0; i < reservations->size(); i++) {
        ui->tableReservations->setItem(i, 0, new QTableWidgetItem(reservations->at(i).getClient()));
        ui->tableReservations->setItem(i, 1, new QTableWidgetItem(reservations->at(i).getVoiture()));
        ui->tableReservations->setItem(i, 2, new QTableWidgetItem(reservations->at(i).getDebut().toString()));
        ui->tableReservations->setItem(i, 3, new QTableWidgetItem(reservations->at(i).getFin().toString()));
    }
}
#include "voiture.h"

Voiture::Voiture(QString m, QString mod, int prix, bool dispo)
    : marque(m), modele(mod), prixJour(prix), disponible(dispo)
{}

QString Voiture::getMarque() const { return marque; }
QString Voiture::getModele() const { return modele; }
int Voiture::getPrixJour() const { return prixJour; }
bool Voiture::isDisponible() const { return disponible; }

void Voiture::setDisponible(bool d) { disponible = d; }
