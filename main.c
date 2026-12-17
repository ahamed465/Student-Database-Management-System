#include "header.c"
int fc=0,mod=0, mp=0, ppc;
int rarr[100];
int main(){
    extern int fc, mod, mp;
    char op,ha;
    ST *hptr=0;
    FILE *fs = fopen("student.txt", "r+");
    
    hptr = readfile(fs, &hptr);

    system("clear");

   while(1){

       printf("A/a : Add_Record \nD/d : Delete \nS/s : Show the List \nM/m : Modify \nV/v : Save \nT/t : Sort \nE/e : EXIT\n");
       scanf(" %c", &op);
       if(op>90)
           op= op^32;
       switch(op){
           case 'A':
               do{
               system("clear");
               add_end(&hptr);
               printf("Do you want to add another node?(y/n)\n");
               scanf(" %c",&ha);
               }while ((ha=='y')||(ha=='Y'));

               break;
           case 'D':
               system("clear");
               delete(&hptr);
               break;
           case 'S':
               system("clear");
               print(hptr);
               break;
           case 'M':
               system("clear");
               modify(&hptr);
               break;
           case 'V':
               system("clear");
               save(fs,hptr);
               break;
           case 'T':
               system("clear");
               sort(hptr);
               //print(hptr);
               break;
           case 'E':
               system("clear");
               close(fs,hptr);
               return 0;
               break;
           default:
               printf("Invalid Operator\n");
       }
   }

}

