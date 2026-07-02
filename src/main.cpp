#include <iostream>
#include "Task.hpp"


int main ()
{
    Task task("from the beginning ");

    std::cout << task.getTitle();

    task.setTitle("to the ");
    task.markDone();

    std::cout << task.getTitle();
    if(task.isDone()){
        std::cout << "end\n";
    }

    return 0;
}   