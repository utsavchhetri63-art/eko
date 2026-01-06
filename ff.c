#include<stdio.h>
#include<math.h>
int main()
{
    int n,r1,r2,r3,r4,s=0;
    printf("Enter a 3 digit number n");
    scanf("%d",&n);
    r1=n%10;
    n=n/10;
    r2=n%10;
    n=n/10;
    r3=n;
    s=r1+r2+r3;
    printf("The sum of individual digits of 3 digit number is %d",s);
    return 0;

}
