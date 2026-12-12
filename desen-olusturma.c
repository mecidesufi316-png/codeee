#include<stdio.h>
int main(){
    int m;
    printf("bir sayi giriniz:");
    scanf("%d",&m);
    
    for(int i=0; i<m; i++){
        for(int j=0; j<m ;j++){
            if((i==m/2 || j==2) || (m%2==0) &&(j==2/-1||i==m/2-1))
            printf("1");
            else
            printf("0");
        }
        printf("\n");
    }
    return 0;
}
