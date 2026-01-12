#include "Events.h"

int verifyDate(char *day, char *month, char *year)
{
	int Day = atoi(day);
	int Month = atoi(month);
	int Year = atoi(year);

	if(Day < 1 || Day > 31 || Month < 1 || 
			Month > 12 || Year != 25)
		return 0;
	else return 1;
}

int verifyTime(char *hours, char *min)
{
	int Hours = atoi(hours);
	int Min = atoi(min);

	if(Min < 0 || Min > 60 || Hours < 1 || Hours > 24)
		return 0;
	else return 1;
}

void *addEvent(Event *head) 
{
    Event *newEvent = calloc(1, sizeof(Event));
    if (!newEvent) 
    {
        printf("\nERROR: Memory allocation failed!\n");
        return head;
    }

    printf("Enter the Event name: ");
    __fpurge(stdin);
    newEvent->eventName = getString();

    newEvent->day = malloc(3);
    newEvent->month = malloc(3);
    newEvent->year = malloc(5);
    newEvent->hours = malloc(3);
    newEvent->min = malloc(3);
    newEvent->eventID = malloc(10);

date:
    printf("Enter the Event date(dd-mm-yy): ");
    __fpurge(stdin);
   scanf("%2s-%2s-%2s", newEvent->day, newEvent->month, newEvent->year);
   
    if(!verifyDate(newEvent->day, newEvent->month, newEvent->year)) 
    {
	    printf(":( Invalid Date, try again!\n");
	    //return head;
	    goto date;
    }

time:
    printf("Enter the Event time (hh:mm): ");
    __fpurge(stdin);
    scanf("%2s:%2s", newEvent->hours, newEvent->min);  // verify input

    if(!verifyTime(newEvent->hours, newEvent->min))
    {
	    printf(":( Invalid Time, try again!\n");
	    //return head;
	    goto time;
    }

    printf("Enter the Event description: ");
    __fpurge(stdin);
    newEvent->description = getString();

    newEvent->eventID = getEventID(newEvent->day, 
		    newEvent->month, newEvent->year);

    // Insert into the linked list in sorted order (by date)

    int monthDiff, dayDiff;

    if (!head) head = newEvent;
    else 
    {
	Event *prev = NULL;
        Event *curr = head;

        // Compare dates 
        while (curr) 
	{
            monthDiff = strcmp(newEvent->month, curr->month);
            dayDiff = strcmp(newEvent->day, curr->day);
	    
	    // If new date is < curr date 
	    if ((monthDiff < 0) || (monthDiff == 0 && dayDiff < 0))
                break;
            
	    if(dayDiff == 0 && monthDiff == 0)
	    {
		    printf("\n:( Slot unavailable!\n");
		    return head;
	    }

            prev = curr;
            curr = curr->next;
        }

        // Insert at the beginning
        if (!prev) 
	{
            newEvent->next = head;
            head = newEvent;
        }
        // Insert in the middle or at the end
        else 
	{
            prev->next = newEvent;
            newEvent->next = curr;
        }
    }

    count++;
    printf(":) Data inserted successfully!\n");
    return head;
}

