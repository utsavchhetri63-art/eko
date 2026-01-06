#include<stdio.h>
#include<math.h>
int main()
{
    int sec,min,hr;
    printf("Enter the valure in seconds");
    scanf("%d",&sec);
    hr=sec/3600;
    sec=sec%3600;
    min=sec/3600;
    sec=sec%3600;
    printf("The equivalent time is sec=%d\n, min=%d\n, hr=%d\n",sec,min,hr);
    return 0;

}