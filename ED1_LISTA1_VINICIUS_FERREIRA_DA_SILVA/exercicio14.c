#include <stdio.h>

int main(){
    int v[6], somaPar=0, qtdImpar=0;

    for(int i=0;i<6;i++)
        scanf("%d",&v[i]);

    printf("Pares: ");
    for(int i=0;i<6;i++){
        if(v[i]%2==0){
            printf("%d ",v[i]);
            somaPar += v[i];
        }
    }

    printf("\nImpares: ");
    for(int i=0;i<6;i++){
        if(v[i]%2!=0){
            printf("%d ",v[i]);
            qtdImpar++;
        }
    }

    printf("\nSoma pares: %d\n",somaPar);
    printf("Qtd impares: %d\n",qtdImpar);

    return 0;
}
