#include<stdio.h>
int fun(int x){
    int fact =1;
    for(int i=2;i<=x;i++){
        fact=fact*i;
    }
    return fact;
}
int main(){
    int z;
    printf("Enter No of Rows :");
    scanf("%d",&z);
    for (int y=1;y<=z; y++){
        for (int x=1;x<=z-y; x++){
            printf("  ");
        }
        for (int x=1;x<=y; x++){
            int n=y-1;
            int r=x-1;
            int ncr= fun(n)/(fun(r)*fun(n-r));
            printf("%4d",ncr);
    }
    printf("\n");
    }
    return 0;
}
