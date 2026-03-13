#include <stdio.h>

int existe(int v[], int tam, int valor){
    for(int i=0;i<tam;i++)
        if(v[i]==valor) return 1;
    return 0;
}

int main(){
    int a[5], y[5];
    int soma[5], prod[5];
    int inter[5], dif[5], uniao[10];
    int k1=0,k2=0,k3=0;

    for(int i=0;i<5;i++)
        scanf("%d",&a[i]);

    for(int i=0;i<5;i++)
        scanf("%d",&y[i]);

    for(int i=0;i<5;i++){
        soma[i] = a[i] + y[i];
        prod[i] = a[i] * y[i];
    }

    for(int i=0;i<5;i++){
        if(!existe(y,5,a[i]))
            dif[k1++] = a[i];
    }

    for(int i=0;i<5;i++){
        if(existe(y,5,a[i]))
            inter[k2++] = a[i];
    }

    for(int i=0;i<5;i++){
        if(!existe(uniao,k3,a[i]))
            uniao[k3++] = a[i];
    }

    for(int i=0;i<5;i++){
        if(!existe(uniao,k3,y[i]))
            uniao[k3++] = y[i];
    }

    printf("Soma:\n");
    for(int i=0;i<5;i++) printf("%d ",soma[i]);

    printf("\nProduto:\n");
    for(int i=0;i<5;i++) printf("%d ",prod[i]);

    printf("\nDiferenca:\n");
    for(int i=0;i<k1;i++) printf("%d ",dif[i]);

    printf("\nIntersecao:\n");
    for(int i=0;i<k2;i++) printf("%d ",inter[i]);

    printf("\nUniao:\n");
    for(int i=0;i<k3;i++) printf("%d ",uniao[i]);

    return 0;
}
