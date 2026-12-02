#pragma once 
#include <string>

struct Task_struct
{
    std::string task_name;
    std::string task_des;
    bool is_done;

    Task_struct(const std::string &n, const std::string &d, const bool &i) : task_name(n), task_des(d), is_done(i){}

    Task_struct(const Task_struct&other) : task_name(other.task_name), task_des(other.task_des), is_done(other.is_done) {}
    Task_struct() = default;
};