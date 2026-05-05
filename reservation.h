#ifndef RESERVATION_H
#define RESERVATION_H

#include <QString>
#include <QDateTime>

class Reservation {
public:
    QString nomClient;
    QString voitureId;
    QDateTime dateDebut;
    QDateTime dateFin;

    Reservation(QString nom="", QString vid="", QDateTime debut=QDateTime(), QDateTime fin=QDateTime())
        : nomClient(nom), voitureId(vid), dateDebut(debut), dateFin(fin) {}
};

#endif // RESERVATION_H
