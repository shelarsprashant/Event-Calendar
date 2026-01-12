#include "Events.h"

void findEventOnSpecificDate(Event *head) 
{
    if (!head)
    {
        printf(":( Empty Calendar! No events found.\n");
        return;
    }

    char inputDay[3], inputMonth[3], inputYear[3];
    printf("Enter the date (DD-MM-YY): ");
    scanf("%2s-%2s-%2s", inputDay, inputMonth, inputYear);

    Event *curr = head;
    int found = 0;

    /*printf("Event ID    Name\t  Date     Time    Description\n");
    printf("-------------------------------------------------------\n");
    */
    while (curr) 
    {
        if(strcmp(curr->day, inputDay) == 0 &&
            strcmp(curr->month, inputMonth) == 0 &&
            strcmp(curr->year, inputYear) == 0) 
	{
	    printf(":) Event Found!\n");
   	    printf("-------------------------------------------------------\n");
    	    printf("Event ID    Name\t  Date     Time    Description\n");
   	    printf("-------------------------------------------------------\n");
            printf("%s   %s\t%s/%s/%s   %s:%s   %s\n", curr->eventID, curr->eventName, curr->day, curr->month, curr->year, curr->hours, curr->min, curr->description);
            found = 1;
        }
        curr = curr->next;
    }
if(!found) printf(":( No event scheduled for %s/%s/%s.\n", inputDay, inputMonth, inputYear);
}

