#include <iostream>
#include "task.hpp"
#include "task_manager.hpp"
#include "storage.hpp"

int main()
{
    std::string select_opt;
    std::string filename = "tasks.txt";
    std::vector<Task_struct> Tasks = Get_Tasks(filename);
    while(true)
    {
        Costumer_Greet();
        std::cin>>select_opt;
        if(select_opt == "brk")
        {
            break;
        }else if(select_opt == "new")
        {
            Add_New_Task(Tasks);

        }else if(select_opt == "show")
        {
            Show_Tasks_And_Desc(Tasks);

        }else if(select_opt == "done")
        {
            Done_Task(Tasks);
        }else if(select_opt == "del")
        {
            Remove_Task(Tasks);
        }
    }
    Save_Tasks(Tasks, filename);
    return 0;
}