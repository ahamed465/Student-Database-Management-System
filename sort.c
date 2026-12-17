#include "header.c"

void sort(ST *hptr){
    char op;

    puts("Sort by Name (N/n)");
    puts("Sort by Marks (M/m)");
    puts("Sort by Roll no (R/r)");
    scanf(" %c", &op);
    if(op>90)
        op= op^32;
    switch(op){
        case 'M':
            mark_sort(hptr);
            mod++;
            return;
            break;
        case 'N':
            name_sort(hptr);
            mod++;
            return;
            break;
        case 'R':
            roll_sort(hptr);
            mod++;
            return;
            break;
        default:
            puts("Invalid Operation");
            break;
    }
}


void mark_sort(ST *ptr){
    int n=count(ptr),i,j;
    ST *a[n];
    ST *temp;
    ST *last = ptr;

    for(i=0; i<n; i++){
        a[i]= ptr;
        ptr = ptr->next;
    }

    for(i=0;i<n-1;i++)
        {
                for(j=0;j<n-1-i;j++)
                {
                        if((a[j]->marks) < (a[j+1]->marks))
                        {
                                temp = a[j];
                                a[j] = a[j+1];
                                a[j+1] = temp;
                        }
                }
        }

    printf("+----------------+---------------------+----------+\n");
    printf("|%-15s |%-20s |%-10s|\n", "ROLL NO","NAME", "MARKS");
    printf("+----------------+---------------------+----------+\n");
    for(i=0; i<n; i++){
        printf("|%-15d |%-20s |%-10.2f|\n", a[i]->roll, a[i]->name, a[i]->marks);
    }
    printf("+----------------+---------------------+----------+\n");

}



void name_sort(ST* ptr){
    int n=count(ptr),i,j;
    ST *a[n];
    ST *temp;
    ST *last = ptr;

    for(i=0; i<n; i++){
        a[i]= ptr;
        ptr = ptr->next;
    }

    for(i=0;i<n-1;i++)
    {
                for(j=0;j<n-1-i;j++)
                {
                        if(strcmp(a[j]->name , a[j+1]->name)>0)
                        {
                                temp = a[j];
                                a[j] = a[j+1];
                                a[j+1] = temp;
                        }
                }
    }

    printf("+----------------+---------------------+----------+\n");
    printf("|%-15s |%-20s |%-10s|\n", "ROLL NO","NAME", "MARKS");
    printf("+----------------+---------------------+----------+\n");

    for(i=0; i<n; i++){
        printf("|%-15d |%-20s |%-10.2f|\n", a[i]->roll, a[i]->name, a[i]->marks);
    }
    printf("+----------------+---------------------+----------+\n");

}



void roll_sort(ST *ptr){
    int n=count(ptr),i,j;
    ST *a[n];
    ST *temp;
    ST *last = ptr;

    for(i=0; i<n; i++){
        a[i]= ptr;
        ptr = ptr->next;
    }

    for(i=0;i<n-1;i++)
    {
                for(j=0;j<n-1-i;j++)
                {
                        if((a[j]->roll) > (a[j+1]->roll))
                        {
                                temp = a[j];
                                a[j] = a[j+1];
                                a[j+1] = temp;
                        }
                }
    }


    printf("+----------------+---------------------+----------+\n");
    printf("|%-15s |%-20s |%-10s|\n", "ROLL NO","NAME", "MARKS");
    printf("+----------------+---------------------+----------+\n");

    for(i=0; i<n; i++){
        printf("|%-15d |%-20s |%-10.2f|\n", a[i]->roll, a[i]->name, a[i]->marks);
    }
    printf("+----------------+---------------------+----------+\n");
}
