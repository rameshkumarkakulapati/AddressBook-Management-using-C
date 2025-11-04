#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "contact.h"
#include "file.h"
#include "populate.h"
 

void listContacts(AddressBook *addressBook,int sortCriteria) 
{ 
    if((addressBook->contactCount)>=1)
    {
    // Sort contacts based on the chosen criteria
    //step 1 : Ask the user To select the Criteria,if user selected sort by name
   if(sortCriteria==1)//It will take the user input 
    {
    int i,j;
    //step 2:Run a loop to find until last contact
    for(i=0;i<(addressBook->contactCount)-1;i++)
    {
        for(j=0;j<(addressBook->contactCount)-1-i;j++) 
        {   Contact temp;//taking variable to hold the data
            //step 3:Check the Condition for comparing the contact 1 and contact 2
            if(strcasecmp(addressBook->contacts[j].name , addressBook->contacts[j+1].name)>0)  
            //here the strcmp compares the two string names and gives which one is larger.
            {//step 4:swap the the Conatcts in Alphabetical Order
                temp=addressBook->contacts[j];
                addressBook->contacts[j]=addressBook->contacts[j+1];  //swapping the names in alphabetical order
                addressBook->contacts[j+1]=temp;
            }
        }
   
    }//step 5 : print the all the contacts after sorting in alphabetical order.
  printf("\n╔══════════════════════════════════════════════════════════════════════════════════════════════════════════════════╗\n");
    printf("║                                 ✧  DETAILS OF ALL CONTACTS  ✧                                                    ║\n");
    printf("╠══════╦═════════════════════════╦════════════════════════════════════╦════════════════════════════════════════════╣\n");
    printf("║ %-4s ║ %-23s ║ %-34s ║ %-42s ║\n", "No.", "Name", "Contact Number", "E-mail ID");
    printf("╠══════╬═════════════════════════╬════════════════════════════════════╬════════════════════════════════════════════╣\n");

    for (i = 0; i < addressBook->contactCount; i++) {
        printf("║ %-4d ║ %-23s ║ %-34s ║ %-42s ║\n",
               i + 1,
               addressBook->contacts[i].name,
               addressBook->contacts[i].phone,
               addressBook->contacts[i].email);
    }

    printf("╚══════╩═════════════════════════╩════════════════════════════════════╩════════════════════════════════════════════╝\n");

} 
if(sortCriteria==2)
    {
    int i,j;
    for(i=0;i<(addressBook->contactCount)-1;i++)
    {
        for(j=0;j<(addressBook->contactCount)-1-i;j++)
        {   Contact temp;
            if(strcasecmp(addressBook->contacts[j].phone , addressBook->contacts[j+1].phone)>0)
            {
                temp=addressBook->contacts[j];
                addressBook->contacts[j]=addressBook->contacts[j+1];
                addressBook->contacts[j+1]=temp;
            }
        }
   
    }
      printf("\n╔══════════════════════════════════════════════════════════════════════════════════════════════════════════════════╗\n");
    printf("║                                 ✧  DETAILS OF ALL CONTACTS  ✧                                                    ║\n");
    printf("╠══════╦═════════════════════════╦════════════════════════════════════╦════════════════════════════════════════════╣\n");
    printf("║ %-4s ║ %-23s ║ %-34s ║ %-42s ║\n", "No.", "Name", "Contact Number", "E-mail ID");
    printf("╠══════╬═════════════════════════╬════════════════════════════════════╬════════════════════════════════════════════╣\n");

    for (i = 0; i < addressBook->contactCount; i++) {
        printf("║ %-4d ║ %-23s ║ %-34s ║ %-42s ║\n",
               i + 1,
               addressBook->contacts[i].name,
               addressBook->contacts[i].phone,
               addressBook->contacts[i].email);
    }

    printf("╚══════╩═════════════════════════╩════════════════════════════════════╩════════════════════════════════════════════╝\n");

}
if(sortCriteria==3)
    {
    int i,j;
    for(i=0;i<(addressBook->contactCount)-1;i++)
    {
        for(j=0;j<(addressBook->contactCount)-1-i;j++)
        {   Contact temp;
            if(strcasecmp(addressBook->contacts[j].email , addressBook->contacts[j+1].email)>0)
            {
                temp=addressBook->contacts[j];
                addressBook->contacts[j]=addressBook->contacts[j+1];
                addressBook->contacts[j+1]=temp;
            }
        }
   
    }
   printf("\n╔══════════════════════════════════════════════════════════════════════════════════════════════════════════════════╗\n");
    printf("║                                 ✧  DETAILS OF ALL CONTACTS  ✧                                                    ║\n");
    printf("╠══════╦═════════════════════════╦════════════════════════════════════╦════════════════════════════════════════════╣\n");
    printf("║ %-4s ║ %-23s ║ %-34s ║ %-42s ║\n", "No.", "Name", "Contact Number", "E-mail ID");
    printf("╠══════╬═════════════════════════╬════════════════════════════════════╬════════════════════════════════════════════╣\n");

    for (i = 0; i < addressBook->contactCount; i++) {
        printf("║ %-4d ║ %-23s ║ %-34s ║ %-42s ║\n",
               i + 1,
               addressBook->contacts[i].name,
               addressBook->contacts[i].phone,
               addressBook->contacts[i].email);
    }

    printf("╚══════╩═════════════════════════╩════════════════════════════════════╩════════════════════════════════════════════╝\n");



}
 
} 
else
{
    printf(RED"No,Contacts are found"RESET);
}
}



 

