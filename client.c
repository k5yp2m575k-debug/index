#include <stdio.h>
#include <string.h>
#include "client.h"
#include "fichiers.h"

#define MAX_CLIENTS 100

Client clients[MAX_CLIENTS];
int nb_clients = 0;

void ajouter_client() {
    if (nb_clients >= MAX_CLIENTS) {
        printf("Liste pleine !\n");
        return;
    }
    Client c;
    c.id = nb_clients + 1;
    printf("Nom : ");
    scanf("%s", c.nom);
    printf("Prenom : ");
    scanf("%s", c.prenom);
    printf("Telephone : ");
    scanf("%s", c.telephone);
    printf("Forfait (5Go/20Go/Illimite) : ");
    scanf("%s", c.forfait);
    printf("Date inscription (JJ/MM/AAAA) : ");
    scanf("%s", c.date_inscription);
    c.actif = 1;
    clients[nb_clients] = c;
    nb_clients++;
    sauvegarder_clients();
    printf("Client ajoute avec succes !\n");
}

void afficher_clients() {
    if (nb_clients == 0) {
        printf("Aucun client.\n");
        return;
    }
    printf("\n--- Liste des clients ---\n");
    printf("%-5s %-15s %-15s %-15s %-10s %-12s %s\n",
           "ID", "Nom", "Prenom", "Telephone",
           "Forfait", "Date", "Statut");
    printf("-----------------------------------------------------------\n");
    for (int i = 0; i < nb_clients; i++) {
        printf("%-5d %-15s %-15s %-15s %-10s %-12s %s\n",
               clients[i].id,
               clients[i].nom,
               clients[i].prenom,
               clients[i].telephone,
               clients[i].forfait,
               clients[i].date_inscription,
               clients[i].actif ? "Actif" : "Suspendu");
    }
}

void rechercher_client() {
    char recherche[50];
    printf("Entrez nom ou telephone : ");
    scanf("%s", recherche);
    int trouve = 0;
    for (int i = 0; i < nb_clients; i++) {
        if (strcmp(clients[i].nom, recherche) == 0 ||
            strcmp(clients[i].telephone, recherche) == 0) {
            printf("Trouve : %s %s | %s | %s\n",
                   clients[i].nom, clients[i].prenom,
                   clients[i].telephone, clients[i].forfait);
            trouve = 1;
        }
    }
    if (!trouve) printf("Client non trouve.\n");
}

void modifier_client() {
    int id;
    printf("ID du client a modifier : ");
    scanf("%d", &id);
    for (int i = 0; i < nb_clients; i++) {
        if (clients[i].id == id) {
            printf("Nouveau telephone : ");
            scanf("%s", clients[i].telephone);
            printf("Nouveau forfait : ");
            scanf("%s", clients[i].forfait);
            sauvegarder_clients();
            printf("Client modifie !\n");
            return;
        }
    }
    printf("Client non trouve.\n");
}

void supprimer_client() {
    int id;
    printf("ID du client a supprimer : ");
    scanf("%d", &id);
    for (int i = 0; i < nb_clients; i++) {
        if (clients[i].id == id) {
            clients[i].actif = 0;
            sauvegarder_clients();
            printf("Client suspendu !\n");
            return;
        }
    }
    printf("Client non trouve.\n");
}