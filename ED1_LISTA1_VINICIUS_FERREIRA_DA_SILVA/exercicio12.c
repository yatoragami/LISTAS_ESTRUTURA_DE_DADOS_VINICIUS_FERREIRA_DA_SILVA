#include <stdio.h>

int main(){
    float v[5], soma=0, maior, menor;

    for(int i=0;i<5;i++){
        scanf("%f",&v[i]);
        soma+=v[i];
    }

    maior = menor = v[0];

    for(int i=1;i<5;i++){
        if(v[i]>maior) maior=v[i];
        if(v[i]<menor) menor=v[i];
    }

    printf("Maior: %.2f\n",maior);
    printf("Menor: %.2f\n",menor);
    printf("Media: %.2f\n",soma/5);

    return 0;
}
