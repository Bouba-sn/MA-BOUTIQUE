#ifndef MABOUTIQUE_H
#define MABOUTIQUE_H

#define MAX_CLIENTS 100
#define MAX_PRODUITS 100
#define MAX_CATEGORIES 50
#define MAX_FOURNISSEURS 50
#define MAX_VENTES 500

typedef struct {
    int idClient;
    char nom[50];
    char prenom[50];
    char telephone[20];
} Client;

typedef struct {
    int idProduit;
    char nomProduit[50];
    float prix;
    int quantiteStock;
    int idCategorie;
    int idFournisseur;
} Produit;

typedef struct {
    int idCategorie;
    char nomCategorie[50];
    char description[100];
} Categorie;

typedef struct {
    int idFournisseur;
    char nomFournisseur[50];
    char adresse[100];
    char telephone[20];
} Fournisseur;

typedef struct {
    int idVente;
    int idClient;
    int idProduit;
    int quantite;
    char date[20];
} Vente;

int authentifier(char username[], char password[]);
int ajouterClient(Client clients[], int nb);
int ajouterProduit(Produit produits[], int nb);
int ajouterCategorie(Categorie categories[], int nb);
int ajouterFournisseur(Fournisseur fournisseurs[], int nb);
int enregistrerVente(Vente ventes[], int nb, Client clients[], int nbClients, Produit produits[], int nbProduits);
void afficherClients(Client clients[], int nb);
void afficherProduits(Produit produits[], int nb);
void afficherCategories(Categorie categories[], int nb);
void afficherFournisseurs(Fournisseur fournisseurs[], int nb);
void afficherVentes(Vente ventes[], int nb);
float calculerTotalVentes(Vente ventes[], int nb);
float calculerMoyennePrix(Produit produits[], int nb);
Produit produitLePlusCher(Produit produits[], int nb);
float calculerChiffreAffaires(Vente ventes[], int nbVentes, Produit produits[], int nbProduits);
void afficherTopVentes(Vente ventes[], int nbVentes, Produit produits[], int nbProduits);
float montantMoyenParVente(Vente ventes[], int nbVentes, Produit produits[], int nbProduits);

#endif
