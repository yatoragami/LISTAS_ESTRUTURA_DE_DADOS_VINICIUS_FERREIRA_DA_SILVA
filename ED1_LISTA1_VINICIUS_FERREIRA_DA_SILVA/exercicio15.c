#include <stdio.h>

int existe(int v[], int tam, int valor){
    for(int i=0;i<tam;i++){
        if(v[i]==valor)
            return 1;
    }
    return 0;
}

int main(){
    int a[10], b[10], inter[10];
    int k=0;

    for(int i=0;i<10;i++)
        scanf("%d",&a[i]);

    for(int i=0;i<10;i++)
        scanf("%d",&b[i]);

    for(int i=0;i<10;i++){
        if(existe(b,10,a[i]) && !existe(inter,k,a[i])){
            inter[k++] = a[i];
        }
    }

    printf("Intersecao:\n");
    for(int i=0;i<k;i++)
        printf("%d ",inter[i]);

    return 0;
}
