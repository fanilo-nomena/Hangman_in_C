#include<stdio.h>
#include<stdlib.h>
#include<string.h>
#include<ctype.h>

void debut();
int  nombre_de_coup(int n);
void  mot_secret(char motReel[],char motAffiche[],int taille);
void demander_lettre(char lettre[]);
int verifier_lettre(char lettre[],char motReel[],char motAffiche[],int taille);

int main(){
    debut();
    
    int n = 10; // On définit le nombre de coups au départ
    nombre_de_coup(n);
    
    char motReel[]="éléphant";
    int taille=strlen(motReel);
    char motAffiche[taille+1];
    
    mot_secret(motReel,motAffiche,taille);
    
    char lettre[2];

    // --- AJOUT DE LA BOUCLE DE JEU ---
    // Tant qu'il reste des coups et que le mot n'est pas trouvé
    while(n > 0 && strcmp(motReel, motAffiche) != 0) {
        demander_lettre(lettre);
        
        // On récupère le résultat de la vérification (1 si trouvé, 0 sinon)
        int resultat = verifier_lettre(lettre, motReel, motAffiche, taille);
        
        if(resultat == 0) {
            n--; // On diminue n si la lettre n'est pas dans le mot
            printf("Mauvaise lettre ! ");
        } else {
            printf("Bien joue ! ");
        }
        
        printf("Il vous reste %d coups.\n", n);
    }

    // --- VERIFICATION FINALE ---
    if(n > 0) {
        printf("\nBRAVO ! Vous avez trouve le mot : %s\n", motReel);
    } else {
        printf("\nPERDU ! Le mot etait : %s\n", motReel);
    }

    return 0;
}

void debut(){
    printf("BIENVENUE DANS LE PENDUE!\n");
    printf("\n");   
}

int  nombre_de_coup(int n){
    printf("Vous avez %d coups a jouer\n",n);
    return n;
}

void  mot_secret(char motReel[],char motAffiche[],int taille){
    int i;
    for(i=0;i<taille;i++){
        motAffiche[i]='*';
    }
    motAffiche[taille]='\0';
    printf("Le mot a trouver est : %s\n",motAffiche);
}

void demander_lettre(char lettre[]){
    printf("\nEntrer une lettre : ");
    scanf("%s",lettre);
}

int verifier_lettre(char lettre[],char motReel[],char motAffiche[],int taille){
    int i;
    int trouve = 0; // 0 signifie pas trouvé
    for(i=0;i<taille;i++){
        if(lettre[0]==motReel[i]){
            motAffiche[i]=lettre[0];
            trouve = 1; // lettre trouvée
        }
    }
    printf("Etat du mot : %s\n",motAffiche);
    return trouve; // On retourne le résultat pour le 'main'
}
                                                                                                                                                                                                           