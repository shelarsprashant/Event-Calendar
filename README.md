
# Event Calendar

A command-line application written in C for managing personal events and appointments. It allows users to add, view, search for, and delete events, with data persistence to a file.




## Features

- **Add Events**: Create new events with a title, description, date, and time.
- **View All Events**: Display all saved events in a clean, organized list.
- **Find by Date**: Search for events on a specific date.
- **Upcoming Events**: Get a list of events that are scheduled for the future.
- **Delete Events**: Remove events from the calendar using their unique ID.
- **Data Persistence**: All event data is automatically saved to and loaded from a local file.


## Built With
**Languages** : 
* `C Programming`: Core application logic, memory management, and file I/O operations.
**Concepts & Techniques** :
* `Data Structures`: Utilization of custom structs to model event data.
* `File Handling`: Persistent storage and retrieval of data using text files `fopen` `fread` `fwrite` `fclose`
* `Memory Management`: Efficient allocation and deallocation of dynamic memory `malloc` `free`
* `User Input Handling`: Robust input parsing and validation for dates and times.
* `Command-Line Interface (CLI)`: Designing an interactive, menu-driven user experience.

**Developement Tools** :
* `GNU Compiler Collection (GCC)`: For compiling the C source code.
* `GNU Make`: For automating the build process and managing dependencies.
* `Linux Terminal/Environment`: Native development and execution.
## Prerequisites

Ensure you have a C compiler and `make` installed on your system.

```bash
sudo apt update && sudo apt install build-essential
```

## Project Structure

```bash
EventCalender/
├── Main.c                 # Main program logic and menu driver
├── Events.h               # Header file (structures & prototypes)
├── AddEvent.c             # Logic for adding a new event
├── ViewSavedEvents.c      # Logic for viewing all events
├── FindEventByDate.c      # Logic for searching events by date
├── UpcomingEvents.c       # Logic for showing upcoming events
├── DeleteEvent.c          # Logic for deleting an event
├── SaveToFile.c           # Functions for saving events to disk
├── SyncFromFile.c         # Functions for loading events from disk
├── GetEventID.c           # Utilities for managing event IDs
├── GetString.c            # Utilities for safe string input
├── PrintCalender.c        # Code for printing a calendar view
├── record.txt             # Data file (auto-generated)
├── Makefile               # Build automation file
└── *.o                    # Compiled object files

```



## Installation & Compilation

1.Navigate to the project directory:

```
cd Event\ Calender/
```

2.Compile the project using the Makefile:
```
make
```


## Usage

1.Run the compiled executable:
```
./a.out
```

2.Follow the interactive menu prompts to manage your events.



## Data Storage
Events are automatically saved to 
`record.txt`. Do not modify this file manually while the program is running.



## License
This project is licensed under the [MIT](https://choosealicense.com/licenses/mit/) License.



## Support

For any support or feedback, feel free to reach out:

*Prashant Sanjivan Shelar* 

- **Email** - shelarsprashant@gmail.com 

- **LinkedIn** - https://www.linkedin.com/in/prashantsshelar/

