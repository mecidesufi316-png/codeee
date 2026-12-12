#include<stdio.h>
int main(){
    int a[3]={1,2,3};
    int b[4]={10,20,30,40};
    int c[7];
    int i,j;
    
    for(i=0;i<3;i++){
        c[i]=a[i];
    }
    
    for(j=0;j<4;j++){
        c[3+j]=b[j];
    }
    for(i=0;i<7;i++){
        printf("%d\t",c[i]);
    }
    return 0;
    
}
