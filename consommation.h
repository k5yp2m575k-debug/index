#ifndef CONSOMMATION_H
#define CONSOMMATION_H

typedef struct {
    int id_client;
    char mois[8];
    float appels_min;
    int sms;
    float data_go;
} Consommation;

void ajouter_consommation();
void afficher_consommation(int id_client);
void afficher_toutes_consommations();
float calculer_moyenne_data();

#endif