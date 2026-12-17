#include "header.c"
void print(ST* ptr){
    printf("+----------------+---------------------+----------+\n");
    printf("|%-15s |%-20s |%-10s|\n", "ROLL NO","NAME", "MARKS");
    printf("+----------------+---------------------+----------+\n");
    while(ptr!=0){
        printf("|%-15d |%-20s |%-10.2f|\n", ptr->roll, ptr->name, ptr->marks);
        ptr=ptr->next;
    }
    printf("+----------------+---------------------+----------+\n");
}

