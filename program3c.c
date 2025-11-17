#include<stdio.h>
int main(){
    int nou;float TB;
    printf("Enter number of units of electicity bill:\n");
    scanf("%d",&nou);
    if (nou<=50){
        TB=4*nou;
    }
    else if(nou<=150){
        TB=4*50+(nou-50)*6;
    }
    else if(nou<=250){
        TB=4*50+100*6+(nou-150)*7;
    }
    else{
        TB=4*50+6*100+7*150+(nou-250)*8;
    }
    /*adding 20% additional charges to the total bill*/
    TB+=TB*0.2;
    printf("**Total bill**=%f\n",TB);
    return 0;
}