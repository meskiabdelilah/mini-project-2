#include <stdio.h>

int main(){

     char game[7]={'y','o','u','c','o','d','e'};
     char Tab[7]={'-','-','-','-','-','-','-'};
     char name;
     int score = 7;
     
    while (score !=0)
    {
     printf("le mot cache est:");
            for (int i = 0; i <= 7; i++)
                 {
                  printf(" %c ",Tab[i]);
                 }
                 printf("\nentre une lettre:\n");
                 scanf("%c",name);
     
             for (int  i = 0; i <= 7; i++)
                 {
              if (name == game[i])
                 {
                   printf("%c la lettre est correcte.",name);
                   
                 }

               
             }
    }
return 0;

}