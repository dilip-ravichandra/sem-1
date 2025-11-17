/*WAP TO FIND ROOTS OF QADRATIC EQUATION*/
#include<stdio.h>
#include<math.h>
#define discriminant(a,b,c)((b*b)-(4*a*c))
int main(){
    float D,a,b,c,r1,r2;
    printf("the values of a,b,c are:\n");
    scanf("%f%f%f",&a,&b,&c);
    D=discriminant(a,b,c);
    if(D > 0){
        r1=((-b)+sqrt(D))/2*a;
        r2=((-b)-sqrt(D))/2*a;
        printf("two real and diffrent root are :%.2f %.2f\n",r1,r2);
    }
    else if(D==0) {
        r2=(-b)/2*a;
        printf("root1 = root2= %.2f \n",r2);
        printf("both the roots are equal\n");
    }
    else{
        float r=(-b)/2*a;        /*here "r" indicates real and i indicate imaginary roots of the equation*/
        float i=sqrt(-D)/2*a;
        printf("the root1=%.2f+%.2fi\n",r,i);
        printf("the root2=%2.f-%.2fi\n",r,i);
    }
    return 0;
}