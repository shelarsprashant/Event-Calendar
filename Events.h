#ifndef DEFINES_H
#define DEFINES_H

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <stdio_ext.h>
#include <unistd.h>

extern int count;
extern char *Months[12];
extern int Dates[12];
extern int size;
extern char *Week[7];
extern int Days[12];

typedef struct Node
{
	char *eventID;
	char *eventName;
	char *day;
	char *month;
	char *year;
	char *hours;
	char *min;
	char *description;

	struct Node *next;
}Event;
/*
void *addEvent(Event *);
void *deleteEventByID(Event *);
*/

typedef void *FUN1(Event *);
FUN1 addEvent, deleteEventByID;

/*
void printCalender(Event *);
void saveToFile(Event *);
void upcomingEvent(Event *);
void findEventOnSpecificDate(Event *);
*/
typedef void FUN2(Event *);
FUN2 printCalender, saveToFile, upcomingEvent, findEventOnSpecificDate;

/*void *syncFromFile();
void *getString();
*/
typedef void *FUN3();
FUN3 syncFromFile, getString;

void *getEventID(char *, char *, char *);
void viewSavedEvents();


#endif
