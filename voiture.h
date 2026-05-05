#ifndef VOITURE_H
#define VOITURE_H

#include <QString>

class Voiture
{
public:
    Voiture(QString m = "", QString mod = "", int prix = 0, bool dispo = true);

    QString getMarque() const;
    QString getModele() const;
    int getPrixJour() const;
    bool isDisponible() const;

    void setDisponible(bool d);

private:
    QString marque;
    QString modele;
    int prixJour;
    bool disponible;
};

#endif
