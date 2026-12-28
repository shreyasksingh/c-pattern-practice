#include <stdio.h>
int main(){
    int r,c,i;
    
    printf("In Which Shape You Like Make It,Using This '*':\nWrite No. of Rows:");
    scanf("%d",&r);
    printf("Write No. of Column:");
    scanf("%d",&c);
    for(int a=1;a<=r;a++){
        for(i=1;i<=c;i++){
            if(a==1||a==r){
            printf("* ");
            }
            else if(i==1||i==c){
                printf("* ");
            }
            else{
                printf("  ");
            }
        }
        printf("\n");
    }
    return 0;
}
