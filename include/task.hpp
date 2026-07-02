#pragma once

#include <string>

class Task{

    private:
        std::string title;
        bool done;

    public:
        //Constructor
        Task(std::string title);    
        
        //setter
        void setTitle(std::string newTitle);
        void markDone();
        void markUndone();

        //getter
        bool isDone();
        std::string getTitle();
};