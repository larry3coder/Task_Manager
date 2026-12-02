#include <iostream>
#include <string>
#include <vector>
#include <fstream>
#include "storage.hpp"
#include "task.hpp"

void Save_Tasks(const std::vector<Task_struct> &Tasks, const std::string &filename)
{
    if(filename.empty())
        return;

    std::ofstream file(filename);

    if(!file.is_open())
    return;

    for(const auto &x : Tasks)
    {
        if(x.task_name.empty()){
            file<<"None"<<"\n";
        }else{
            file<<x.task_name<<"\n";
        }
        if(x.task_des.empty())
        {
            file<<"None"<<"\n";
        }else{
            file<<x.task_des<<"\n";
        }
        file<<x.is_done<<"\n";
    }
    file.close();
}

std::vector<Task_struct> Get_Tasks(const std::string &filename)
{
    std::vector<Task_struct> Tasks;

    std::ifstream file(filename);

    if(!file.is_open())
    return Tasks;

    Task_struct t;
    std::string isdone;
    while(getline(file, t.task_name) && 
            getline(file, t.task_des)&&
            getline(file, isdone))
            {
                t.is_done = (isdone == "1");
                Tasks.push_back(t);
            }

    file.close();

    return Tasks;
}