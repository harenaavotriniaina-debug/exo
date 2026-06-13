#include<stdio.h>
#include<string.h>
#include "exo.h"
struct student etudiants[MAX];
int nbr = 0;
void ajouter()
{
    printf("Nom : ");
    scanf("%s", etudiants[nbr].name);
    printf("Prénom : ");
    scanf("%s", etudiants[nbr].firstname);
    printf("Jour : ");
    scanf("%d", &etudiants[nbr].naissance.day);
    printf("Mois(en chiffre) : ");
    scanf("%d", &etudiants[nbr].naissance.month);
    printf("Année : ");
    scanf("%d", &etudiants[nbr].naissance.year);
    printf("Adresse : ");
    scanf(" %[^\n]", etudiants[nbr].adresse);
    nbr++;
    printf("L'étudiant(e) a été ajouté(e) avec succès!\n");
}
void afficher()
{
    int i;
    printf("\n VOICI LA LISTE DES ETUDIANTS \n");
    for(i = 0; i < nbr; i++)
    {
    printf("\nÉtudiant %d\n", i + 1);
    printf("Nom : %s\n", etudiants[i].name);
    printf("Prénom : %s\n", etudiants[i].firstname);
    printf("Date de naissance : %02d/%02d/%d\n",etudiants[i].naissance.day,etudiants[i].naissance.month,etudiants[i].naissance.year);
    printf("Adresse : %s\n", etudiants[i].adresse);
    }
}
void trinom()
{
    int i, j;
    struct student temp;
    for(i = 0; i < nbr - 1; i++)
    {
       for(j = i + 1; j < nbr; j++)
       {
           if(strcmp(etudiants[i].name, etudiants[j].name) >0)
           {
                temp = etudiants[i];
                etudiants[i] = etudiants[j];
                etudiants[j] = temp;
            }
        }
    }
    printf("Tri par nom effectué!\n");
}
void triprenom()
{
    int i, j;
    struct student temp;
    for(i = 0; i < nbr - 1; i++)
    {
        for(j = i + 1; j < nbr; j++)
        {
          if(strcmp(etudiants[i].firstname, etudiants[j].firstname) > 0)
          {
                temp = etudiants[i];
                etudiants[i] = etudiants[j];
                etudiants[j] = temp;
            }
        }
    }
    printf("Tri par prénom effectué!\n");
}
void tridate()
{
    int i, j;
    struct student temp;
    for(i = 0; i < nbr - 1; i++)
    {
        for(j = i + 1; j < nbr; j++)
        {
           int date1 =
                etudiants[i].naissance.year * 10000 +
                etudiants[i].naissance.month * 100 +
                etudiants[i].naissance.day;
           int date2 =
                etudiants[j].naissance.year * 10000 +
                etudiants[j].naissance.month * 100 +
                etudiants[j].naissance.day;
           if(date1 > date2)
           {
                temp = etudiants[i];
                etudiants[i] = etudiants[j];
                etudiants[j] = temp;
            }
        }
    }
    printf("Tri par date effectué!\n");
}
void triadresse()
{
    int i, j;
    struct student temp;
    for(i = 0; i < nbr - 1; i++)
    {
        for(j = i + 1; j < nbr; j++)
        {
            if(strcmp(etudiants[i].adresse, etudiants[j].adresse) > 0)
            {
                temp = etudiants[i];
                etudiants[i] = etudiants[j];
                etudiants[j] = temp;
            }
        }
    }
    printf("Tri par adresse effectué!\n");
}
void rechercher()
{
    char recherche[50];
    int i;
    int trouve = 0;
    printf("Entrez le nom que vous souhaitez rechercher : \n");
    scanf("%s", recherche);
    for(i = 0; i < nbr; i++)
    {
        if(strcmp(recherche, etudiants[i].name) == 0)
        {
            printf("\nL'étudiant(e) a été trouvé(e) :\n");
            printf("Nom : %s\n", etudiants[i].name);
            printf("Prénom : %s\n", etudiants[i].firstname);
            printf("Date de naissance : %02d/%02d/%d\n",etudiants[i].naissance.day,etudiants[i].naissance.month,etudiants[i].naissance.year);
            printf("Adresse : %s\n", etudiants[i].adresse);
            trouve = 1;
        }
    }
    if(trouve == 0) {
        printf("Etudiant(e) n'a pas été trouvé(e), veuillez réessayer \n");
    }
}
void supprimer()
{
    char recherche[50];
    int i, j;
    printf("Entrez le nom de l'étudiant(e) que vous souhaitez supprimer : \n");
    scanf("%s", recherche);
    for(i = 0; i < nbr ; i++)
    {
        if(strcmp(recherche, etudiants[i].name) == 0)
        {
           for(j = i; j < nbr - 1; j++)
           {
                etudiants[j] = etudiants[j + 1];
           }
           nbr--;
           printf("Étudiant(e) supprimé(e)!\n");
           return;
        }
    }
    printf("Étudiant(e) introuvable.\n");
}
void modifier()
{
    char recherche[50];
    int i;

    printf("Entrez le nom de l'étudiant(e) à modifier : ");
    scanf("%s",recherche);

    for(i=0;i<nbr;i++)
    {
        if(strcmp(recherche,etudiants[i].name)==0)
        {
            printf("Nouveau nom : ");
            scanf("%s",etudiants[i].name);
            printf("Nouveau prénom : ");
            scanf("%s",etudiants[i].firstname);
            printf("Nouveau jour de naissance : ");
            scanf("%d",&etudiants[i].naissance.day);
            printf("Nouveau mois de naissance : ");
            scanf("%d",&etudiants[i].naissance.month);
            printf("Nouvelle année de naissance : ");
            scanf("%d",&etudiants[i].naissance.year);
            printf("Nouvelle adresse : ");
            scanf(" %[^\n]",etudiants[i].adresse);
            printf("Modification effectuée avec succès !\n");
            return;
        }
    }
    printf("Étudiant(e) introuvable.\n");
}
