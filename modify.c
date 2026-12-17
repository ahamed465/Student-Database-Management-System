#include "header.c"
void modify(ST** ptr){
    char po, arr[30];
    int sn;
    puts("Available Records");
    print(*ptr);
    ST*head = *ptr;
    
    printf("Search Record \nR/r : Roll Number \nN/n : Name \nYour Choice: ");
    scanf(" %c", &po);

    if(po>90)
        po = po^32;

    switch(po){
        case'R':
            roll_mod(&head);
            break;

        case 'N':
            sn = search_name(*ptr);
            if(sn<=0){
                printf("|%17sData not Found%18s|\n","","");
                printf("+----------------+---------------------+----------+\n");
                return;
            }
            roll_mod(&head);
            break;

        default:
            printf("Invalid operation\n");
            return;
    }

}


void roll_mod(ST **ptr){
    int r;
    char op;
    printf("Enter the Roll number to Modify\n");
    scanf("%d", &r);

    if(ppc>0){
          int flag = 0;
          for(int n=0; n<ppc; n++){
            if(r==rarr[n]){
                flag=1;
            }
          }
          if(flag==0){
              printf("+----------------+---------------------+----------+\n");
              printf("|%5sYou're Trying to Modify Some Other data%5s|\n","","");
              printf("+----------------+---------------------+----------+\n");
              return;
          }
     }


    ST *prv = search(r, *ptr); //if the required roll no is in D address, this return the C addr (OR) if the required roll no is in first node it return the hptr.
    
    printf("Modify Marks(M/m) \nModify Name(N/n) \nYour Choice: ");
    scanf(" %c", &op);

    if(op<90)
        op = op^32;

    mod++;

    if((prv==*ptr) && mp==0){
     switch(op){
        case 'm':
            puts("Enter Mark");
            scanf("%f",&prv->marks);
            break;
        case 'n':
            puts("Enter name");
            scanf("%s",prv->name);
            break;
        /*case 'r':
            puts("Enter Roll");
            scanf("%d",&prv->roll);
            break;*/
        default :
            printf("Invalid Operation\n");
            break;
     }
    }
    else{
     switch(op){
        case 'm':
            puts("Enter Mark");
            scanf("%f",&prv->next->marks);
            mp=0;
            break;
        case 'n':
            puts("Enter name");
            scanf("%s",prv->next->name);
            mp=0;
            break;
        /*case 'r':
            puts("Enter Roll");
            scanf("%d",&prv->roll);
            break;*/
        default :
            printf("Invalid Operation\n");
            break;
     }
   }
}


/*

        case 'r':
            puts("Enter Name");
            scanf("%s",prv->next->name);
            puts("Enter Mark");
            scanf("%f",&prv->next->marks);
            mp=0;
            break;
*/
