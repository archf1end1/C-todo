# Command Line To-Do List

A simple command-line to-do list application written in C++ that allows users to manage tasks with persistent storage.

## Features

- **Add New Tasks**: Create new tasks with custom descriptions
- **View All Tasks**: Display all tasks with completion status indicators
- **Mark Tasks Complete**: Toggle task completion status
- **Delete Tasks**: Remove unwanted tasks from the list
- **Persistent Storage**: Automatically saves and loads tasks from a file
- **User-Friendly Interface**: Clear menu system with input validation

## Requirements

- C++ compiler (g++, clang++, or similar)
- C++11 or later standard
- Write permissions in the directory (for saving tasks to file)

## Compilation

To compile the to-do list application, use the following command:

```bash
g++ -o todo todo.cpp
```

Or with C++ standard specification:

```bash
g++ -std=c++11 -o todo todo.cpp
```

## Usage

1. Run the compiled executable:
   ```bash
   ./todo
   ```

2. The application will automatically load any existing tasks from `tasklist.txt`

3. Use the menu options:
   - **1**: Add a new task
   - **2**: Display all tasks
   - **3**: Mark a task as completed
   - **4**: Delete a task
   - **5**: Save and exit

## Example Session

```
This is your Command Line To-do List
Task loaded successfully
1). Add new task to To-do List
2). Display all the tasks
3). Mark task completed
4). Delete Task
5). Save and Exit
Choose an option
1
Enter Description for task: Buy groceries
1). Add new task to To-do List
2). Display all the tasks
3). Mark task completed
4). Delete Task
5). Save and Exit
Choose an option
2
1 [ ] Buy groceries
1). Add new task to To-do List
2). Display all the tasks
3). Mark task completed
4). Delete Task
5). Save and Exit
Choose an option
3
Enter a index you want to update: 1
Updated
1). Add new task to To-do List
2). Display all the tasks
3). Mark task completed
4). Delete Task
5). Save and Exit
Choose an option
2
1 [X] Buy groceries
```

## File Structure

The application creates and manages a `tasklist.txt` file in the same directory as the executable. This file stores:
- Task descriptions (one per line)
- Completion status (0 for incomplete, 1 for complete)

## Code Structure

### Data Structure
- `Task` struct: Contains task description and completion status
- `vstruct`: Type alias for `std::vector<Task>`

### Functions
- `addNewTask()`: Adds a new task to the vector
- `markTaskCompleted()`: Marks a specific task as completed
- `deleteTask()`: Removes a task from the vector
- `displayAllTask()`: Shows all tasks with status indicators
- `saveTaskToFile()`: Saves all tasks to `tasklist.txt`
- `loadTaskFile()`: Loads tasks from `tasklist.txt` on startup
- `chooseOption()`: Handles menu option input with validation

## Task Display Format

Tasks are displayed with the following format:
```
[Index] [Status] [Description]
```
- **Index**: Sequential number starting from 1
- **Status**: `[X]` for completed, `[ ]` for incomplete
- **Description**: User-provided task description

## Error Handling

- **Invalid Menu Options**: Program prompts for valid input
- **Invalid Task Indices**: Validates index range before operations
- **File Operations**: Handles file open/close errors gracefully
- **Input Validation**: Clears input buffer to prevent issues with mixed input types

## Data Persistence

- Tasks are automatically loaded when the program starts
- Tasks are saved to `tasklist.txt` when choosing "Save and Exit"
- File format: alternating lines of description and completion status

## Technical Details

- Uses `std::vector` for dynamic task storage
- Implements robust input validation and buffer management
- File I/O operations with error checking
- Memory-efficient task management with move semantics (`emplace_back`)

## Limitations

- Task indices are 1-based for user convenience but 0-based internally
- No task editing functionality (must delete and re-add)
- Single file storage (no multiple lists)
- No task priority or due date features

## Future Enhancements

Potential improvements could include:
- Task editing capabilities
- Priority levels
- Due dates and reminders
- Multiple task lists
- Search and filter functionality
- Configuration file support