void initialize(AddressBook *addressBook) {
    addressBook->contactCount = 0;
    //populateAddressBook(addressBook);
    
    // Load contacts from file during initialization (After files)
    loadContactsFromFile(addressBook);
}

void saveAndExit(AddressBook *addressBook) {
    saveContactsToFile(addressBook); // Save contacts to file
    exit(EXIT_SUCCESS); // Exit the program
}

 int is_valid(char* name)
 //step 2: Validation for name
{  
    int len = 0;
    while(name[len]) 
    {
        len++;
    }
    if(len < 2)
    {
        return 1;
    }
    for(int i = 0; name[i] != '\0'; i++)
    {
        if((name[i] >= 'a' && name[i] <= 'z') || (name[i] >= 'A' && name[i] <= 'Z') || name[i] == ' ')
        {
            continue;
        }
        else
        {
            return 1; //invalid,go to the step 1
        }
    }
    return 0; //valid,Go to the Step 3
}

int is_duplicateMobile(char *num, AddressBook *addressBook)
{
    int i = 0;
    while(i < addressBook->contactCount)
    {
        if(strcmp(addressBook->contacts[i].phone, num) == 0)
        {
            return 1;
        }
        else
        {
            i++;
        }
    }
    return 0;
}

int mobile_valid(char *num, AddressBook *addressBook)
{  
    //step 4: Validation for Mobile Number
    int res = is_duplicateMobile(num, addressBook);
    if (res == 1)
        return -1;  // 🔹 return -1 if number already exists

    for(int i = 0; num[i] != '\0'; i++)
    {
        if(num[i] >= '0' && num[i] <= '9')
        {
            continue;
        }
        else
        {
            return 1; //Invalid,Go to step 3
        }
    }
    return 0; //valid,go to step 5
}

int is_duplicateEmail(char *mail, AddressBook *addressBook)
{
    for (int i = 0; i < addressBook->contactCount; i++)
    {
        if (strcmp(addressBook->contacts[i].email, mail) == 0)
            return -1;
    }
    return 0;
}

int mail_valid(char *mail, AddressBook *addressBook)
{
    int len = strlen(mail);
    if (len < 10)
        return 1;  

    if (!(mail[0] >= 'a' && mail[0] <= 'z'))
        return 1;

    int at_count = 0;
    for (int i = 0; i < len; i++)
    {
        if (mail[i] == '@') 
            at_count++;
    }

    if (at_count != 1)
        return 1;

    if (!(strstr(mail, "@gmail.com") == mail + (len - 10) ||
          strstr(mail, "@email.com") == mail + (len - 10)))
        return 1;

    // 🔹 if duplicate email found, return -1 (not 1)
    if (is_duplicateEmail(mail, addressBook))
        return -1;

    // valid
    return 0;
}


