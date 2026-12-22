//
// Created by chen.lorenzoni_isaro on 22/12/2026.
//
#include<stdio.h>
int main() {
    int natale[5] ={23,45,27,98,33};
    int MAX,indiceMAX;

    MAX=natale[0];
    indiceMAX=0;
    for (int i=1;i<5;i++) {
        if (MAX<natale[i]) {
            MAX=natale[i];
            indiceMAX=i;
        }
    }




}