#include <stdio.h>
#include "contact.h"

int main() {
    int choice;
    AddressBook addressBook;
    //addressBook.contactCount = 0;

    initialize(&addressBook); // Initialize the address book

    do {
      printf("\n╔══════════════════════════════════════════════╗\n");
        printf("║           ✧  ADDRESS BOOK MENU  ✧            ║\n");
        printf("╠══════════════════════════════════════════════╣\n");
        printf("║  1. Create Contact     📂                    ║\n");
        printf("║  2. Search Contact     🔍                    ║\n");
        printf("║  3. Edit Contact       ✏️                     ║\n");
        printf("║  4. Delete Contact     ❌                    ║\n");
        printf("║  5. List All Contacts  📋                    ║\n");
        printf("║  6. Exit               🚪                    ║\n");
        printf("╚══════════════════════════════════════════════╝\n");
        printf("Enter your choice: ");
        if(scanf("%d", &choice)==1)
        {
        
         switch (choice) {
            case 1:
                createContact(&addressBook);
                break;
            case 2:
                searchContact(&addressBook);
                break;
            case 3:
                editContact(&addressBook);
                break;
            case 4:
                deleteContact(&addressBook);
                break;
            case 5:
                printf(WHITE"Select sort criteria:"RESET"\n");
                printf("1. Sort by name\n");
                printf("2. Sort by phone\n");
                printf("3. Sort by email\n");
                printf(WHITE"Enter your choice: "RESET);
                int sortChoice;
                scanf("%d", &sortChoice);
                if(sortChoice>=1 && sortChoice<=3)
                {
                   listContacts(&addressBook,sortChoice);
                }
                else 
                {
                    printf(RED"Error:Input is Invalid,Tryagain"RESET);
                }
                break;
            case 6:
                printf(GREEN"Saving and Exiting..."RESET"\n");
                saveContactsToFile(&addressBook);
                break;
            default:
                printf(RED"Invalid choice. Please try again."RESET"\n");
        }
    } 
    else
    {
        printf(RED"Error: Invalid input. Try again."RESET"\n");
        while (getchar() != '\n');

    }  
}
while (choice != 6);
     return 0;
}