void createContact(AddressBook *addressBook)
{
	/* Define the logic to create a Contacts */
    
   // step1:Read the input from user and validate it.
    char name[50];
    while(1)//The loop runs until the user enters the Name with require validations
    {   
        printf("Enter the Valid Name :");
        scanf(" %[^\n]", name);
         
        if(is_valid(name) == 0)
        {
            break;
        }
        else
        {
            printf(RED "Error  : Enter the name with alphabets only🥲" RESET "\n");
        }
    }

    // step3:Read the input from user and validate it.
    char mobile_no[15];
    while(1)//The loop runs until the user enters the Mobile Number with require validations
    {   
        printf("Enter the Valid Phone Number :"); 
        scanf(" %[^\n]", mobile_no);
        int len = 0;
        while(mobile_no[len] != '\0')
        {
            len++;
        }
        int res = mobile_valid(mobile_no, addressBook);
        if(res == 0 && len == 10)
        {
            break;
        }
        else if(res == -1)
        {
            printf(RED "Error : The Entered Number is Present in List, Please check and re-enter the Number" RESET "\n");
        }
        else
        {
            printf(RED "Error  : Enter the mobile number with digits only🥲" RESET "\n");
        }
    }

    // step5:Read the input from user and validate it.
    char email[50];
    while(1)//The loop runs until the user enters the email with require validations
    {   
        printf("Enter the Valid E-mail ID :");
        scanf(" %[^\n]", email);
        int res = mail_valid(email, addressBook);
        if(res == 0)
        {
            break;
        }
        if(res == -1)
        {
           printf(RED "Error : Entered Mail is Present in the List,Please Check and enter the Correct Mail" RESET "\n");
        }
        else
        {
            printf(RED "Error : Enter the mail with Lower Case alphabets,@gmail.com should present🥲" RESET "\n");
        }
    }

    //step 7: To copy the details into the structures. 
    strcpy(addressBook->contacts[addressBook->contactCount].name, name);
    strcpy(addressBook->contacts[addressBook->contactCount].phone, mobile_no); 
    strcpy(addressBook->contacts[addressBook->contactCount].email, email);
    (addressBook->contactCount)++;
}

