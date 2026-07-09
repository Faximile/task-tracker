#pragma once

#include <string>

class Task{

    private:
        std::string title;
        bool done;

    public:
        /**
        @brief Create a Task
        @param title Title of Task
        */
        Task(std::string title);    
        
    
        //Setter
        /**
        @brief Set A new Title, for an existing Task
        @param newTitle new Title
        */
        void setTitle(std::string newTitle);

        /**
        @brief Mark Task as Done
         */
        void markDone();

        /**
        @brief Mark Task as Undone
        */
        void markUndone();

        //getter
        /**
        @brief check if the Task is done
        @return true if the task is done, false otherwise
         */
        bool isDone();

        /**
        @brief Return the Title of the Task
        @return Task Title
        */
        std::string getTitle();
};