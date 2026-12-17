#include "header.c"
ST* search(int r, ST* ptr){
    if(ptr->roll==r)
        return ptr;
    while(ptr->next!=0){
        mp++;
        if(ptr->next->roll == r)
            return ptr;
        ptr=ptr->next;
    }
    return NULL;
}

int search_name( ST* ptr){
    char r[30];
    ppc=0;

    puts("Enter Name to Search");
    scanf("%s", r);

    printf("+----------------+---------------------+----------+\n");
    printf("|%-15s |%-20s |%-10s|\n", "ROLL NO","NAME", "MARKS");
    printf("+----------------+---------------------+----------+\n");

    while(ptr!=0){
        if(strcmp((ptr->name),r)==0){
            //printf("%d %s %0.2f\n",ptr->roll, ptr->name, ptr->marks);
            printf("|%-15d |%-20s |%-10.2f|\n", ptr->roll, ptr->name, ptr->marks);
            rarr[ppc] = ptr->roll;
            ppc++;
        }
        ptr = ptr->next;
    }

    if(ppc==0){
        return 0;
    }
    else{ 
        printf("+----------------+---------------------+----------+\n");
        return 1;
    }
}


