#ifndef EXO_H

#define EXO_H

#define MAX 100

struct Date
{
    int day,month,year;
};
struct student
{
	char name[50],firstname[50],adresse[50];
	struct Date naissance;
};
extern struct student etudiants[MAX];
extern int nbr;

void ajouter();
void afficher();
void trinom();
void triprenom();
void tridate();
void triadresse();
void rechercher();
void modifier();
void supprimer();

#endif



