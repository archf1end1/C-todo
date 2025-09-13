//Project No: 2nd
//Projeccct Name: To-do List
//Author: archf1end1


#include <iostream>
#include <limits>
#include <string>
#include <vector>
#include <fstream>

struct Task {
  std::string description;
  bool completed;
};

using vstruct = std::vector<Task>;

void addNewTask(vstruct& Taskvec) {
  Task newTask {};
  std::cout << "Enter Description for task: ";
  std::getline(std::cin, newTask.description);
  Taskvec.emplace_back(newTask);
}

void markTaskCompleted(vstruct& Taskvec) {
  int idx {};
  std::cout << "Enter a index you want to update: ";
  std::cin >> idx;
  while(!(idx >= 0 && idx <= Taskvec.size())) {
    std::cout << "Enter a valid index number: ";
    std::cin >> idx;
  }
  Taskvec[idx-1].completed = 1;
  std::cout << "Updated\n";
}

void deleteTask(vstruct& Taskvec) {
  int idx {};
  std::cout << "Enter a index of element you want to delete: ";
  std::cin >> idx;
  while(!(idx >= 0 && idx <= Taskvec.size())) {
    std::cout << "Enter a valid index number: ";
    std::cin >> idx;
  }
  Taskvec.erase(Taskvec.begin() + idx-1);
  std::cout << "Deleted\n";
}

void displayAllTask(const vstruct& Taskvec) {
  for(int i = 0; i < Taskvec.size(); i++) {
    std::cout << i+1 << " ";
    if(Taskvec[i].completed == 1) {
      std::cout << "[X] ";
    } else {
      std::cout << "[ ] ";
    }
    std::cout << Taskvec[i].description << "\n";
  }
}

void saveTaskToFile(const vstruct& Taskvec) {
  std::ofstream outputFile("tasklist.txt");
  if(outputFile.is_open()) {
    for(int i = 0; i < Taskvec.size(); i++) {
      outputFile << Taskvec[i].description << "\n";
      outputFile << Taskvec[i].completed << "\n";
    }
    outputFile.close();
  } else {
    std::cerr << "Unable to open the file\n";
  }
}

void loadTaskFile(vstruct& Taskvec) {

  std::ifstream inputFile("tasklist.txt");
  if(!(inputFile.is_open())){
    std::cerr << "Failed to open the file\n";
    return;
  }

  std::string description;
  int completed_status;

  while(std::getline(inputFile, description)) {

    inputFile >> completed_status;
    inputFile.ignore(std::numeric_limits<std::streamsize>::max(), '\n');

    Task newTask;
    newTask.description = description;
    newTask.completed = completed_status;

    Taskvec.emplace_back(newTask);

  }

  std::cout << "Task loaded successfully\n";

}

int chooseOption() {
  int opt {};
  std::cout << "Choose an option\n";
  while(!(std::cin >> opt)) {
    std::cout << "Please enter a valid option: ";
    std::cin.clear();
    std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
  }
  return opt;
}

int main() {

  vstruct Taskvec;

  std::cout << "This is your Command Line To-do List\n";
  int opt {};
  loadTaskFile(Taskvec);
  while (1) {
    std::cout << "1). Add new task to To-do List\n";
    std::cout << "2). Display all the tasks\n";
    std::cout << "3). Mark task completed\n";
    std::cout << "4). Delete Task\n";
    std::cout << "5). Save and Exit\n";
    opt = chooseOption();
    switch (opt) {
      case 1:
        std::cin.clear();
        std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
        addNewTask(Taskvec);
        break;
      case 2:
        displayAllTask(Taskvec);
        break;
      case 3:
        markTaskCompleted(Taskvec);
        break;
      case 4:
        deleteTask(Taskvec);
        break;
      case 5:
        saveTaskToFile(Taskvec);
        exit(0);
      default:
        break;
    }
  }

  return 0;
}
