a.out :Main.o AddEvent.o DeleteEvent.o FindEventByDate.o GetEventID.o PrintCalender.o UpcomingEvents.o SaveToFile.o SyncFromFile.o GetString.o ViewSavedEvents.o
	cc Main.o AddEvent.o DeleteEvent.o FindEventByDate.o GetEventID.o PrintCalender.o UpcomingEvents.o SaveToFile.o SyncFromFile.o GetString.o ViewSavedEvents.o
Main.o : Main.c
	gcc -c Main.c
AddEvent.o : AddEvent.c
	gcc -c AddEvent.c
DeleteEvent.o : DeleteEvent.c
	gcc -c DeleteEvent.c
FindEventByDate.o : FindEventByDate.c
	gcc -c FindEventByDate.c
GetEventID.o : GetEventID.c
	gcc -c GetEventID.c
PrintCalender.o : PrintCalender.c
	gcc -c PrintCalender.c
UpcomingEvents.o : UpcomingEvents.c
	gcc -c UpcomingEvents.c
SaveToFile.o : SaveToFile.c
	gcc -c SaveToFile.c
SyncFromFile.o : SyncFromFile.c
	gcc -c SyncFromFile.c
GetString.o : GetString.c
	gcc -c GetString.c
ViewSavedEvents.o : ViewSavedEvents.c
	gcc -c ViewSavedEvents.c
