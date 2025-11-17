// #include <stdio.h>
// #include <math.h>
// int main() {
//     int start, end, num, remainder, digits, sum;
//     // User input for range
//     printf("Enter the start of the range:");
//     scanf("%d",start);
//     printf("Enter the end of the range:");
//     scanf("%d",end);
//     printf("Armstrong numbers between %d and %d are:\n", start, end);
//     // Loop through the given range
//     for (num = start; num <= end; num++) {
//         sum = 0;
//         digits = 0;
//         int temp = num;
//         // Calculate the number of digits
//         while (temp != 0) {
//             temp /= 10;
//             digits++;
//             }
//             temp = num;
//         // Calculate the sum of the digits raised to the power of the number of digits
//         while (temp != 0) {
//             remainder = temp % 10;
//             sum += pow(remainder, digits);
//             temp /= 10;
//         }
//         // Check if the sum equals the original number

//         if (sum == num) {
//             printf("%d", num);
//         }
//     }
//     printf("\n");
//     return 0;
// }
// #include<stdio.h>

// int main(){
//     int marks[2][3];
//         for(int i=0;i<2;i++){
//             for(int j=0;j<3;j++){
//                 printf("marks of %dth student in %dth subject:",i+1,j+1);
//                 scanf("%d",&marks[i][j]);
//             }
//         }
//         printf("the marks matrix is :\n");
//         for(int i=0;i<2;i++){
//             for (int j=0;j<3;j++){
//                 printf("%d\t",marks[i][j]);
//             }
//             printf("\n");
//         }
//         return 0;
//}
// #include<stdio.h>
// #include<string.h>
// struct book{//Structure is the collection of variables of different datatypes (heterogeneous elements) under a single name.
//     int b;
//     char name[25];//this are called members of structure book
//     int price;
// }b1,b2;//this are called structure variables.
// void main(){
//     printf("enter the value of b:\n");
//     scanf("%d",&b1.b);
//     printf("enter the name of the book\n");
//     strcpy(b2.name,"dilip's book");
//     printf("the value of b is : %d\n",b1.b);
//     printf("the price of book is : %s\n",b2.name);
// }   
// #include<stdio.h>
// union books{
//     int i;
//     float f;
//     char a;
// }u1;
// void main(){
//     u1.f=5.5;
//     printf("the value of f;loat is : %f \n",u1.f);
//     u1.i=4;
//     printf("the value of integer is %d \n",u1.i);
//     printf("the value of f;loat is : %f \n",u1.f);
    

// }
// #include <stdio.h>

// #include <string.h>

// struct Person {

// char name[50]; // Array of 50 characters

// int age; // Integer

// float height; // Float

// };

// int main() {

// // Declare a structure variable

// struct Person person1;

// // Assign values to the members

// strcpy(person1.name, "Alice");

// person1.age = 30;

// person1.height = 5.5;

// // Print the size of each member and the total size of the structure

// printf("Size of name: %zu bytes\n", sizeof(person1.name)); // Typically 50
// //bytes

// printf("Size of age: %zu bytes\n", sizeof(person1.age)); // Typically 4 bytes

// printf("Size of height: %zu bytes\n", sizeof(person1.height)); // Typically 4
// //bytes

// printf("Total size of structure: %zu bytes\n", sizeof(person1)); // Total size
// //including padding

// return 0;

//}
// #include <stdio.h>

// union Data {

// int intValue; // Integer

// float floatValue; // Float

// char charValue; // Character

// };

// int main() {

// // Declare a union variable

// union Data data;

// // Assign values to different members

// data.intValue = 10;

// printf("Size of intValue: %zu bytes\n",
// sizeof(data.intValue)); // Typically 4 bytes

// data.floatValue = 15.5;

// printf("Size of floatValue: %zu bytes\n",
// sizeof(data.floatValue)); // Typically 4 bytes

// data.charValue = 'A';

// printf("Size of charValue: %zu bytes\n",
// sizeof(data.charValue)); // Typically 1 byte

// // The size of the union is the size of the largest member

// printf("Total size of union: %zu bytes\n", sizeof(data)); // Size
// //of the largest member

// return 0;

// }
// #include<stdio.h>
// struct date{
//     int day;
//     int month;
//     int year;
// };

// struct doom{
//     char dr[50];
//     struct date dob;
// };
// void main(){
//     struct doom student;
//     printf("enter the name of the dr : ");
//     fgets(student.dr,sizeof(student.dr),stdin);
//     printf("the name of the dr: %s\n",student.dr);
//     struct date date;
//     printf("enter the day/month/year of birth :");
//     scanf("%d%d%d",&student.dob.day,&student.dob.month,&student.dob.year);
//     printf("the date of birth of the dr is: %d/%d/%d",student.dob.day,student.dob.month,student.dob.year);
//     }
//  
// #include <stdio.h>
// #include <stdlib.h>

// int main() {
//     FILE *file;
//     char buffer[256];   // Buffer for reading file content
//     char newContent[256]; // Buffer for new content

//     // Step 1: Open the file in read+write mode
//     file = fopen("example.txt", "r+");
//     if (file == NULL) {
//         perror("Error opening file");
//         return 1;
//     }

//     // Step 2: Read and display the current file content
//     printf("Current file content:\n");
//     while (fgets(buffer, sizeof(buffer), file) != NULL) {
//         printf("%s", buffer);
//     }

