//
// Created by chen.lorenzoni_isaro on 16/12/2026.
//
#include <stdio.h>
    int main() {
        int n,i,consumo[i],zero,sommatotale,media,consumomin,consumomax;
        sommatotale=0;
        media=0;
        consumomax=-101;
        consumomin=101;
        do {

            printf ("quanti numeri di giorni vuoi montorare(inserisci un numero tra 2 e 31)");
            scanf("%d",&n);

        }while (n<2 || n>31);
        for (i=0;i<n;i++) {
            do {

                printf("quanto hai consumato in questo giorno?");
                scanf("%d",&consumo[i]);



            }while (consumo[i]<0 || consumo[i]>50);
        }
        do {
            printf("menu\n1.riepilogo consumi\n2.statistiche\ninserisci un numero:");
            scanf("%d",&zero);
            if (zero==1) {
                for (i=0;i<n;i++) {
                    printf("Giorno %d: %d kWh\n",i+1 ,consumo[i]);
                }

            }else if (zero==2) {
                for (i=0;i<n;i++) {
                    sommatotale=sommatotale+consumo[i];
                    media=sommatotale/n;
                    if (consumo[i]>consumomax) {
                        consumomax=consumo[i];
                    }

                    if (consumo[i]<consumomin) {
                        consumomin=consumo[i];
                    }

                }
                printf("la somma totale e':%d kWh\n",sommatotale);
                printf("la media e': %d kWh\n",media);
                printf("il consumomax e'%d\n",consumomax);
                printf("il consumomin e'%d\n",consumomin);
            }


        }while (zero!=0);


    }