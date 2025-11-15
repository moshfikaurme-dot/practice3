#include<stdio.h>
int main(){
    int a,b,sum;
    float remainder,avg=sum/2;
    
    printf("enter the value of a:\n");
    scanf("%d",&a);

    printf("enter the value of b:\n");
    scanf("%d",&b);
    sum=a+b;

    printf("the summation of a&b is: %d\n",sum);
    int multiplication=a*b,divition=b/a;
    remainder= a%b , avg=sum/2;

    printf("the average of a,b is %.2f.\nthe multiplication of a,b is %d.\nthe divition of a,b is %d.\n",avg,multiplication ,divition);
    printf("themodulas of a and b is %.3f.",remainder);
    return 0;

}