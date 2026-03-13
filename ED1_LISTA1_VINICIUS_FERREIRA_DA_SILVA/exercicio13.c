#include <stdio.h>

int main(){
    int v[5], maior, menor, posMaior=0, posMenor=0;

    for(int i=0;i<5;i++)
        scanf("%d",&v[i]);

    maior = menor = v[0];

    for(int i=1;i<5;i++){
        if(v[i]>maior){
            maior=v[i];
            posMaior=i;
        }
        if(v[i]<menor){
            menor=v[i];
            posMenor=i;
        }
    }

    printf("Maior na posicao: %d\n",posMaior);
    printf("Menor na posicao: %d\n",posMenor);

    return 0;
}
