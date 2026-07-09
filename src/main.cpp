#include <iostream>
#include <string>
#include <vector>
#include "Task.hpp"
#include "task.hpp"


int main ()
{
    /*
    Task task("from the beginning ");

    std::cout << task.getTitle();

    task.setTitle("to the ");
    task.markDone();

    std::cout << task.getTitle();
    if(task.isDone()){
        std::cout << "end\n";
    }
    */
    
    std::vector<Task> tasks;
    std::string title;

    std::cout << "Title:";

    std::getline(std::cin, title);

    Task newTask(title);
    tasks.push_back(newTask);

    std::cout << "Task created:" << title;
    
    return 0;
}