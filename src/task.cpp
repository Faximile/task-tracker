#include "task.hpp"

//Constr.
Task::Task(std::string title)
    : title(title), done(false){}


//Setter
void Task::setTitle(std::string newTitle){
    title = newTitle;
}

void Task::markDone(){
    done = true;
}

void Task::markUndone(){
    done = false;
}

//Getter
bool Task::isDone(){
    return done;
}

std::string Task::getTitle(){
    return title;
}
