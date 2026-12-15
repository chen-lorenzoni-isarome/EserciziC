#include <stdio.h>
int main() {
    int settimane, euro, salvadanaio;
    salvadanaio=15;
    printf("Per quante settimane vuoi mettere i soldi?");
    scanf("%d",&settimane);
    for (int i=0;i<settimane;i++) {
        printf("quanti soldi hai messo questa settimana?");
        scanf("%d",&euro);
        salvadanaio=salvadanaio+euro;
    }
    printf("nel salvadanaio ci sono %d euro",salvadanaio);
//ciao mondo














    return 0;
}