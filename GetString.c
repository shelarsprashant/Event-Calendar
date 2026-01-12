#include "Events.h"
void *getString()
{
	//printf("Inside getString\n");
        int i = 0;
        char *ptr = NULL;

        do{
                ptr = realloc(ptr, i+1);
                ptr[i] = getchar();
        }
        while(ptr[i++] != '\n');
        ptr[--i] = '\0';

        return ptr;
}

