//wap to add two numbers using macros
#include<stdio.h>
#define multply(x,y)(x*y)
#define pi 3.14
#define area(a)(pi*(a)*(a))
int main(){
    int x,y,sum,a;
    scanf("%d%d",&x,&y);
    printf("value of x&y:");
    sum=multply(x,y);
    printf("addition of  x and y is %d",sum);
    printf("enter the radius value of a circle:");
    scanf("%d",&a);
    int b = area(a);
    printf("area of the circle of radius %d is : %d",a,b);
    return 0;
}

// #include<stdio.h>
// #define ADD(x,y)(x+y)
// int main(){
//     int x=9.5;
//     printf("x=%d",x);
// }
// #include<stdio.h>
// int mani(){
//     int a=2,b=4;
//     printf("values of a & b before swapping is %d  &  %d\n",a,b);
//     a=a+b;
//     b=a-b;
//     a=a-b;
//     printf("values of a & b after swapping is %d  &  %d\n",a,b);
//     return 0;
// }
