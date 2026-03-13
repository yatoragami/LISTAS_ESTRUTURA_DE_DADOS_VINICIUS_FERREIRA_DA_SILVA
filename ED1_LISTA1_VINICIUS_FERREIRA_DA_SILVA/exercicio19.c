#include <stdio.h>

int existe(int v[], int tam, int valor){
    for(int i=0;i<tam;i++)
        if(v[i]==valor) return 1;
    return 0;
}

int main(){
    int v[10];
    int num, i=0;

    while(i<10){
        scanf("%d",&num);

        if(!existe(v,i,num)){
            v[i]=num;
            i++;
        }else{
            printf("Numero repetido. Digite outro:\n");
        }
    }

    printf("Vetor final:\n");
    for(i=0;i<10;i++)
        printf("%d ",v[i]);

    return 0;
}
