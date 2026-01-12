#include "Events.h"

void upcomingEvent(Event *head) 
{
    if (!head) 
    {
        printf(":( Empty Calendar!\n");
        return;
    }

    Event *curr = head;
    Event *latestEvent = NULL;  

    while (curr) 
    {
        if (!latestEvent || strcmp(curr->year, latestEvent->year) < 0 ||  
	(strcmp(curr->year, latestEvent->year) == 0 && strcmp(curr->month, latestEvent->month) < 0) ||
 	(strcmp(curr->year, latestEvent->year) == 0 && strcmp(curr->month, latestEvent->month) == 0 &&
		  strcmp(curr->day, latestEvent->day) < 0)) 
	{
            latestEvent = curr;  // Update the latest event
        }
        curr = curr->next;
    }
 //   printf("\033[5;1;32m %2d\033[0m\t", day);


    if (latestEvent) 
    {
        printf(">Upcoming Event\n");
        printf("-------------------------------------------------------\n");
	printf("Event ID    Name\t  Date     Time    Description\n");
        printf("-------------------------------------------------------\n");
        printf("\033[32m%s   %s\t%s/%s/%s   %s:%s   %s\033[0m\n", 
		latestEvent->eventID, latestEvent->eventName, latestEvent->day, latestEvent->month, 
		latestEvent->year, latestEvent->hours, latestEvent->min, latestEvent->description);

    } 
    else printf(":( No events found!\n");
}

