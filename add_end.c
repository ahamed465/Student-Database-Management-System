#include "header.c"
void add_end(ST**ptr){
    int c = count(*ptr);

    ST* temp = (ST*)malloc(sizeof (ST));
    ST* rn;

    printf("Enter the Name and Marks\n");
    scanf("%s %f", temp->name, &temp->marks);
    
    if(*ptr!=NULL){
     while(1){
        rn = search(c+1,*ptr);
        if(rn == NULL)
            break;
        c=c+1;
     }
    }

   /* for(int i=0; i<c; i++){
        rn=search(i+1,*ptr);
        if(rn==NULL){
            c=i;
            break;
        }
    }*/
    temp->roll = c+1;
    
    if(*ptr==NULL){
        temp->next = *ptr;
        *ptr= temp;
    }
    else{
        ST* last = *ptr;
        while(last->next !=0)
            last = last->next;
        temp-> next= last->next;
        last->next = temp;
    }
}

