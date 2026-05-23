#include<stdio.h>
#include<limits.h>
int main(){
    long long int factorial=1;
    int n;
    scanf("%d",&n);
    for(int i=1;i<=n;i++)
    {
        if(n==0){
            printf("factorial of 0=1");
        }
        else
        {
            factorial=factorial*i;
        }
    }
    if(factorial>INT_MAX||factorial<INT_MIN){
        printf("overflow occured");
    }
    else
    printf("%d",factorial);
}
