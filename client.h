#ifndef CLIENT_H
#define CLIENT_H

// Structure d'un client
typedef struct {
    int id;
    char nom[50];
    char prenom[50];
    char telephone[15];
    char forfait[20];
    char date_inscription[11];
    int actif;
} Client;

// Déclarations des fonctions
void ajouter_client();
void afficher_clients();
void rechercher_client();
void modifier_client();
void supprimer_client();

#endif