/*
Scrivere un programma in C che:
Chiede all’utente di inserire una sequenza di numeri interi (positivi, negativi o zero).
La sequenza termina quando l’utente inserisce 0 (lo 0 non va considerato nei calcoli).
Alla fine il programma deve stampare:

quanti numeri sono stati inseriti
la somma dei numeri
la media (float)
il valore massimo e il minimo
quanti numeri sono pari e quanti sono dispari
*/

#include <stdio.h>

int main() {
    int numero,max, min;
    int somma = 0, count = 0, pari = 0, dispari = 0;

    	printf("Inserisci numeri interi :\n");
		scanf("%d", &numero);

    		if (numero == 0) {
        	printf("Nessun dato valido inserito.\n");
        	return 0;
    	                	}

    	max = min = numero;
		somma += numero;
    	count++;
    	
   		 	if (numero % 2 == 0)
        		pari++;
    			else
        		dispari++;

    while (1) {
        scanf("%d", &numero);
        if (numero == 0)
        break;

        somma += numero;
        count++;

        if (numero > max)
            max = numero;
        if (numero < min)
            min = numero;

        if (numero % 2 == 0)
            pari++;
        else
            dispari++;
    }

	
		printf("----RISULTATI----\n");

    	printf("Numeri inseriti: %d\n", count);
    	printf("La somma e': %d\n", somma);
    	printf("La media: e' %.2f\n", (float)somma / count);
    	printf("Il valore massimo e': %d\n", max);
    	printf("Il valore minimo e': %d\n", min);
    	printf("I numeri pari sono: %d\n", pari);
    	printf("I numeri dispari sono: %d\n", dispari);

    return 0;
}


