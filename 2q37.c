#include<stdio.h>
int main(){
    int n,i,j;
    n=5;
    for ( i = 1; i <= 5; i++)
    {
        for ( j = 1; j <=i; j++)
        {
            printf("%d",1+j-1);
        }
        printf("\n");
        
    }
    return 0;
    
}