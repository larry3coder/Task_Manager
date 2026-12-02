#pragma once 
#include <fstream>
#include "task.hpp"
#include <string>
#include <vector>


void Costumer_Greet();
void Add_New_Task(std::vector<Task_struct>&Tasks);
void Show_Tasks(const std::vector<Task_struct>&Tasks);
void Done_Task(std::vector<Task_struct>& Tasks);
void Remove_Task(std::vector<Task_struct>&Tasks);
void Save_Tasks(const std::vector<Task_struct> &Tasks, const std::string &filename);
std::vector<Task_struct> Get_Tasks(const std::string &filename);
void Show_Tasks_And_Desc(const std::vector<Task_struct>&Tasks);