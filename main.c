#include <stdio.h>
#include <stdlib.h>
#include <math.h>

int main(){
    int choix, n;
    float nombre, resultat;
    char continuer;

    do {
        printf("\n===== CALCULATRICE MULTI-NOMBRES =====\n");
        printf("1. Addition\n");
        printf("2. Soustraction\n");
        printf("3. Multiplication\n");
        printf("4. Division\n");
        printf("5. Modulo (entiers)\n");
        printf("6. Puissance\n");
        printf("Choisissez une operation : ");
        scanf("%d", &choix);

        printf("Combien de nombres voulez-vous saisir ? ");
        scanf("%d", &n);


        if (choix == 3) {
            resultat = 1;
        }
         else {
            resultat = 0;
        }

        for (int i = 0; i < n; i++) {
            printf("Nombre %d : ", i + 1);
            scanf("%f", &nombre);

            switch (choix) {
                case 1:
                    resultat += nombre;
                    break;

                case 2:
                    if (i == 0)
                        resultat = nombre;
                    else
                        resultat -= nombre;
                    break;

                case 3:
                    resultat *= nombre;
                    break;

                case 4:
                    if (i == 0) {
                        resultat = nombre;
                    }
                    else {
                        if (nombre == 0) {
                            printf("Erreur : division par zero !\n");
                            return 0;
                        }
                        resultat /= nombre;
                    }
                    break;

                case 5:
                    if (i == 0) {
                        resultat = (int)nombre;
                    }
                    else {
                        resultat = (int)resultat % (int)nombre;
                    }
                    break;

                case 6:
                    if (i == 0)
                        resultat = nombre;
                    else
                        resultat = pow(resultat, nombre);
                    break;

                default:
                    printf("Choix invalide !\n");
                    return 0;
            }
        }

        printf("Resultat final = %.2f\n", resultat);

        printf("Voulez-vous refaire un calcul ? (o/n) : ");
        scanf(" %c", &continuer);

    } while (continuer == 'o' || continuer == 'O');

    printf("Merci d'avoir utilise la calculatrice \n");

    return 0;
}