//     // Step 3: Ask user for new content
//     printf("\nEnter new content to add to the file: ");
//     fgets(newContent, sizeof(newContent), stdin);

//     // Step 4: Append new content to the file
//     fseek(file, 0, SEEK_END); // Move the pointer to the end of the file
//     fprintf(file, "%s", newContent);

//     // Step 5: Reset file pointer to the beginning and display the updated content
//     rewind(file); // Move the pointer back to the start of the file

//     printf("\nUpdated file content:\n");
//     while (fgets(buffer, sizeof(buffer), file) != NULL) {
//         printf("%s", buffer);
//     }

//     // Close the file
//     fclose(file);

//     return 0;
// }
// #include<stdio.h>
// int main(){
//     int a[10]={1,2,3,3,4,5,6};
//     int sum=0;
//     for(int i=0;i<10;i++){
//         sum+=a[i];
//         printf("%d\t",a[i]);
//     }
//     printf("\nthe sum of elements in the array =%d\n",sum);
//}
// #include <stdio.h>

// int main() {
//     // Predefined 2x2 matrices
//     int mat1[2][2] = {{1, 2}, {3, 4}};
//     int mat2[2][2] = {{5, 6}, {7, 8}};
//     int result[2][2] = {0};  // Resultant matrix initialized to 0

//     // Matrix multiplication
//     for (int i = 0; i < 2; i++) {
//         for (int j = 0; j < 2; j++) {
//             for (int k = 0; k < 2; k++) {
//                 result[i][j] += mat1[i][k] * mat2[k][j];
//             }
//         }
//     }
//     for (int i = 0; i < 2; i++) {
//         for (int j = 0; j < 2; j++) {
//             printf("%d ", mat1[i][j]);
//         }
//         printf("\n");
//     }
//     printf("\n");
//     for (int i = 0; i < 2; i++) {
//         for (int j = 0; j < 2; j++) {
//             printf("%d ", mat2[i][j]);
//         }
//         printf("\n");
//     }
//      printf("\n");

//     // Print the resultant matrix
//     printf("Resultant Matrix:\n");
//     for (int i = 0; i < 2; i++) {
//         for (int j = 0; j < 2; j++) {
//             printf("%d ", result[i][j]);
//         }
//         printf("\n");
//     }

//     return 0;
// }
// #include <stdio.h>
// #include <stdlib.h>

// int main() {
//     int a[100]; // Array with a maximum size of 100
//     int element, i, loc, size, n = 0, j = 0;

//     // Input array size and elements
//     printf("Enter the size of an array\n");
//     scanf("%d", &size);

//     printf("Enter %d array elements\n", size);
//     for (i = 0; i < size; i++) {
//         scanf("%d", &a[i]);
//     }

//     // Display the array before insertion
//     printf("List before Insertion: ");
//     for (i = 0; i < size; i++) {
//         printf("%d ", a[i]);
//     }

//     // Insertion operation
//     printf("\nEnter an element to insert\n");
//     scanf("%d", &element);
//     printf("Enter a position to insert an element %d\n", element);
//     scanf("%d", &loc);

//     loc--; // Adjusting position to zero-based index

//     // Shift elements to make space
//     for (i = size - 1; i >= loc; i--) {
//         a[i + 1] = a[i];
//     }
//     a[loc] = element; // Insert the element at the specified location
//     size++; // Increase the size after insertion

//     // Display the array after insertion
//     printf("\nList after Insertion: ");
//     for (i = 0; i < size; i++) {
//         printf("%d ", a[i]);
//     }

//     // Deletion operation
//     printf("\nEnter an element to delete\n");
//     scanf("%d", &n);

//     // Find the element to delete and shift the remaining elements
//     for (i = 0; i < size; i++) {
//         if (a[i] == n) {
//             for (j = i; j < (size - 1); j++) {
//                 a[j] = a[j + 1]; // Shift elements to the left
//             }
//             size--; // Decrease the size after deletion
//             break; // Exit the loop after deleting the element
//         }
//     }

//     // Display the array after deletion
//     printf("List after deletion\n");
//     for (i = 0; i < size; i++) {
//         printf("%d ", a[i]);
//     }

//     return 0;
// }
// #include<stdio.h>

// void main()

// {

//     int a[ ]={1,2,3,4,5},i, temp,n=5;

//     printf("\n array before interchange");

//     for(i=0;i<n;i++)

//     printf("\t%d",a[i]);

//     for(i=0;i<n-1;i+=2)

//     {

//         temp=a[i];

//         a[i]=a[i+1];

//         a[i+1]=temp;

//     }

//     //Array Manipulation- Swapping values in an array
//     //in C

//     printf("\n array after interchange");

//     for(i=0;i<n;i++)

//     printf("\t%d",a[i]);
// }


#include<stdio.h>
int main(){
    FILE*file;
    char ch[200];
    file= fopen("file.txt","r+");
    if(file==NULL){
        printf("error");
        return 1;
    }
    printf("content of the file:\n");
    while(fgets(ch,sizeof(ch),file)!=NULL){
        printf("%s",ch);
    }
    fprintf(file,"niggas");
    fseek(file,0,SEEK_SET);
    fprintf(file,"good day");

    fclose(file);
    return 0;
}

