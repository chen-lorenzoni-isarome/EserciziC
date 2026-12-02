    /*
File: main.c
Data: 17/11/2026
Autore Chen Lorenzoni
Scopo: Analisi delle temperature giornaliere ES. 6
*/
#include <stdio.h>

int main(void) {
    int Ngiorni, i,tem_giorno,somma,media,max,min,Gmax,Gmin,Gmedia,Gsottozero,tem_superata,tem_inferiore;

    somma=0;
    media=0;

    do{
        printf("inserisci il N di giorni da analizzare (compreso tra 1 e 30):");
        scanf("%d",&Ngiorni);
    } while (Ngiorni < 1 || Ngiorni >30);
    int temperature[Ngiorni];

    max=-101;
    min=101;
    Gmax=0;
    Gmin=0;
    Gmedia=0;
    Gsottozero=0;
    tem_superata=0;
    tem_inferiore=0;


    for (i=0;i<Ngiorni;i++) {

        do{
            printf("inserisci la temparatura del giorno (compreso tra -20 e 45):");
            scanf("%d",&tem_giorno);
        }while (tem_giorno < -20 || tem_giorno > 45);
        temperature[i] = tem_giorno;
        somma=somma+tem_giorno;

        if (tem_giorno> max) {
            max=tem_giorno;
            Gmax=Gmax+1;

        }

        if (tem_giorno<min) {
            min=tem_giorno;
            Gmin=Gmin+1;
        }

    }
    media=somma/Ngiorni;
    for (i=0;i<Ngiorni-1;i++){
        if (temperature[i]>media) {
            Gmedia=Gmedia+1;
        }
// controllare
        if (temperature[i]<0) {
            Gsottozero=Gsottozero+1;
        }
        if (temperature[i+1]>temperature[i]) {
            tem_superata=tem_superata+1;
        }
        if (temperature[i+1]<temperature[i]) {
            tem_inferiore=tem_inferiore+1;
        }


    }










    printf("la media e':%d\n",media);
    printf("i giorni con la temperatura sopra la media sono stati:%d\n",Gmedia);
    printf("il max e': %d\n", max);
    printf("Ottemuto il giorno: %d\n", Gmax);
    printf("il min  e':%d\n",min);
    printf("Ottemuto il giorno: %d\n", Gmin);
    printf("i giorni con la temperatura sottozero sono stati:%d\n",Gsottozero);
    printf("quante volte la temparatura viene superata:%d\n",tem_superata);
    printf("quante volte la temparatura e' stata inferiore al giorno precedente:%d\n",tem_inferiore);



}
