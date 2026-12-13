#include <stdio.h> 
#include <string.h> 
#define MAX 100 
// Structure declaration 
struct Fuel 
{ 
int billNo; 
char fuelType[20]; 
float price; 
float amount; 
float litres; 
}; 
// Array to store transactions 
struct Fuel f[MAX]; 
int count = 0; 
// Function declarations 
void displayMenu(); 
void addTransaction(char type[]); 
void viewTransactions(); 
int main() 
{ 
int choice; 
do 
{ 
displayMenu(); 
printf("\nEnter your choice: "); 
scanf("%d", &choice); 
switch(choice) 
{ 
case 1: 
addTransaction("Petrol"); 
break; 
case 2: 
addTransaction("Diesel"); 
break; 
case 3: 
viewTransactions(); 
break; 
case 4: 
printf("\nThank you! Visit Again.\n"); 
break; 
default: 
printf("\nInvalid choice! Try again.\n"); 
} 
}  
while(choice != 4); 
return 0; 
} 
// Function to display menu 
void displayMenu() 
{ 
printf("\n===== PETROL BUNK MANAGEMENT =====\n"); 
printf("1. Petrol\n"); 
printf("2. Diesel\n"); 
printf("3. View All Transactions\n"); 
printf("4. Exit\n"); 
}
// Function to add fuel transaction 
void addTransaction(char type[]) 
{ 
if(count >= MAX) 
{  
printf("\nTransaction storage is full!\n"); 
return; 
}
strcpy(f[count].fuelType, type); 
f[count].billNo = 1001 + count; 
printf("\nEnter price per litre: "); 
scanf("%f", &f[count].price); 
printf("Enter purchase amount: Rs."); 
scanf("%f", &f[count].amount); 
if(f[count].price <= 0 || f[count].amount <= 0) 
{ 
printf("\nInvalid price or amount!\n"); 
return;
}
f[count].litres = f[count].amount / f[count].price; 
printf("\n===== CUSTOMER BILL =====\n"); 
printf("Bill Number : %d\n", f[count].billNo); 
printf("Fuel Type   : %s\n", f[count].fuelType); 
printf("Price       : Rs.%.2f\n", f[count].price); 
printf("Amount      : Rs.%.2f\n", f[count].amount); 
printf("Litres      : %.2f\n", f[count].litres); 
count++; 
printf("\nTransaction added successfully!\n"); 
} 
// Function to view all transactions 
void viewTransactions() 
{ 
int i; 
if(count == 0) 
{ 
printf("\nNo transactions found!\n"); 
return; 
}
printf("\n===== ALL TRANSACTIONS =====\n"); 
for(i = 0; i < count; i++) 
{ 
printf("\nBill Number : %d", f[i].billNo); 
printf("\nFuel Type   : %s", f[i].fuelType); 
printf("\nPrice       : Rs.%.2f", f[i].price); 
printf("\nAmount      : Rs.%.2f", f[i].amount); 
printf("\nLitres      : %.2f\n", f[i].litres); 
}
}
