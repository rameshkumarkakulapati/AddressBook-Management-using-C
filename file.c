#include <stdio.h>
#include "file.h"

void saveContactsToFile(AddressBook *addressBook) {
    int i;
    //step 1:Create a file
    FILE*fp=fopen("Contacts.csv","w");
    //step 2:After Creating file save the Contact count into file.
    fprintf(fp,"%d\n",addressBook->contactCount);
    //step 3:After save the Contacts into file.
    for(i=0;i<(addressBook->contactCount);i++)
    {
         fprintf(fp,"%s,%s,%s\n",(addressBook->contacts[i].name),(addressBook->contacts[i].phone),(addressBook->contacts[i].email));
    }
    //step 4:After successfully saving contacts into file,then Close the File.
    fclose(fp);
}

void loadContactsFromFile(AddressBook *addressBook) {
    int i;
    FILE*fp=fopen("Contacts.csv","r");
    if(fp!=NULL)
    {   
        fscanf(fp,"%d\n",&addressBook->contactCount);
        for(i=0;i<(addressBook->contactCount);i++)
    {
        fscanf(fp,"%[^,],%[^,],%s\n",addressBook->contacts[i].name,addressBook->contacts[i].phone,addressBook->contacts[i].email);
    }
        
    }
    else
    {
       printf(RED"Error : File Was Not Found"RESET);
    }
    fclose(fp);
   
}
