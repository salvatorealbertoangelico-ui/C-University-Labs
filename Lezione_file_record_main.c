#include <string.h>
#include <stdio.h> // include tutte le funzioni relative ai file
#include <stdlib.h>
#define ERRORE_APERTURA_CODICE 10

int main(void) { // CONTROLLA TEAMS PK QUALCOSA NN WORKA
   FILE* file = fopen("nomefile.txt","r");
  // stessa cosa di quello sotto  if (file == NULL)
   if (!file) {
      printf("Non sono riuscito ad aprire il file\n");
       // exit(-1); sostiuito dall'errore nel return

       return ERRORE_APERTURA_CODICE;
   }
    printf("gestisco il file");
    char stringa1[64];
    char stringa2[64];
    float valore;

    fscanf(file, "%s",stringa1);
    printf("%s", stringa1);

    while (!feof(file)) {
        int valore_ritorno = fscanf(file,"%s%s%f",stringa1, stringa2, valore);
        if (valore_ritorno == 3)
            printf("%d : %s\n", valore_ritorno, stringa1);

    }

    fprintf(file, "%s%f\n", "Giorno 26", 22.2);


    fclose(file);   
}
