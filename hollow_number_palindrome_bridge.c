#include <stdio.h>
int main(){
    int r;
    printf("Write No. of Rows:");
    scanf("%d",&r);
    for(int a=1;a<=r;a++){
        if(a==1){
        for(int k=1;k<=2*r-a;k++){
            if(k<=r){
            printf("%d ",k);
            }
            else if(k>r){
            printf("%d ",2*r-k);
            
            }
        }
        }
        else{
        for(int k=1;k<=r+1-a;k++){
            printf("%d ",k);
        }
        for(int k=1;k<=2*a-3;k++){
            printf("  ");
        }
        for(int k=1;k<=r+1-a;k++){
            printf("%d ",(r+2-a)-k);
        }
        }
        printf("\n");
    }
    return 0;
}
