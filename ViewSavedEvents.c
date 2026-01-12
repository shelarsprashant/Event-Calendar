#include "Events.h"

void printData(char *temp[8])
{
	printf("%s   %s\t%s/%s/%s   %s:%s   %s\n", 
	temp[0], temp[1], temp[2], temp[3], temp[4], temp[5], temp[6], temp[7]);
}

void viewSavedEvents()
{
    char *temp[8] = {NULL};
    FILE *fptr = fopen("record.txt", "r");

    if (!fptr) 
    {
        printf("ERROR: Failed to open file!\n");
        return;
    }

    int i = 0, member = 0;
    char ch;
    char *buffer = NULL;

    printf("_______________________________________________________\n");
    printf("                  **SAVED EVENTS**                     \n");
    printf("Event ID     Name\t  Date     Time    Description\n");
    printf("-------------------------------------------------------\n");

    while ((ch = fgetc(fptr)) != EOF)
    {
        buffer = realloc(buffer, i+1);
        if (ch == '$') 
	{
            buffer[i] = '\0';

            temp[member] = malloc(strlen(buffer)+1);
            strcpy(temp[member], buffer);
           
	    // puts(temp[member]);

            member++;
            i = 0;
            free(buffer);
            buffer = NULL;

            if(member == 8)
	    {
                printData(temp);

                // Clean temp pointers
                for (int j = 0; j < 8; j++)
	       	{
                    free(temp[j]);
                    temp[j] = NULL;
                }
                member = 0;
            }
        }
       	else if(ch != '\n') 
		buffer[i++] = ch;
    }

    printf("_______________________________________________________\n");
    fclose(fptr);
}

