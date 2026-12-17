#include"header.c"
void save(FILE*fp, ST*ptr){
    int d=0;
    if(mod==0){
     while(d!=fc){
        d++;
        ptr=ptr->next;
     }
    
     while(ptr!=0){
        fprintf(fp, "%d %s %0.2f\n", ptr->roll, ptr->name, ptr->marks);
        ptr=ptr->next;
     }
    }

    else{
        fseek(fp, 0, 0);
        while(ptr!=0){
            fprintf(fp, "%d %s %0.2f\n", ptr->roll, ptr->name, ptr->marks);
            ptr=ptr->next;    
        }

    }
    fc=0;
    printf("+-------------------------------------------------+\n");
    printf("|%13sFILE SAVED SUCCESSFULLY%13s|\n","","");
    printf("+-------------------------------------------------+\n");

}

