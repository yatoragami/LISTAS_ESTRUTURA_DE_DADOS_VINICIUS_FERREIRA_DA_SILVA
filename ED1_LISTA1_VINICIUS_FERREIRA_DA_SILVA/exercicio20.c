#include <stdio.h>

int main(){
    int v[10], pares[10], impares[10];
    int p=0, i=0;

    for(int j=0;j<10;j++){
        scanf("%d",&v[j]);

        if(v[j]%2==0){
            pares[p++] = v[j];
        }else{
            impares[i++] = v[j];
        }
    }

    printf("Pares:\n");
    for(int j=0;j<p;j++)
        printf("%d ",pares[j]);

    printf("\nImpares:\n");
    for(int j=0;j<i;j++)
        printf("%d ",impares[j]);

    return 0;
}
