/*wap tp print a marksheet of a student*/
#include<stdio.h>
int main(){
    char grade;
    int m1,m2,m3,m4,m5,tm;
    float pm;
    printf("Enter the marks scored in subject1 out of 100:\n");
    scanf("%d",&m1);
    printf("Enter the marks scored in subject1 out of 100:\n");
    scanf("%d",&m2);
    printf("Enter the marks scored in subject1 out of 100:\n");
    scanf("%d",&m3);
    printf("Enter the marks scored in subject1 out of 100:\n");
    scanf("%d",&m4);
    printf("Enter the marks scored in subject1 out of 100:\n");
    scanf("%d",&m5);
    /*total marks*/
    tm=m1+m2+m3+m4+m5;
    printf("the total marks scored by the student is:%d\n",tm);
    /*percentage marks*/
    pm=(tm*100)/500;
    printf("total percentage obtained :%f\n",pm);
    printf("\n---marks sheet---\n");
    printf("marks in subject1 : %d\n",m1);
    printf("marks in subject2 : %d\n",m2);
    printf("marks in subject3 : %d\n",m3);
    printf("marks in subject4 : %d\n",m4);
    printf("marks in subject5 : %d\n",m5);
    if (pm>=80){
        printf("The student has sequered #Grade A#\n");
        grade='A';
        printf("grade= %c\n",grade);
    }
    else if(pm>=70 && pm<80){
        printf("The student has sequered #Grade B#\n");
        grade='B';
        printf("grade= %c\n",grade);
    }
    else if(pm>=60 && pm<70){
        printf("The student has sequered #Grade C#\n");
        grade='C';
        printf("grade= %c\n",grade);
    }
    else if (pm>=50 && pm<60){
        printf("The student has sequered #Grade D#\n");
        grade='D';
        printf("grade= %c\n",grade);
    }
    else{
        printf("The student is failed\n");
        grade='F';
        printf("grade= %c\n",grade);
    }
    return 0;
}
