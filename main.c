#include <stdio.h>
#include <string.h>
#include "MaBoutique.h"
#include <stdlib.h>
int main() {
    Client clients[MAX_CLIENTS];
    Produit produits[MAX_PRODUITS];
    Categorie categories[MAX_CATEGORIES];
    Fournisseur fournisseurs[MAX_FOURNISSEURS];
    Vente ventes[MAX_VENTES];

    int nbClients = 0, nbProduits = 0, nbCategories = 0;
    int nbFournisseurs = 0, nbVentes = 0;

    char username[50], password[50];

    printf("====== Authentification ======\n\n");
    printf("Nom d'utilisateur: ");
    scanf("%s", username);
    printf("Mot de passe: ");
    scanf("%s", password);

    if (!authentifier(username, password)) {
        printf("Acces refuse.\n");
        return 1;
    }
    system("cls");
    printf("~~~~~~ Bienvenue ~~~~~\n");
    int choix;
    do {
        printf("\n=== MENU PRINCIPAL ===\n\n");
        printf("1. Ajouter un client\n");
        printf("2. Ajouter un produit\n");
        printf("3. Ajouter une cateorie\n");
        printf("4. Ajouter un fournisseur\n");
        printf("5. Enregistrer une vente\n");
        printf("6. Afficher tous les clients\n");
        printf("7. Afficher tous les produits\n");
        printf("8. Afficher toutes les categories\n");
        printf("9. Afficher tous les fournisseurs\n");
        printf("10. Afficher toutes les ventes\n");
        printf("11. Calcul du chiffre d'affaires\n");
        printf("12. Afficher le top des ventes\n");
        printf("13. Statistiques de la journee\n");
        printf("0. Quitter\n");
        printf("Choix: ");
        scanf("%d", &choix);
        system("cls");
        switch (choix) {
            case 1:
                nbClients = ajouterClient(clients, nbClients);
            break;
            case 2:
                nbProduits = ajouterProduit(produits, nbProduits);
            break;
            case 3:
                nbCategories = ajouterCategorie(categories, nbCategories);
            break;
            case 4:
                nbFournisseurs = ajouterFournisseur(fournisseurs, nbFournisseurs);
            break;
            case 5:
                nbVentes = enregistrerVente(ventes, nbVentes, clients, nbClients, produits, nbProduits);
            break;
            case 6:
                afficherClients(clients, nbClients);
            break;
            case 7:
                afficherProduits(produits, nbProduits);
            break;
            case 8:
                afficherCategories(categories, nbCategories);
            break;
            case 9:
                afficherFournisseurs(fournisseurs, nbFournisseurs);
            break;
            case 10:
                afficherVentes(ventes, nbVentes);
            break;
            case 11:
                printf("Chiffre d'affaires : %.2f FCFA\n", calculerChiffreAffaires(ventes, nbVentes, produits, nbProduits));
                break;
            case 12:
                afficherTopVentes(ventes, nbVentes, produits, nbProduits);
                break;
            case 13:
                printf("Total des ventes : %.2f articles\n", calculerTotalVentes(ventes, nbVentes));
                printf("Moyenne des prix : %.2f FCFA\n", calculerMoyennePrix(produits, nbProduits));
                Produit cher = produitLePlusCher(produits, nbProduits);
                printf("Produit le plus cher : %s (%.2f FCFA)\n", cher.nomProduit, cher.prix);
                printf("Montant moyen par vente : %.2f FCFA\n", montantMoyenParVente(ventes, nbVentes, produits, nbProduits));
                break;
            case 0: printf("A la prochaine.\n");
            break;
            default: printf("Choix invalide.\n");
        }
    } while (choix != 0);

    return 0;
}
