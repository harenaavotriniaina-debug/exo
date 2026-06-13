#include <stdio.h>
#include "exo.h"

int main() {
    int choix;
        printf("\n  MENU  \n");
        printf("1. Ajouter un étudiant\n");
        printf("2. Afficher la liste des étudiant\n");
        printf("3. Trier par nom\n");
        printf("4. Trier par prénom\n");
        printf("5. Trier par date de naissance\n");
        printf("6. Trier par adresse\n");
        printf("7. Rechercher\n");
        printf("8. Modifier\n");
        printf("9. Supprimer\n");
        printf("0. Quitter\n");
        printf("Entrez votre choix : ");
        scanf("%d", &choix);
        printf("\n");
        if(choix==1)
        {
           printf("Vous avez choisi d'ajouter un étudiant.\n");
           ajouter();
        }
        if(choix==2)
        {
           printf("Vous avez choisi de lister les étudiants.\n");
           afficher();
        }
        if(choix==3)
        {
           printf("Vous avez choisi le tri par nom.\n");
           trinom();
        }
        if(choix==4)
        {
           printf("Vous avez choisi le tri par prénom.\n");
           triprenom();
        }
        if(choix==5)
        {
           printf("Vous avez choisi le tri par date de naissance.\n");
           tridate();
        }
        if(choix==6)
        {
           printf("Vous avez choisi le tri par adresse.\n");
           triadresse();
        }
        if(choix==7)
        {
           printf("Vous avez choisi de rechercher.\n");
           rechercher();
        }
        if(choix==8)
        {
           printf("Vous avez choisi de modifier.\n");
           modifier();
        }
        if(choix==9)
        {
           printf("Vous avez choisi de supprimer.\n");
           supprimer();
        }
        if(choix==0)
        {
           printf("Vous avez choisi de quitter.\n");
        }
        else if(choix<0 || choix>9)
        {
           printf("Votre choix est invalide!\n");
        }
        printf("\n");
        return 0;
}

