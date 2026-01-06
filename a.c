#include<stdio.h>
int main()
{
    int a,b;
    printf("enter the value of a,b");
    scanf("%d %d", &a,&b);
    if (a>b){
        printf("a is the greatest number\n");
    } 
    else if (b>a){
        printf("b is the greatest number\n");
    }
    else {
        printf("Both numbers are equal\n");
    }
    
    return 0;

}