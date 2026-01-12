#include "Events.h"

void saveToFile(Event *Data)
{
	FILE*fptr = NULL;
	fptr = fopen("record.txt","w");

	if(!fptr)
	{
		printf("ERROR: Failed to open file!\n");
		return;
	}
	
	if(!Data)
	{
		printf(":( Empty event list to save!\n");
		return;
	}
	else
	{
		char ch = '$';
		while(Data)
		{
		
fprintf(fptr,"%s%c%s%c%s%c%s%c%s%c%s%c%s%c%s%c\n", 
Data->eventID, ch, Data->eventName, ch, Data->day, ch, Data->month, ch, Data->year, ch, Data->hours, ch, Data->min, ch, Data->description, ch); 
			
			Data = Data->next;
		}
	}
	printf(":) Content saved successfully!\n");
	fclose(fptr);
}
