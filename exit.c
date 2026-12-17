#include"header.c"
void close(FILE* fp, ST *ptr ){
    char op;
    ST *del;
 while(1){
    puts("Save and Exit(S/s)\nExit without Saving(E/e)");
    scanf(" %c", &op);

    if(op>90)
        op=op^32;

    switch(op){
        case 'S':
            save(fp, ptr);

        case 'E':
            fclose(fp);
            while(ptr!=0){
                del=ptr;
                ptr=ptr->next;
                free(del);
                del=NULL;
            }
            return;

        default :
            puts("Invalid Operation");
            break;
    }
 }
}
