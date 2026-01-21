/******************************************************************************

                            Online C Compiler.
                Code, Compile, Run and Debug C program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/

#include <stdio.h>

struct Account {
    unsigned int account_number;
    char account_type;
    char *last_name;
    char *first_name;
    float balance;
    char reserved[6];
};

int main()
{

    struct Account account; // create the account instance for measurement
    
    printf("Size of account_number: %d bytes\n", sizeof(account.account_number)); // measuring the variables of the struct
    printf("Size of account_type: %d bytes\n", sizeof(account.account_type));
    printf("Size of last_name: %d bytes\n", sizeof(account.last_name));
    printf("Size of first_name: %d bytes\n", sizeof(account.first_name));
    printf("Size of balance: %d bytes\n", sizeof(account.balance));
    printf("Size of reserved: %d bytes\n\n", sizeof(account.reserved));
    
    char ch;
    printf("Size of char: %d bytes\n", sizeof(ch)); // Measures the size of a actual value, not a pointer.
    
    short a;
    printf("Size of short: %d bytes\n", sizeof(a));
    
    int b;
    printf("Size of int: %d bytes\n", sizeof(b));

    long c;
    printf("Size of long: %d bytes\n", sizeof(c));
    
    double d;
    printf("Size of double: %d bytes\n", sizeof(d));
    
    int *intpointer;
    printf("Size of intpointer: %d bytes\n", sizeof(intpointer)); // Measure the size of the pointer.
    // same for all of them because the pointer is decided
    // by the bits ofthe system
    // (64 bits for 64 bit system, aka 8 bytes, 32 for 32, or 4 bytes)
    
    printf("Size of Account: %d bytes\n", sizeof(struct Account)); // Measure the size the struct takes up in memory
    
    struct Account *accountPointer;
    
    printf("Size of pointer to Account: %d bytes\n", sizeof(accountPointer)); // measure the account pointer (same as above)
    
    

    return 0;
}