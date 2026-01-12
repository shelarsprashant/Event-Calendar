#include "Events.h"

void *cloneNode(char *temp[8])
{
       // puts("clone");

        Event *head = calloc(1, sizeof(Event));

	if(!head)
	{
		printf("ERROR: Memory allocation failed\n");
		return head;
	}

        head->eventID = malloc(sizeof(temp[0]) + 1);
        head->eventName = malloc(sizeof(temp[1]) + 1);
        head->day = malloc(sizeof(temp[2]) + 1);
        head->month = malloc(sizeof(temp[3]) + 1);
        head->year = malloc(sizeof(temp[4]) + 1);
        head->hours = malloc(sizeof(temp[5]) + 1);
        head->min = malloc(sizeof(temp[6]) + 1);
        head->description = malloc(sizeof(temp[7]) + 1);


        strcpy(head->eventID, temp[0]);
        strcpy(head->eventName, temp[1]);
        strcpy(head->day, temp[2]);
        strcpy(head->month, temp[3]);
        strcpy(head->year, temp[4]);
        strcpy(head->hours, temp[5]);
        strcpy(head->min, temp[6]);
        strcpy(head->description, temp[7]);

        return head;
}

void *syncFromFile()
{
    char *temp[8] = {NULL};
    FILE *fptr = fopen("record.txt", "r");

    if (!fptr) 
    {
        printf("ERROR: Failed to open file\n");
        return NULL;
    }

    Event *newNode = NULL, *head = NULL, *tail = head;
    int i = 0, member = 0;
    char ch;
    char *buffer = NULL;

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
                newNode = cloneNode(temp);
		if(!newNode)
		{
			printf("ERROR: Failed to clone\n");
			return head;
		}

                if (!head) 
		{
                    head = newNode;
                    tail = head;
                } 
		else
	       	{
                    tail->next = newNode;
                    tail = newNode;
                }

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

    printf(":) Data retrieved successfully!\n");
    fclose(fptr);
    return head;
}

