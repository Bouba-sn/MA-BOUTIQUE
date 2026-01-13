#include <stdio.h>
#include <string.h>
#include "MaBoutique.h"

int authentifier(char username[], char password[]) {
    return (strcmp(username, "Boubacar") == 0 && strcmp(password, "samaboutik1") == 0) ||
           (strcmp(username, "Abdoulaye") == 0 && strcmp(password, "samaboutik2") == 0);
}

int ajouterClient(Client clients[], int nb) {
    printf("\n--- Ajouter un client ---\n");
    clients[nb].idClient = nb + 1;
    printf("Nom: ");
    scanf("%s", clients[nb].nom);
    printf("Prenom: ");
    scanf("%s", clients[nb].prenom);
    printf("Telephone: ");
    scanf("%s", clients[nb].telephone);
    return nb + 1;
}

int ajouterProduit(Produit produits[], int nb) {
    printf("\n--- Ajouter un produit ---\n");
    produits[nb].idProduit = nb + 1;
    printf("Nom: ");
    scanf("%s", produits[nb].nomProduit);
    printf("Prix: ");
    scanf("%f", &produits[nb].prix);
    printf("Quantite en stock: ");
    scanf("%d", &produits[nb].quantiteStock);
    printf("ID Categorie: ");
    scanf("%d", &produits[nb].idCategorie);
    printf("ID Fournisseur: ");
    scanf("%d", &produits[nb].idFournisseur);
    return nb + 1;
}

int ajouterCategorie(Categorie categories[], int nb) {
    printf("\n--- Ajouter une categorie ---\n\n");
    categories[nb].idCategorie = nb + 1;
    printf("Nom: ");
    scanf("%s", categories[nb].nomCategorie);
    printf("Description: ");
    scanf("%s", categories[nb].description);
    return nb + 1;
}

int ajouterFournisseur(Fournisseur fournisseurs[], int nb) {
    printf("\n--- Ajouter un fournisseur ---\n\n");
    fournisseurs[nb].idFournisseur = nb + 1;
    printf("Nom: ");
    scanf("%s", fournisseurs[nb].nomFournisseur);
    printf("Adresse: ");
    scanf("%s", fournisseurs[nb].adresse);
    printf("Telephone: ");
    scanf("%s", fournisseurs[nb].telephone);
    return nb + 1;
}

int enregistrerVente(Vente ventes[], int nb, Client clients[], int nbClients, Produit produits[], int nbProduits) {
    printf("\n--- Enregistrer une vente ---\n\n");
    ventes[nb].idVente = nb + 1;
    printf("ID Client: ");
    scanf("%d", &ventes[nb].idClient);
    printf("ID Produit: ");
    scanf("%d", &ventes[nb].idProduit);
    printf("Quantite: ");
    scanf("%d", &ventes[nb].quantite);
    printf("Date (JJ/MM/AAAA): ");
    scanf("%s", ventes[nb].date);
    return nb + 1;
}

void afficherClients(Client clients[], int nb) {
    printf("\n--- Liste des clients ---\n\n");
    for (int i = 0; i < nb; i++) {
        printf("%d - %s\n %s, Tel: %s\n", clients[i].idClient, clients[i].nom, clients[i].prenom, clients[i].telephone);
    }
}

void afficherProduits(Produit produits[], int nb) {
    printf("\n--- Liste des produits ---\n\n");
    for (int i = 0; i < nb; i++) {
        printf("%d - %s\n Prix: %.2f\n Stock: %d\n Categorie: %d\n Fournisseur: %d\n",
               produits[i].idProduit, produits[i].nomProduit, produits[i].prix,
               produits[i].quantiteStock, produits[i].idCategorie, produits[i].idFournisseur);
    }
}

void afficherCategories(Categorie categories[], int nb) {
    printf("\n--- Liste des categories ---\n\n");
    for (int i = 0; i < nb; i++) {
        printf("%d - %s: %s\n", categories[i].idCategorie, categories[i].nomCategorie, categories[i].description);
    }
}

void afficherFournisseurs(Fournisseur fournisseurs[], int nb) {
    printf("\n--- Liste des fournisseurs ---\n\n");
    for (int i = 0; i < nb; i++) {
        printf("%d - %s\n Adresse: %s\n Tel: %s\n",
               fournisseurs[i].idFournisseur, fournisseurs[i].nomFournisseur,
               fournisseurs[i].adresse, fournisseurs[i].telephone);
    }
}

void afficherVentes(Vente ventes[], int nb) {
    printf("\n--- Liste des ventes ---\n\n");
    for (int i = 0; i < nb; i++) {
        printf("%d - Client: %d\n Produit: %d\n Quantite: %d\n Date: %s\n",
               ventes[i].idVente, ventes[i].idClient, ventes[i].idProduit,
               ventes[i].quantite, ventes[i].date);
    }
}

float calculerTotalVentes(Vente ventes[], int nb) {
    int total = 0;
    for (int i = 0; i < nb; i++) {
        total += ventes[i].quantite;
    }
    return total;
}

float calculerMoyennePrix(Produit produits[], int nb) {
    float somme = 0;
    for (int i = 0; i < nb; i++) {
        somme += produits[i].prix;
    }
    return nb > 0 ? somme / nb : 0;
}

Produit produitLePlusCher(Produit produits[], int nb) {
    Produit max = produits[0];
    for (int i = 1; i < nb; i++) {
        if (produits[i].prix > max.prix) {
            max = produits[i];
        }
    }
    return max;
}

float calculerChiffreAffaires(Vente ventes[], int nbVentes, Produit produits[], int nbProduits) {
    float total = 0;
    for (int i = 0; i < nbVentes; i++) {
        for (int j = 0; j < nbProduits; j++) {
            if (ventes[i].idProduit == produits[j].idProduit) {
                total += produits[j].prix * ventes[i].quantite;
                break;
            }
        }
    }
    return total;
}

void afficherTopVentes(Vente ventes[], int nbVentes, Produit produits[], int nbProduits) {
    int quantites[MAX_PRODUITS] = {0};
    for (int i = 0; i < nbVentes; i++) {
        quantites[ventes[i].idProduit - 1] += ventes[i].quantite;
    }
    int maxIndex = 0;
    for (int i = 1; i < nbProduits; i++) {
        if (quantites[i] > quantites[maxIndex]) {
            maxIndex = i;
        }
    }
    printf("\nTop vente: %s (%d ventes)\n", produits[maxIndex].nomProduit, quantites[maxIndex]);
}

float montantMoyenParVente(Vente ventes[], int nbVentes, Produit produits[], int nbProduits) {
    float total = calculerChiffreAffaires(ventes, nbVentes, produits, nbProduits);
    return nbVentes > 0 ? total / nbVentes : 0;
}
