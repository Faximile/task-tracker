#include <cstddef>
#include <iostream>
#include <string>
#include <vector>
#include "Task.hpp"
#include "task.hpp"

void createTask(std::vector<Task>& tasks);
void showTask(std::vector<Task>& tasks);


int main ()
{
    std::vector<Task> tasks;

    createTask(tasks);
    createTask(tasks);
    createTask(tasks);
    showTask(tasks);

    return 0;
}

void createTask(std::vector<Task>& tasks){
    std::string title;
    std::cout << "Title: ";
    std::getline(std::cin, title);
    Task newTask(title);

    tasks.push_back(newTask);
}

void showTask(std::vector<Task>& tasks){
    std::cout << "Task created: ";
    for(int position = 0; position < tasks.size(); position++){
        std::cout << tasks.at(position).getTitle();
    }
}