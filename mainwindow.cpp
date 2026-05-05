#include "mainwindow.h"
#include "ui_mainwindow.h"
#include <QMessageBox>

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)
{
    ui->setupUi(this);

    // Exemple de voitures
    voitures.append(Voiture("Toyota", "Corolla", 25000, true));
    voitures.append(Voiture("Mercedes", "Classe C", 55000, true));
    voitures.append(Voiture("BMW", "Série 3", 48000, true));

    // Remplir ComboBox
    for (const Voiture &v : voitures) {
        ui->comboVoitures->addItem(v.getMarque() + " - " + v.getModele());
    }

    connect(ui->btnCalculer, &QPushButton::clicked, this, &MainWindow::calculerPrix);
    connect(ui->btnReserver, &QPushButton::clicked, this, &MainWindow::reserver);
    connect(ui->btnAnnuler, &QPushButton::clicked, this, &MainWindow::annulerReservation);
}

MainWindow::~MainWindow()
{
    delete ui;
}

void MainWindow::calculerPrix()
{
    int index = ui->comboVoitures->currentIndex();
    if (index < 0) return;

    Voiture v = voitures[index];

    QDate d1 = ui->dateDebut->date();
    QDate d2 = ui->dateFin->date();

    int jours = d1.daysTo(d2);
    if (jours <= 0) {
        QMessageBox::warning(this, "Erreur", "La date de fin doit être supérieure !");
        return;
    }

    int prix = jours * v.getPrixJour();
    ui->labelPrix->setText(QString::number(prix));
}

void MainWindow::reserver()
{
    int index = ui->comboVoitures->currentIndex();
    if (!voitures[index].isDisponible()) {
        QMessageBox::warning(this, "Erreur", "Voiture déjà réservée !");
        return;
    }

    Voiture &v = voitures[index];

    Reservation r(
        "Client",
        v.getMarque() + " " + v.getModele(),
        ui->dateDebut->date(),
        ui->dateFin->date(),
        ui->labelPrix->text().toInt()
        );

    reservations.append(r);
    v.setDisponible(false);

    mettreAJourTable();
}

void MainWindow::annulerReservation()
{
    int row = ui->tableReservations->currentRow();
    if (row < 0) {
        QMessageBox::warning(this, "Erreur", "Sélectionne une réservation !");
        return;
    }

    // Rendre la voiture disponible
    QString nomVoiture = reservations[row].getVoiture();
    for (Voiture &v : voitures) {
        if (nomVoiture.contains(v.getMarque())) {
            v.setDisponible(true);
        }
    }

    reservations.removeAt(row);
    mettreAJourTable();
}

void MainWindow::mettreAJourTable()
{
    ui->tableReservations->setRowCount(reservations.size());
    for (int i = 0; i < reservations.size(); i++) {
        ui->tableReservations->setItem(i, 0, new QTableWidgetItem(reservations[i].getVoiture()));
        ui->tableReservations->setItem(i, 1, new QTableWidgetItem(reservations[i].getDebut().toString()));
        ui->tableReservations->setItem(i, 2, new QTableWidgetItem(reservations[i].getFin().toString()));
        ui->tableReservations->setItem(i, 3, new QTableWidgetItem(QString::number(reservations[i].getPrix())));
    }
}
