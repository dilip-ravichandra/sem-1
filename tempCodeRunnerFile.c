// #include <stdio.h>

// int main() {
//     int n, position;

//     // Input the size of the array
//     printf("Enter the number of elements in the array: ");
//     scanf("%d", &n);

//     int arr[n];

//     // Input the array elements
//     printf("Enter the array elements: ");
//     for (int i = 0; i < n; i++) {
//         scanf("%d", &arr[i]);
//     }

//     // Input the position to delete
//     printf("Enter the position of the element to delete: ");
//     scanf("%d", &position);

//     // Adjust for 1-based index
//     position--;

//     // Check for valid position
//     if (position < 0 || position >= n) {
//         printf("Invalid position! Please enter a valid position.\n");
//         return 0;
//     }

//     // Delete the element by shifting
//     for (int i = position; i < n - 1; i++) {
//         arr[i] = arr[i + 1];
//     }

//     // Print the resulting array
//     printf("Array after deletion: ");
//     for (int i = 0; i < n - 1; i++) {
//         printf("%d ", arr[i]);
//     }
//     printf("\n");

//     return 0;
//}
// #include<stdio.h>
// int fab(int);
// int main(){
//     return 0;
//     int n=4,i;
//     for( i=0;i<=n;i++){
//         printf("%d\t",fab(i));
//         }
//     return 0;
// }
// int fab(int a){
//     if (a==0){
//         return 0;
//     }
//     else if(a==1){
//         return 1;
//     }
//     else{
//         return fab(a-1)+fab(a-2);
//     }

// }
// #include<stdio.h>
// int fab(int n){
//     if (n==0){
//         return 0;
//     }
//     else if(n==1){
//         return 1;
//     }
//     else{
//         return fab(n-1)+fab(n-2);
//     }
// }
// int main(){
//     int n,i;
//     scanf("%d",&n);
//     if(n<0){
//         printf("!!Enter a {+} int");
//     }
//     else{
//         printf("fibb series required");
//         for(i=0;i<n;i++){
//             printf(" %d\t",fab(i));
//         }
//     }
//     return 0;

// }
// #include<stdio.h>
// int fac(int n){
//     if(n==0){
//         return 1;
//     }
//     else if(n==1){
//         return 1;
//     }
//     else{
//         return n * fac(n-1);
//     }

// }
// int main(){
//     int n;
//     printf("which number u want to find the factorial for:");
//     scanf("%d",&n);
//     int result = fac(n);
//     printf("the factorial of %d is : %d",n,result);
//     return 0;
// }
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// Structure to store customer information
typedef struct {
    int id;                 // Customer ID
    char name[50];          // Customer name
    char phone[15];         // Phone number
    float balance;          // Outstanding balance
} Customer;

// Maximum number of customers
#define MAX_CUSTOMERS 100

// Function prototypes
void displayMenu();
void addCustomer(Customer customers[], int *count);
void displayCustomers(const Customer customers[], int count);
void generateBill(Customer customers[], int count);
int searchCustomer(const Customer customers[], int count, int id);

int main() {
    Customer customers[MAX_CUSTOMERS];  // Array to store customer records
    int count = 0;                     // Current number of customers
    int choice;

    printf("=====================================\n");
    printf("       TELECOM BILLING SYSTEM        \n");
    printf("=====================================\n");

    // Main menu loop
    while (1) {
        displayMenu();
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                addCustomer(customers, &count);
                break;
            case 2:
                displayCustomers(customers, count);
                break;
            case 3:
                generateBill(customers, count);
                break;
            case 4:
                printf("Thank you for using the Telecom Billing System!\n");
                exit(0);
            default:
                printf("Invalid choice! Please try again.\n");
        }
    }

    return 0;
}

// Function to display the main menu
void displayMenu() {
    printf("\n============== MENU ==============\n");
    printf("1. Add New Customer\n");
    printf("2. Display All Customers\n");
    printf("3. Generate Bill for a Customer\n");
    printf("4. Exit\n");
    printf("==================================\n");
}

// Function to add a new customer
void addCustomer(Customer customers[], int *count) {
    if (*count >= MAX_CUSTOMERS) {
        printf("Error: Customer list is full!\n");
        return;
    }

    printf("\nEnter Customer ID: ");
    scanf("%d", &customers[*count].id);
    printf("Enter Customer Name: ");
    scanf(" %[^\n]s", customers[*count].name);  // Reading string with spaces
    printf("Enter Phone Number: ");
    scanf("%s", customers[*count].phone);
    printf("Enter Initial Balance: ");
    scanf("%f", &customers[*count].balance);

    (*count)++;
    printf("Customer added successfully!\n");
}

// Function to display all customer details
void displayCustomers(const Customer customers[], int count) {
    if (count == 0) {
        printf("\nNo customers to display!\n");
        return;
    }

    printf("\n======== Customer List ========\n");
    printf("ID\tName\t\tPhone\t\tBalance\n");
    printf("-------------------------------------\n");

    for (int i = 0; i < count; i++) {
        printf("%d\t%s\t\t%s\t%.2f\n",
               customers[i].id,
               customers[i].name,
               customers[i].phone,
               customers[i].balance);
    }

    printf("-------------------------------------\n");
}

// Function to search for a customer by ID
int searchCustomer(const Customer customers[], int count, int id) {
    for (int i = 0; i < count; i++) {
        if (customers[i].id == id) {
            return i;  // Return the index of the customer
        }
    }
    return -1;  // Return -1 if not found
}

// Function to generate a bill for a customer
void generateBill(Customer customers[], int count) {
    if (count == 0) {
        printf("\nNo customers available for billing!\n");
        return;
    }

    int id, customerIndex;
    float callRate = 0.5;  // Rate per minute
    int minutes;

    printf("\nEnter Customer ID for Billing: ");
    scanf("%d", &id);

    // Search for the customer
    customerIndex = searchCustomer(customers, count, id);
    if (customerIndex == -1) {
        printf("Error: Customer with ID %d not found!\n", id);
        return;
    }

    printf("Enter Call Duration (in minutes): ");
    scanf("%d", &minutes);

    // Calculate the bill
    float billAmount = minutes * callRate;
    customers[customerIndex].balance += billAmount;

    printf("\nBill Generated Successfully!\n");
    printf("Customer Name: %s\n", customers[customerIndex].name);
    printf("Phone Number: %s\n", customers[customerIndex].phone);
    printf("Call Duration: %d minutes\n", minutes);
    printf("Bill Amount: %.2f\n", billAmount);
    printf("Updated Balance: %.2f\n", customers[customerIndex].balance);
}