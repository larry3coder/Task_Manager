#pragma once 
#include "task.hpp"
#include <string>
#include <vector>


void Costumer_Greet();
void Add_New_Task(std::vector<Task_struct>&Tasks);
void Show_Tasks(const std::vector<Task_struct>&Tasks);
void Done_Task(std::vector<Task_struct>& Tasks);
void Remove_Task(std::vector<Task_struct>&Tasks);