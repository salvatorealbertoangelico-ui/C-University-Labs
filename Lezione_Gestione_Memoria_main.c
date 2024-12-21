#include <stdio.h>
#include <stdlib.h>

int* sommaVettori(int a[], int b[], unsigned dim) {


    // void * ragione_allocata = malloc(dim * sizeof(int));
    int vettore_somma =  malloc(dim * sizeof(int));
    for (unsigned i = 0; i < 3; i++) {
        somma[i] = a[i] + b[i];
        //ERRORE

    }
    // ERRORE
    return;
}
/*
int* sommaVettoriERRATA(int a[], int b[]) {

    int somma[3];
    for (unsigned i = 0; i < 3; i++) {
        somma[i] = a[i] + b[i];

    }
    // ERRORE
    return somma;
} */

int main(void) {

    int v1[3] = {1,2,3};

    int v2[3] = {4,5,6};

    int v3[3];

    int vettoreSomma[3];

    sommaVettori(v1,v2,v3);

    for(unsigned int i = 0; i < 3; i++) {
        printf("%d\n", vettoreSomma[i]);

    } // COPIA DA TEAMS
malloc()
}

