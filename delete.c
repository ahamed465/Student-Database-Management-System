#include "header.c"
void delete(ST** ptr){
    char op, n[30];
    ST* hptr=*ptr;
    int sn;    
    system("clear");
    
    printf("Delete using Roll No(R/r) \nDelete using Name(N/n) \nYour Choice: ");
    scanf(" %c", &op);

    puts("Available Records");
    print(*ptr);

    if(op>90)
        op=op^32;

    switch(op){
        case 'R':
            roll_del(ptr);
           // mod++;
            break;
        
        case 'N':
            sn = search_name(*ptr);
            if(sn<=0){
                printf("|%17sData not Found%17s |\n","","");
                printf("+-------------------------------------------------+\n");
                return;
            }
            roll_del(ptr);
            //mod++;
            break;
    }

}



void roll_del(ST **pointr){
    int r;
    char op;
    printf("Enter the Roll No to delete: ");
    scanf("%d", &r);
    
    if(ppc>0){
        int flag = 0;
        for(int n=0; n<ppc; n++){
          if(r==rarr[n]){
              flag=1;
          }
        }
        if(flag==0){
            printf("Youre Trying to Modify Some Other data\n");
            return;
        }
    }

    printf("Confirm to Delete (y/n): ");
    scanf(" %c", &op);

    mod++;//to indicate the file has been modified.

  if(op=='y'){
     ST* hptr = *pointr;

     ST *last = search(r, *pointr);//if the required roll no is in D address, this return the C addr [OR] if the required roll no is in first node return the first node addr
            
     if(last ==NULL){
        printf("+----------------+---------------------+----------+\n");
        printf("|%16sData not Found%18s |\n","","");
        printf("+----------------+---------------------+----------+\n");
        return;        
     }


     if((last==*pointr)&& mp==0){
         *pointr = (*pointr)->next;
         free(last);
         last = NULL;
      }
            
     else{
          while((hptr != last) && (hptr->next!=0))
             hptr=hptr->next;
             //*ptr = last; //ptr = C
             last =(hptr)->next; // last = C->next i.e) last = D
             (hptr)->next = last->next; // C->next = D->next i.e) C->next = E
             free(last);  // free(D)
             last = NULL; //D=0
             mp=0;
     }
  }
  else{
      
      printf("+-------------------------------------------------+\n");
      printf("|%18sDelete Cancel%18s|\n","","");
      printf("+-------------------------------------------------+\n");
      return ;
  }
}


/*    puts("do you want to delete a node(y/n) ?");
    scanf(" %c",&op );

    if(op=='n'){
        puts("operation aborted");
        return;
    }
*/
/*            puts("Enter the Roll No to delete");
            scanf("%d", &r);

            ST *last = search(r, *ptr); //if the required roll no is in D address, this return the C addr [OR] if the required roll no is in first node return the first node addr
            
            if((last==*ptr)&& mp==0){
                *ptr = (*ptr)->next;
                free(last);
                last = NULL;
            }
            
            else{
                while((hptr != last) && (hptr->next!=0))
                    hptr=hptr->next;
                //*ptr = last; //ptr = C
                last =(hptr)->next; // last = C->next i.e) last = D
                (hptr)->next = last->next; // C->next = D->next i.e) C->next = E
                free(last);  // free(D)
                last = NULL; //D=0
                mp=0;
            }
*/
