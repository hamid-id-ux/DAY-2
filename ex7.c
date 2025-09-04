#include<stdio.h>

int main(){



    int nbr=0,rev =0;
    printf("saisre un nomre reel : ");
    scanf("%d",&nbr);
      while (nbr!=0)
      {
        rev= rev * 10 + nbr % 10;
        nbr = nbr / 10;
      }
      printf("%d",rev);
      


    return 0;
}