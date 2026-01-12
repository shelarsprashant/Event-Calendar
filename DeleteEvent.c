#include "Events.h"  

void *deleteEventByID(Event *head) 
{
    if (!head) 
    {
        printf(":( Event list is empty!\n");
        return NULL;
    }

    printf("Enter the Event ID to delete: ");
    __fpurge(stdin);
    char *deleteID = getString();  

    Event *prev = NULL, *curr = head;
    
    while (curr) 
    {
        if (strcmp(curr->eventID, deleteID) == 0) 
	{
            if (!prev) head = curr->next;          // Delete head
            else prev->next = curr->next;          // Delete middle/tail
            
            free(curr->eventName);
            free(curr->day);
            free(curr->month);
            free(curr->year);
            free(curr->hours);
            free(curr->min);
            free(curr->description);
            free(curr->eventID);
            free(curr);

            count--;  
            printf(":) Event deleted successfully!\n");
            free(deleteID);  // Free the dynamically allocated targetID
            return head;
        }
        prev = curr;
        curr = curr->next;
    }

    printf(":( Event ID '%s' not found!\n", deleteID);
    free(deleteID);  // Free the dynamically allocated deleteID
    return head;
}

