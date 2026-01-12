#include "Events.h"

void *getEventID(char *day, char *month, char *year) 
{
    int Day = atoi(day);
    int Month = atoi(month);
    int Year = atoi(year);

    if (Month < 1 || Month > 12) 
    {
        printf(":( Invalid month: %d\n", Month);
        return NULL;
    }

    int maxDays = 31;
    if (Month == 4 || Month == 6 || Month == 9 || Month == 11)
	    maxDays = 30;
    else if (Month == 2) 
    	    maxDays = 28;

    if (Day < 1 || Day > maxDays) 
    {
        printf(":( Invalid day: %d for month: %d\n", Day, Month);
        return NULL;
    }

    int length = 10;
    char *eventId = malloc(length);
    if (!eventId) 
    {
        printf("ERROR: Memory allocation failed!\n");
        return NULL;
    }

    strcpy(eventId, "EV");
    strcat(eventId, day);
    strcat(eventId, Months[Month - 1]);
    strcat(eventId, year);

    return eventId;
}

