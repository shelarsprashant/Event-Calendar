#include "Events.h"

int count = 0;
char *Months[12] = {"JAN", "FEB", "MAR", "APR", "MAY", "JUN", "JUL", "AUG", "SEP", "OCT", "NOV", "DEC"};

int Dates[12] = {31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};
/*
char *Months[12] = {"January", "February", "March", "April", "May", "June", "July", "August", "September", 
	"October", "November", "December"};*/

char *Week[7] = {"MON", "TUE", "WED", "THU", "FRI", "SAT", "SUN"};
int Days[12] = {31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};

int size = sizeof(Event) - sizeof(Event*);

void printMenu()
{
	//system("clear");
    	printf("\n-------------------------------------------------------");
	printf("\n                **EVENT CALENDER MENU**                \n");
    	printf("-------------------------------------------------------\n");
	printf("a/A:Add Event\t\t\tp/P:Print Calender(M/Y)\nv/V:View Saved Events\t\td/D:Delete Event\ns/S:Save to File\t\tu/U:Upcoming Event\nf/F:Find Event by Date\t\tq/Q:Quit\n");
	printf("-------------------------------------------------------\n");
	printf("Enter the choice: ");
}

int main()
{
	Event *head = NULL;
	
	printf(":) Welcome!\n");
	head = syncFromFile();

	while(1)
	{
		char choice;
		printMenu();
		__fpurge(stdin);
		scanf("%c", &choice);

		switch(choice)
		{
			case 'a':
			case 'A': head = addEvent(head);
				  break;
			case 'd':
			case 'D': head = deleteEventByID(head);
				  break;
			case 'u':
			case 'U': upcomingEvent(head);
				  break;
			case 'f':
			case 'F': findEventOnSpecificDate(head);
				  break;			
			case 'p':
			case 'P': printCalender(head);
				  break;
			case 's':
			case 'S': saveToFile(head);
				  break;	
		/*	case 'i':
			case 'I': head = syncFromFile();
				  break;   */
			case 'v':
			case 'V': viewSavedEvents();
			          break;			  
			case 'q':
			case 'Q': printf(":) Bye!\n");
				  exit(0);

			default: printf("Invalid Choice!\n");
				 break;
		}
		//system("clear");
	}	


	return 0;
}
