#include <stdio.h>
#include <stdlib.h>
int addition(int aa, int ab) { return aa + ab; }
int soustraction(int ac, int ad) { return ac - ad; }
int multiplication(int ax, int ay) { return ax * ay; }
float division(float ap, float aq) {
    if (aq == 0) {
        printf("Entrer une valeur differente de 0.\n");
        return 0;
    }
    return ap / aq;
}


/* run this program using the console pauser or add your own getch, system("pause") or input loop */

int main(int argc, char *argv[]) {
	int choix_1, choix_2;
	 
	do { 
	    printf("Appuyez sur 1 pour acceder aux exercices(continuer) et 0 pour Annuler : ");
	scanf("%d",&choix_2);
     if(choix_2==1 ){
     	printf("Bienvenu!\n");
     	
   	printf("1. Programme C de calcul de l'aire d'un rectangle.\n");
	printf("2. Programme C de verification d'un nombre pair ou impair\n");
	printf("3. Programme C qui calcul la moyenne de 3 cotes\n");
	printf("4. Programme C qui permet de faire la permutaion de deux variables sans perdre leur ordre\n");
	printf("5. Programme C qui calcul le perimetre d'un cercle\n");
	printf("6. Programme C qui verifie si un nombre est positif ou negatif\n");
	printf("7. Programme C pour l'affichage de menu d'une calculatrice grace condition If imbrique \n");
	printf("8. Programme C qui compare deux nombres et qui demande a l'utilisateur de lui fournir les deux nombres et affiche le plus grand nombre ou si les deux sont egaux.\n");
	printf("9. Programme C qui fait objet de calculatrice \n");
	printf("10.Programme C qui cree une calculatrice modulaire c-a-d pour chaque operation une fonction et une fonction affiche.\n");
     	printf("Veuillez choisir l'exercice de votre choix : ");
     	scanf("%d",&choix_1);
	   if(choix_1>0 && choix_1<=10){
	 	
        switch(choix_1){
// 1. Ecrire un programme C qui demande a l'utilisateur la longueur et la largeur puis effectue le calcul de l'aire. 
     	case 1:
     		printf("Calcul de l'aire d'un rectangle 1\n");
    int Largeur,Longueur, aire;
	printf("Veuillez entrer la Largeur: "); 
	scanf("%d",&Largeur);
	printf("Veuillez entrer la Longueur: ");
	scanf("%d",&Longueur);
	aire = Largeur*Longueur;
	printf("L'aire est de %d mettre carre.\n",aire);
     		break;
     		
// 2.Ecrire un programme C qui demande a l'utilisateur un entier puis verifie si ce nombre est pair ou impair.		
        case 2:
     		printf("Verification d'un nombre pair ou impair\n");
   	int Nombre, d=2;
	printf("Veuillez saisir un nombre : ");
	scanf("%d", &Nombre);
	if (Nombre == 1) {
		printf("Le chiffre 1 est impair.\n");
	}else if( Nombre % d == 0){
		printf("Le Nombre saisit est Pair\n");
	}else {
		printf("Le Nombre saisit est impair\n");
	}
     		break;
// 3.Ecrire un programme C qui calcul la moyenne de 3 cotes	
        case 3:
     		printf("Calcul la moyenne de 3 cotes\n");
    float cote_1,cote_2,cote_3, Moyenne;
    printf("Veuillez saisir les cotes de l'etudiant sur 10 \n");
    printf("Cote 1 = ");
    scanf("%f", &cote_1);
    printf("Cote 2 = "); 
    scanf("%f", &cote_2);
    printf("Cote 3 = ");
    scanf("%f", &cote_3);
    if (cote_1 < 0 || cote_1 > 10 || 
        cote_2 < 0 || cote_2 > 10 || 
        cote_3 < 0 || cote_3 > 10) {
        printf("Erreur: chaque cote doit être comprise entre 0 et 10.\n");
    } else {
        Moyenne = (cote_1 + cote_2 + cote_3) / 3;
        printf("La moyenne de l'etudiant est: %.2f\n", Moyenne);
    }
     		break;
// 4. Ecrire un programme C qui permet qui permet de faire la permutaion de deux variables sans perdre leur ordre 	
     	case 4:
     		printf("La permutaion de deux variables sans perdre leur ordre\n");
     		
	int a, b, temp;
    printf("Entrez la valeur de a: ");
    scanf("%d", &a);
    printf("Entrez la valeur de b: ");
    scanf("%d", &b);
    temp = a;
    a = b;
    b = temp;
    printf("Voici les valeurs apres la permutation:\n");
    printf("a = %d\n", a);
    printf("b = %d\n", b);
     		break;
     		
     	case 5:
     		printf("Calcul du perimetre d'un cercle\n");
     			// 5. Ecrire un programme C qui calcul le perimetre d'un cercle
	float diametre;
	float p;
	float pi=3.14;
	printf("Veuillez nous saisir le Diametre : \n");
	scanf("%f", &diametre);
	p=diametre*pi; 
	printf("Le Perimetre du cercle est de %2f . \n", p);
     		break;
     		
     	case 6:
     		printf("Verification de si un nombre est positif ou negatif\n");
     			// 6. Ecrire un programme C qui verifie si un nombre est positif ou negatif
	int nombre;
	printf("Veuillez saisir le nombre: ");
	scanf("%d", &nombre);
	if (nombre == 0){
		printf("0 est un chiffre nul");
	}else if (nombre <0){
		printf("Le nombre saisit est negatif");
	}else if (nombre>0) {
		printf("Le nombre saisit est positif");
	}
     		break;
     		
     	case 7:
     		printf("Affichage de menu d'une calculatrice grace condition If imbrique\n");
     			// 7. Utilisation des I imbrique pour l'affichage de la calculatrice
	int nombre_choix, nbre_1,nbre_2, somme, resultat,reste;
	double quotient; 
	printf("Veuillez choisir l'operation voulu\n");
	printf("1. Addition\n");
	printf("2. Soustraction\n");
	printf("3. Division\n");
	printf("4. Multiplication\n");
	printf("5. Modulo\n");
	printf("Entrer le numero de votre choix :");
	scanf("%d", & nombre_choix);
		if (nombre_choix==1){
	        	printf("Vous avez choisi l' addition, veuillez entrer les nombres \n");
	        	
	}  else if(nombre_choix==2){
			printf("Vous avez choisi la soustraction, veuillez entrer les nombres \n");
	        	
	}  else if (nombre_choix==3){
	    	printf("Vous avez choisi la Division, veuillez entrer les nombres \n");

	}  else if (nombre_choix==4) {
		    printf("Vous avez choisi la multiplication, veuillez entrer les nombres \n");

    }  else if (nombre_choix==5){
	        printf("Vous avez choisi  le calcul du reste\n");

    }  else {
			printf("Desole! le chiffre entre ne peut-etre pris en compte. \n");
			printf("Veuiller entrer un chiffre compris entre 1 et 5. \n");				
	}
     		break;
     		
     	case 8:
     		printf("Comparaison de deux nombres et qui demande a l'utilisateur de lui fournir les deux nombres et affiche le plus grand nombre ou si les deux sont egaux.\n");
     		/* 8. Ecrire un programme C qui compare deux nombres et qui demande a l'utilisateur de lui fournir les deux nombres
          et affiche le plus grand nombre ou si les deux sont egaux  */ 
         int x, y;
        printf("Entrez le nombre 1: ");
        scanf("%d", &x);

        printf("Entrez le nombre 2: ");
        scanf("%d", &y);

        if (x == y) {
            printf("Les deux nombres sont égaux\n");
        } else if (x < y) {
            printf("Le nombre %d est inférieur au nombre %d\n", x, y);
        } else {
            printf("Le nombre %d est supérieur au nombre %d\n", x, y);
        }
     		break;
     		
     	case 9:
     		printf("Calculatrice\n");
     		  // 9. Ecrire un programme C qui fait objet de calculatrice  
        	int nbre_choix, nbre1,nbre2, sommes, resultats,restes;
	double quotients; 
	printf("Veuillez choisir l'operation voulu\n");
	printf("1. Addition\n");
	printf("2. Soustraction\n");
	printf("3. Division\n");
	printf("4. Multiplication\n");
	printf("5. Modulo\n");
	printf("Entrer le numero de votre choix :");
	scanf("%d", & nbre_choix);
		if (nombre_choix==1){
	        	printf("Vous avez choisi l' addition, veuillez entrer les nombres \n");
	        	printf("Nombre 1= ");
	        	scanf("%d", &nbre1);
	        	printf("Nombre 2= ");
	        	scanf("%d",&nbre2);
	        	sommes = nbre1+nbre2;
	        	printf("La somme est de %d :", sommes);
	}  else if(nbre_choix==2){
			printf("Vous avez choisi la soustraction, veuillez entrer les nombres \n");
	        	printf("Nombre 1= ");
	        	scanf("%d", &nbre1);
	        	printf("Nombre 2= ");
	        	scanf("%d",&nbre2);
	        	resultat = nbre1-nbre2;
	        	printf("La somme est de %d :", resultats);
	}  else if (nbre_choix==3){
	    	printf("Vous avez choisi la Division, veuillez entrer les nombres \n");
	        	printf("Nombre 1= ");
	        	scanf("%d", &nbre1);
	        	printf("Nombre 2= ");
	        	scanf("%d",&nbre2);
	        	quotients = nbre1/nbre2;
	        	printf("Le quotient est de %d :", quotients);
	        if(nbre2==0){
	        	printf("Veuillez saisir un chiffre different de 0, merci de reessayer.\n");
			}
	}  else if (nbre_choix==4) {
		    printf("Vous avez choisi la multiplication, veuillez entrer les nombres \n");
	        	printf("Nombre 1= ");
	        	scanf("%d", &nbre1);
	        	printf("Nombre 2= ");
	        	scanf("%d",&nbre2);
	        	sommes = nbre1*nbre2;
	        	printf("La somme est de %d :", sommes);
    }  else if (nbre_choix==5){
	        printf("Vous avez choisi  le calcul du reste\n");
	        	printf("Nombre 1= ");
	        	scanf("%d", &nbre1);
	        	printf("Nombre 2= ");
	        	scanf("%d",&nbre2);
	        	sommes = nbre1%nbre2;
	        	printf("Le reste est de %d :", restes);
    }  else {
			printf("Desole! le chiffre entre ne peut-etre pris en compte. \n");
			printf("Veuiller entrer un chiffre compris entre 1 et 5. \n");
			}
     		break;
     		
     	case 10:
     		printf("Calculatrice modulaire avec fonctions et une fonction affiche.\n");
     		/* Sure base de la notion des fonctions, cree une calculatrice modulaire
		 c-a-d pour chaque operation une fonction et une fonction affiche*/
		  int aa, ab, ac, ad, ax, ay, achoix;
    float ap, aq;
    printf("1. Addition\n");
    printf("2. Soustraction\n");
    printf("3. Multiplication\n");
    printf("4. Division\n");
    printf("Choisissez une operation : ");
    scanf("%d", &achoix);

    switch (achoix) {
        case 1:
            printf("Addition\n");       
            printf("Entrez la valeur de a : ");
            scanf("%d", &aa);
            printf("Entrez la valeur de b : ");
            scanf("%d", &ab);
            printf("Resultat de l'addition: %d\n", addition(aa, ab));
            break;

        case 2:
            printf("Soustraction\n");
            printf("Entrez la valeur de a : ");
            scanf("%d", &ac);
            printf("Entrez la valeur de b : ");
            scanf("%d", &ad);
            printf("Resultat de la soustraction: %d\n", soustraction(ac, ad));
            break;

        case 3:
            printf("Multiplication\n");
            printf("Entrez la valeur de a : ");
            scanf("%d", &ax);
            printf("Entrez la valeur de b : ");
            scanf("%d", &ay);
            printf("Resultat de la multiplication: %d\n", multiplication(ax, ay));
            break;

        case 4:
            printf("Division\n");
            printf("Entrez la valeur de a : ");
            scanf("%f", &ap);
            printf("Entrez la valeur de b : ");
            scanf("%f", &aq);
            printf("Resultat de la division: %.2f\n", division(ap, aq));
            break;

        default:
            printf("Choix invalide.\n");
            break;
    }
     		break;
     		
	 } 
	 }else {
	 	printf("Veuillez saisir une valeur comprise entre 1 et 10\n");
	 }
	 }else if(choix_2 > 1){
	 	printf("Veuillez saisir une valeur entre 1 et 0\n");
   }
   }while (choix_2==1);
	 	printf("Fin exercice, merci a bientot.\n");
	 	
		return 0;
} 
