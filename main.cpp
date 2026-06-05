#include "src/entities/Table.hpp"

int main() {

    Table table;
    table.addColumn("name");
    table.addColumn("code");

    Column column1;
    column1.key="name";
    column1.value="ali";

    Column column2;
    column2.key="code";
    column2.value="5465165";

    Row r1;
    r1.row_number = 1;
    r1.column.push_back(column1);
    r1.column.push_back(column2);

    table.addRowToTable(r1);
    table.printTable();

    return 0;
}
