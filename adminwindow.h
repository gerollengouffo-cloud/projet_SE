#ifndef ADMINWINDOW_H
#define ADMINWINDOW_H

#include <QDialog>
#include <QVector>
#include "voiture.h"
#include "reservation.h"

namespace Ui {
class AdminWindow;
}

class AdminWindow : public QDialog
{
    Q_OBJECT

public:
    explicit AdminWindow(QVector<Voiture> *listeVoitures,
                         QVector<Reservation> *listeRes,
                         QWidget *parent = nullptr);
    ~AdminWindow();

private slots:
    void ajouterVoiture();
    void supprimerVoiture();

private:
    Ui::AdminWindow *ui;

    QVector<Voiture> *voitures;
    QVector<Reservation> *reservations;

    void updateTables();
};

#endif
