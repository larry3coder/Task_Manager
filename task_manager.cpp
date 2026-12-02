#include <iostream>
#include <string>
#include <vector>
#include <fstream>
#include "task_manager.hpp"
#include "task.hpp"


void Costumer_Greet()
{
    std::cout<<"          Select option\n\n"
             <<"New Task    Show all of tesks   Done    Delete Task\n";
}

void Add_New_Task(std::vector<Task_struct>&Tasks)
{
    std::string Task_Name;
    std::string Task_Desc;

    std::cout<<"Input a name of your task without space\n";
    std::cin>>Task_Name;
    std::cout<<"Input Task Desc\n";
    std::cin.ignore();
    std::getline(std::cin, Task_Desc);
    Tasks.emplace_back(Task_Name, Task_Desc, false);
    std::cout<<"Task added seccesseful\n\n";
}

void Show_Tasks(const std::vector<Task_struct> &Tasks)
{
    int quatity = 1;
    for (Task_struct x : Tasks)
    {
        if(x.is_done == true)
        {
            std::cout<<quatity<<") "<<x.task_name<<"   done\n";
        }else{
            std::cout<<quatity<<") "<<x.task_name<<"\n";
        }
        quatity++;
    }
    std::cout<<"\n\n";
}


void Show_Tasks_And_Desc(const std::vector<Task_struct> &Tasks)
{
    int quatity = 1;
    for (Task_struct x : Tasks)
    {
        if(x.is_done == true)
        {
            std::cout<<quatity<<") "<<x.task_name<<"   done\n";
            std::cout<<"description:  "<<x.task_des<<"\n";
        }else{
            std::cout<<quatity<<") "<<x.task_name<<"\n";
            std::cout<<"description:  "<<x.task_des<<"\n";
        }
        quatity++;
    }
    std::cout<<"\n\n";
}

void Done_Task(std::vector<Task_struct>& Tasks)
{
    Show_Tasks(Tasks);
    int num = 0;
    std::cout<<"Input id of task u want notice as done\n\n";
    std::cin>>num;
    num -= 1;
    if(num < 0 || num >= Tasks.size())
    {
        std::cout<<"Incorrect id of task\n";
        return;
    }
    if(Tasks[num].is_done == true)
    {
        std::cout<<"Task is already noticed as done\n";
        return;
    }

    Tasks[num].is_done = true;

    std::cout<<"Task successfully did notice as done\n\n";
}

void Remove_Task(std::vector<Task_struct>&Tasks)
{
    Show_Tasks(Tasks);

    int num = 0;
    std::cout<<"Input id of task u want to remove\n";
    std::cin>>num;
    
    if(num < 1 || num > Tasks.size())
    {
        std::cout<<"Incorrect id of task\n";
        return;
    }
    
    Tasks.erase(Tasks.begin() + num - 1);

    std::cout<<"Task was deleted seccessful\n\n";
}