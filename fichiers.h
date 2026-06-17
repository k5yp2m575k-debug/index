#ifndef FICHIERS_H
#define FICHIERS_H

#include "client.h"
#include "consommation.h"

// Fichiers CSV
#define FICHIER_CLIENTS "data/clients.csv"
#define FICHIER_CONSO   "data/consommations.csv"

// Fonctions clients
void sauvegarder_clients();
void charger_clients();

// Fonctions consommations
void sauvegarder_consommations();
void charger_consommations();

#endif