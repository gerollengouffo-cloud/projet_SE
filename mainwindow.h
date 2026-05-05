#ifndef MAINWINDOW_H
#define MAINWINDOW_H

#include <QMainWindow>
#include <QVector>
#include "voiture.h"
#include "reservation.h"
#include "adminwindow.h"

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
    void calculerPrix();
    void reserver();
    void annulerReservation();
    void ouvrirAdmin();

private:
    Ui::MainWindow *ui;
    QVector<Voiture> voitures;
    QVector<Reservation> reservations;

    void mettreAJourTable();
};
#endif
