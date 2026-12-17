#include "header.c"

ST* readfile(FILE*fs, ST**ptr){
    while(1){
         ST *temp= (ST*)malloc(sizeof(ST));
         ST *last;
         if(fscanf(fs,"%d%s%f",&temp->roll, temp->name, &temp->marks)!=3) 
             break;
         if(*ptr==0){
             temp->next = *ptr;
            *ptr = temp;
         }
         else{
             last=*ptr;
             while(last->next!=0)
                 last = last->next;
             temp->next = last->next;
             last->next = temp;
         }
         fc++;
    }
    return *ptr;
}
