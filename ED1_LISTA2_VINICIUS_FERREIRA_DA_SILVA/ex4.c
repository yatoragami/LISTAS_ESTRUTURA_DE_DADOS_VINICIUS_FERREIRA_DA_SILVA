#include <stdio.h>
int main() {
    int m[3][3], menor, maior;
    for(int i=0;i<3;i++)
        for(int j=0;j<3;j++){
            scanf("%d", &m[i][j]);
            if(i==0 && j==0) menor=maior=m[i][j];
            if(m[i][j]<menor) menor=m[i][j];
            if(m[i][j]>maior) maior=m[i][j];
        }
    printf("Menor: %d\nMaior: %d\n", menor, maior);
}
