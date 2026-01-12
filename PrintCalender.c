#include "Events.h"

void printByMonth(Event *head) 
{
    if (!head) 
    {
        printf(":( Empty Calendar!\n");
        return;
    }

    char monthChoice[3]; 
mon:
    printf("Enter the month number (01 to 12): ");
    scanf("%s", monthChoice);

    int Month = atoi(monthChoice);

    if(Month < 1 || Month > 12) 
    {
	    printf(":( Invalid Month!\n");
	    //return;
	    goto mon;
    }

    Event *curr = head;
    int found = 0, currMon, currDay;

    int schedEvents[12][31] = {0};

    while (curr) 
    {
	currMon = atoi(curr->month);
	currDay = atoi(curr->day);

	if(currMon == Month)
	{
		schedEvents[currMon-1][currDay-1] = 1;
		found = 1; 
         	break;
        }
        curr = curr->next;
    }

   /* if (!found) 
    {
	    printf(":( No events scheduled for %d month.\n", Month);
    	    return;
    }*/
    
	int week, day, var, start = 0, stop = 0;
	printf("\n_______________________________________________________\n"); 
	printf("\t\t**%s 2025**\n\n", Months[Month - 1]);

	if (Month == 1)
		start = 3;
	else 
	{
		var = 0;
		for(int i=0; i<Month-1; i++)
			var += Days[i];
		start = (var+3) % 7;
	}

	for (week = 0; week < 7; week++)
		printf("%s\t", Week[week]);

	printf("\n");

	stop = 0;
	while (stop < start - 1)
	{
		printf("\t");
		stop++;
	}

	for (day = 1; day <= Days[Month - 1]; day++)
	{
		stop++;
		if (schedEvents[Month-1][day-1])
		{
			//printf(" EV\t");
			printf("\033[5;1;32m %2d\033[0m\t", day);
		}
		else
			printf(" %2d\t", day);

		if (stop == 7)
		{
			printf("\n");
			stop = 0;
		}
	}
	printf("\n_______________________________________________________\n"); 
}

void printByYear(Event *head) 
{
    if (!head) 
    {
        printf(":( Empty Calendar!\n");
        return;
    }

    int schedEvents[12][31] = {0};
    Event *temp = head;

	// Look up table for scheduled events
	while (temp)
	{
		int month = atoi(temp->month), date = atoi(temp->day);
		schedEvents[month - 1][date - 1] = 1;
		temp = temp->next;
	}

	int mon, week, day, start, stop = 0;

	printf("\n------------------------------------------------------");
	printf("\n\t\tCalendar 2025\n");
	printf("------------------------------------------------------\n");

	for (mon = 0; mon < 12; mon++)
	{
		printf("\t\t   **%s**\n\n", Months[mon]);

		for (week = 0; week < 7; week++)
			printf("%s\t", Week[week]);

		printf("\n");

		if (mon == 0)
			start = 3;

		stop = 0;
		while (stop < start - 1)
		{
			printf("\t");
			stop++;
		}

		for (day = 1; day <= Days[mon]; day++)
		{
			stop++;
			if (schedEvents[mon][day - 1])
			{
				//printf(" EV\t");
				printf("\033[5;1;32m %2d\033[0m\t", day);
			}
			else
				printf(" %2d\t", day);

			if (stop == 7)
			{
				printf("\n");
				stop = 0;
			}
		}

		printf("\n_______________________________________________________\n");
		start = stop + 1;
	}

//	sleep(10);
}

void printCalender(Event *head) 
{
    if (!head) 
    {
        printf(":( Empty Calendar!\n");
        return;
    }

    int choice;
    printf("1. Print by Month\n2. Print by Year\n");
ch:
    printf("Enter your choice: ");
    __fpurge(stdin);
    scanf("%d", &choice);

    if (choice == 1) printByMonth(head);
    else if (choice == 2) printByYear(head);
    else
    {
	    printf(":( Invalid choice!\n");
	    goto ch;
    }
}