int search_By_name(AddressBook* addressBook)
{   
    int i;  //step 3 : Read the details from the user.
    int index = -1;
    char name[50];
    printf(CYAN "Enter the Contact Name you Want to Search: " RESET);
    scanf(" %[^\n]", name);

    int found = 0;
    int matchedIndexes[100];  // store matched indexes

    //step 4:Run a loop to find the contact 
    for (i = 0; i < (addressBook->contactCount); i++) 
    {   
        //step 5:check the substring is present in mainstring or not ,if present print the details else go to step 7.
        //step 6:if multiple contacts are found ,then print it and go to step 8.
        if (strcasestr(addressBook->contacts[i].name, name) != NULL) /*here the strstr checks the sub string is present in mainstring.
                                                                     if it is present print the details.
                                                                     the return type of strstr is char*,if you equal with '\0' may get warnings because of its ASCII values.*/
        {  
            printf("%d.Name is           : %s\n", i + 1, addressBook->contacts[i].name);
            printf("  Contact number is : %s\n", addressBook->contacts[i].phone);
            printf("  E-mail            : %s\n", addressBook->contacts[i].email);
            matchedIndexes[found] = i;
            found++;
        }
    }

    //step 7:print a statement contact not found.
    if (found == 0) //if it was invalid 
    {
        printf(RED "Error : Contact not found🥲" RESET "\n");
        return -1;
    }

    // Step 8: Ask user to choose by serial Number
    if (found > 1)
    {
        printf(YELLOW "Multiple Contacts were Found:" RESET "\n");  
        char num[15];
        printf(BLUE "Enter the Mobile number of the contact you want: " RESET);
        scanf(" %[^\n]", num);

        //step 9 : Run a loop to match entered number with found contacts
        for (int j = 0; j < found; j++)
        {
            int idx = matchedIndexes[j];
            if (strcasecmp(addressBook->contacts[idx].phone, num) == 0)
            {
                printf("\nSelected Contact:\n");
                printf("%d.Name is           : %s\n", idx + 1, addressBook->contacts[idx].name);
                printf("  Contact number is : %s\n", addressBook->contacts[idx].phone);
                printf("  E-mail            : %s\n", addressBook->contacts[idx].email);
                index = idx;
                return index;
            }
        }

        // If not found among matched names
        printf(RED "Error: No contact found with that number 🤔" RESET "\n");
        return -1;
    }

    // If only one contact found, return its index
    if (found == 1)
    {
        index = matchedIndexes[0];
        return index;
    }

    //step 11 : print the statement contact not found.
    if (index == -1)
    {
        printf(RED "Error: No contact found with that phone number" RESET "\n");
        return -1;
    }

    return index;
}

    
int search_By_phone(AddressBook*addressBook)
{   int i;
    int index=-1;
    char mobile_no[50];
    printf(BLUE"Enter the Mobile Number to Search the Contact:"RESET);
    scanf(" %[^\n]",mobile_no);
    int found=0;
    for(i=0;i<(addressBook->contactCount);i++)
    {
        if(strcasecmp(addressBook->contacts[i].phone,mobile_no)==0)
        {  
            printf("%d.Name is           : %s\n",i+1,addressBook->contacts[i].name);
            printf("   Contact number is : %s\n",addressBook->contacts[i].phone);
            printf("   E-mail            : %s\n",addressBook->contacts[i].email);
            found++;
            index=i;
             

         }
            
        }
        if(found==0)
        {
            printf(RED"Error : Contact not found🥲"RESET);
        }
        return index;
    }
 
 int search_By_email(AddressBook*addressBook)
{   int i;
    int index=-1;
    char Email[50];
    printf(BLUE"Enter the Email to Search the Contact :"RESET);
    scanf(" %[^\n]",Email);
    int found=0;
    for(i=0;i<(addressBook->contactCount);i++)
    {
        if(strcasecmp(addressBook->contacts[i].email,Email)==0)
        {  
            printf("%d.Name is        : %s\n",i+1,addressBook->contacts[i].name);
            printf("   Contact number is : %s\n",addressBook->contacts[i].phone);
            printf("   E-mail            : %s\n",addressBook->contacts[i].email);
            found++;
            index=i;

         }
            
        }
        if(found==0)
        {
            printf(RED"Error : Contact not found🥲"RESET);
        }
        return index;
    }
 
void searchContact(AddressBook *addressBook) 
{    //step 1:Ask the User to which Criteria he want want to search the Contact.
     printf(YELLOW"Select search Criteria:"RESET"\n");
     printf("1.Search By Name:\n");
     printf("2.Search By Mobile Number:\n");
     printf("3.Search By Email:\n");
     int choice;
     printf("Enter the Choice:");
     if(scanf("%d",&choice)==1) 
     {
     switch(choice)
     { //step 2:Call the function based on the User criteria.
        case 1:
            search_By_name(addressBook);//calling function for search by name
            break;
        case 2:
           search_By_phone(addressBook);//calling function for search by phone
           break;
        case 3:
           search_By_email(addressBook);//calling function for search by email
           break;
        default:
        printf(RED"Error:Invalid Input"RESET);
        break;

     }
    }
     else
    {
        printf(RED"Error: Invalid input. Try again."RESET"\n");
        while (getchar() != '\n');

    }  
}

