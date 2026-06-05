#pragma once

#include <iostream>
#include <vector>
#include <string>
#include "Column.hpp"

struct Row{
    std::vector<Column> column;
    int row_number = 1;
};
