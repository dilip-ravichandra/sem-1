/*wap to create a arithematic calculator*/
#include<stdio.h>
int main(){
    printf("***----------***\n1.Addition\n2.Subtraction\n3.Multiplication\n4.division\n***-----------***\n");
    int choice;
    printf("ENTER YOUR CHOICE:\n");
    scanf("%d",&choice);
    int num1,num2;
    printf("Enter the value of 1st number:\n");
    scanf("%d",&num1);
    printf ("Enter the value of 2nd number:\n");
    scanf("%d",&num2);
    if (choice==1){
        printf("Addition off the two numbers= %d\n",num1+num2);
    }
    else if(choice==2){
        printf("subtraction of the two numbers = %d\n",num1-num2);
    }
    else if(choice==3){
        printf("multiplycation of the two numbers = %d\n",num1*num2);
    }
    else if(choice==4){
        printf("the division of the two number=%d\n",num1/num2);
    }
    else{
        printf("!Invalid Choice!\n");
    }
    return 0;
}