void editContact(AddressBook *addressBook)
{
	/* Define the logic for Editcontact */
    //step1:ask the user from which criteria want to search the contact.
    printf(WHITE"Select the Edit Criteria :"RESET"\n");
    printf("1.Search By Name\n");
    printf("2.Search By Mobile Number\n");
    printf("3.Search By Email\n");
    int choice;
    printf(WHITE"Enter your Choice:"RESET);
    scanf("%d",&choice);
    if(choice>=1 && choice<=3)
    {
    switch(choice)
    {
          case 1:
         { //step2:calling the function based on user requirement
            int res = search_By_name(addressBook);//calling function for search by name
            if(res== -1)
           {
              return;
           }//step3:display the contact for user he want edit,if yes go to step 4,else go to step 5.
            while (getchar() != '\n');
            printf(YELLOW"Are you want to Edit this Contact [1.Yes 2.No]"RESET"\n");
            int num1;
            scanf("%d",&num1);
            if(num1 == 1)
        { 
            printf("1.Edit By Name\n");
            printf("2.Edit By Mobile Number\n");
            printf("3.Edit By Email-I'd\n");
            int choice;
            printf(WHITE"Enter Your Choice:"RESET);
            scanf("%d",&choice);
            switch(choice)
            { 
                case 1:
                {
                     char name[50];
                     printf(BLUE"Enter your New Name:"RESET);
                     scanf(" %[^\n]",name);
                     if(is_valid(name)==0 && res!= -1)
                    { //step 4 : Edit the name what the user enterded.
                        strcpy(addressBook->contacts[res].name,name);
                        printf(GREEN"Contact Edited Successfully😍!"RESET);
                    
                    }
                    else 
                   { 
                       printf(RED"Error : Editing Not Done🥲"RESET);
                   }
                   break;
                   
                 } 
                  case 2:
                  {
                    
                    char Mobile_no[50];
                    printf(BLUE"Enter your New Mobile Number:"RESET);
                    scanf(" %[^\n]",Mobile_no);
                    int len=0;
                    while(Mobile_no[len]!='\0')
                    {
                        len++;
                    }
                    if(mobile_valid(Mobile_no,addressBook)==0 && len==10) 
                    {
                        strcpy(addressBook->contacts[res].phone,Mobile_no);
                        printf(GREEN"Contact Edited Successfully😍!"RESET);
                    
                    }
                    else 
                    {
                        printf(RED"Error : Editing Not Done🥲"RESET);
                    }
                }
                break;
                case 3:
                {
                             
                    char Email[50];
                    printf(BLUE"Enter your New Email-Id:"RESET);
                    scanf(" %[^\n]",Email);
                    if(mail_valid(Email,addressBook)==0)
                        {
                            strcpy(addressBook->contacts[res].email,Email); //copying the name 
                            printf(GREEN"Contact Edited Successfully😍!"RESET);
                    
                        }
                   else 
                    {
                        printf(RED"Error : Editing Not Done🥲"RESET);
                    }
                        
                }
                break;
                default:
                   {
                     printf(RED"Error:Invalid Input"RESET);
                   }
            }
        } 
        if(num1==2)
               { // step 5 : print the statement exited successfully.
                   printf(RED"Exited Successfully!"RESET);
            
               }
         
    }break;
        case 2:
        {
            int res = search_By_phone(addressBook);//calling function for search by name
            if(res== -1)
           {
              return;
           }//step3:display the contact for user he want edit,if yes go to step 4,else go to step 5.
            while (getchar() != '\n');
            printf(YELLOW"Are you want to Edit this Contact [1.Yes 2.No]"RESET"\n");
            int num1;
            scanf("%d",&num1);
            if(num1 == 1)
        { 
            printf("1.Edit By Name\n");
            printf("2.Edit By Mobile Number\n");
            printf("3.Edit By Email-I'd\n");
            int choice;
            printf(WHITE"Enter Your Choice:"RESET);
            scanf("%d",&choice);
            switch(choice)
            { 
                case 1:
                {
                     char name[50];
                     printf(BLUE"Enter your New Name:"RESET);
                     scanf(" %[^\n]",name);
                     if(is_valid(name)==0 && res!= -1)
                    { //step 4 : Edit the name what the user enterded.
                        strcpy(addressBook->contacts[res].name,name);
                        printf(GREEN"Contact Edited Successfully😍!"RESET);
                    
                    }
                    else 
                   { 
                       printf(RED"Error : Editing Not Done🥲"RESET);
                   }
                   break;
                   
                 } 
                  case 2:
                  {
                    
                    char Mobile_no[50];
                    printf(BLUE"Enter your New Mobile Number:"RESET);
                    scanf(" %[^\n]",Mobile_no);
                    int len=0;
                    while(Mobile_no[len]!='\0')
                    {
                        len++;
                    }
                    if(mobile_valid(Mobile_no,addressBook)==0 && len==10) 
                    {
                        strcpy(addressBook->contacts[res].phone,Mobile_no);
                        printf(GREEN"Contact Edited Successfully😍!"RESET);
                    
                    }
                    else 
                    {
                        printf(RED"Error : Editing Not Done🥲"RESET);
                    }
                }
                break;
                case 3:
                {
                             
                    char Email[50];
                    printf(BLUE"Enter your New Email-Id:"RESET);
                    scanf(" %[^\n]",Email);
                    if(mail_valid(Email,addressBook)==0)
                        {
                            strcpy(addressBook->contacts[res].email,Email); //copying the name 
                            printf(GREEN"Contact Edited Successfully😍!"RESET);
                    
                        }
                   else 
                    {
                        printf(RED"Error : Editing Not Done🥲"RESET);
                    }
                        
                }
                break;
                default:
                   {
                     printf(RED"Error:Invalid Input"RESET);
                   }
            }
        }
        
        if(num1==2)
               { // step 5 : print the statement exited successfully.
                   printf(RED"Exited Successfully!"RESET);
            
               }
    }break;
        case 3:
        {
           int res =search_By_email(addressBook);//calling function for search by email
           if(res== -1)
           {
              return;
           }
            while (getchar() != '\n');
            printf(YELLOW"Are you want to Edit this Contact [1.Yes 2.No]"RESET"\n");
            int num1;
            scanf("%d",&num1);
            if(num1 == 1)
        { 
            printf("1.Edit By Name\n");
            printf("2.Edit By Mobile Number\n");
            printf("3.Edit By Email-I'd\n");
            int choice;
            printf(WHITE"Enter Your Choice:"RESET);
            scanf("%d",&choice);
            switch(choice)
            { 
                case 1:
                {
                     char name[50];
                     printf(BLUE"Enter your New Name:"RESET);
                     scanf(" %[^\n]",name);
                     if(is_valid(name)==0 && res!= -1)
                    { //step 4 : Edit the name what the user enterded.
                        strcpy(addressBook->contacts[res].name,name);
                        printf(RED"Contact Edited Successfully😍!"RESET);
                    
                    }
                    else 
                   { 
                       printf(RED"Error : Editing Not Done🥲"RESET);
                   }
                   break;
                   
                 } 
                  case 2:
                  {
                    
                    char Mobile_no[50];
                    printf(BLUE"Enter your New Mobile Number:"RESET);
                    scanf(" %[^\n]",Mobile_no);
                    int len=0;
                    while(Mobile_no[len]!='\0')
                    {
                        len++;
                    }
                    if(mobile_valid(Mobile_no,addressBook)==0 && len==10) 
                    {
                        strcpy(addressBook->contacts[res].phone,Mobile_no);
                        printf(GREEN"Contact Edited Successfully😍!"RESET);
                    
                    }
                    else 
                    {
                        printf(RED"Error : Editing Not Done🥲"RESET);
                    }
                }
                break;
                case 3:
                {
                             
                    char Email[50];
                    printf(BLUE"Enter your New Email-Id:"RESET);
                    scanf(" %[^\n]",Email);
                    if(mail_valid(Email,addressBook)==0)
                        {
                            strcpy(addressBook->contacts[res].email,Email); //copying the name 
                            printf(GREEN"Contact Edited Successfully😍!"RESET);
                    
                        }
                   else 
                    {
                        printf(RED"Error : Editing Not Done🥲"RESET);
                    }
                        
                }
                break;
                default:
                   {
                     printf(RED"Error:Invalid Input"RESET);
                   }
            }
        }
        if(num1==2)
               { // step 5 : print the statement exited successfully.
                   printf(RED"Exited Successfully!"RESET);
            
               }
            }
        break;
        default:
          {
            printf(RED"Error:Invalid Choice!"RESET);
          }
        
    }
} 
 else
    {
        printf(RED"Error: Invalid input. Try again.\n"RESET);
        while (getchar() != '\n');

    }  
}

  
void deleteContact(AddressBook *addressBook)
{
	/* Define the logic for deletecontact */
    //step1:ask the user from which criteria want to Delete the contact.
    printf(WHITE"Select the Criteria To Delete the Contact"RESET"\n");
    printf("1.Delete Contact By Name\n");
    printf("2.Delete Contact By Mobile Number\n");
    printf("3.Delete Contact By Email\n");
    int choice;
    printf(WHITE"Enter the Choice:"RESET);
    if(scanf("%d",&choice)==1)
    {
    switch(choice)
    {
         case 1:
           {
            int i,j;
            //step2:call the function based on user requirement
            int res = search_By_name(addressBook);//calling function for search by name
           
            if(res== -1)
           { printf(RED"Contact Not Deleted🥲"RESET);
              return;
           }
           //step3:Ask the User to he want to delete or not,if yes,go to step 4,else go to step 6.
            printf(YELLOW"Are you want to Delete this Contact [1.Yes 2.No]"RESET"\n");
            int num1;
            scanf("%d",&num1);
            if(num1 == 1){
                //step 4:if yes,shift the contacts 
                 for(j=res;j<(addressBook->contactCount);j++)
                        {
                            
                               addressBook->contacts[j] =addressBook->contacts[j+1]; 
                               (addressBook->contactCount)--; //Reducing the Contact count
                        }         
                //step 5:print the statement deleted successfully.  
                printf(GREEN"Contact Deleted Successfully😍"RESET);
                }
                

        //step 6: print the statement exited successfully.   
        if(num1==2)
          {
            printf(RED"Exited Successfully!"RESET);
            
          }
      
    } break; // to exit from Switch Body.
        case 2:
           {
            int i,j;
            int res = search_By_phone(addressBook);//calling function for search by phone
           
            if(res== -1)
           {  printf(RED"Contact Not Deleted🥲"RESET);
              return;
           }
            printf(YELLOW"Are you want to Delete this Contact [1.Yes 2.No]"RESET"\n");
            int num1;
            scanf("%d",&num1);
            if(num1 == 1){
                
                 for(j=res;j<(addressBook->contactCount);j++)
                        {
                            
                               addressBook->contacts[j] =addressBook->contacts[j+1];
                               (addressBook->contactCount)--;
                        }         
                    
                printf(GREEN"Contact Deleted Successfully😍"RESET);
                }
                

              
        if(num1==2)
          {
            printf(RED"Exited Successfully!"RESET);
            
          }
      
    } break;
     case 3:
           {
            int i,j;
            int res = search_By_email(addressBook);//calling function for search by email
           
            if(res== -1)
           {  printf(RED"Contact Not Deleted🥲"RESET);
              return;
           }
            printf(YELLOW"Are you want to Delete this Contact [1.Yes 2.No]"RESET"\n");
            int num1;
            scanf("%d",&num1);
            if(num1 == 1){
                
                 for(j=res;j<(addressBook->contactCount);j++)
                        {
                            
                               addressBook->contacts[j] =addressBook->contacts[j+1];
                               (addressBook->contactCount)--;
                        }         
                    
                printf(GREEN"Contact Deleted Successfully😍"RESET);
                }
                

              
        if(num1==2)
          {
            printf(RED"Exited Successfully!"RESET);
            
          }
       
    }break;
}
}  
else
    {
        printf(RED"Error: Invalid input. Try again."RESET"\n");
        while (getchar() != '\n');

    }  
}