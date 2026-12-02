#pragma once
#include <vector>
#include <string>
#include "task.hpp"

void Save_Tasks(const std::vector<Task_struct> &Tasks, const std::string &filename);
std::vector<Task_struct> Get_Tasks(const std::string &filename);