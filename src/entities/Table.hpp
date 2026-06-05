#pragma once

#include <iostream>
#include <vector>
#include <string>
#include "Row.hpp"

struct Table {
    std::vector<std::string> columns;
    std::vector<Row> rows;

    void addColumn(const char *columnName) {
        columns.emplace_back(columnName);
    }

    void addRowToTable(const Row &row) {
        rows.emplace_back(row);
    }

    void printTable() {

        for (const std::string &columnName:columns) {
            std::cout << columnName << "|";
        }

        std::cout << "\n";

        for (const Row &row:rows) {
            for (const Column &columnValue:row.column) {
                std::cout << columnValue.value << "|";
            }
        }


    }
};