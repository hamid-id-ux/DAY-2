
#include<stdio.h>
int main(){



    int a ,oddnbr ;
    printf("saisre un nomre reel : ");
    scanf("%d",&a);
    for (int i = 1; i <=a; i++)
    {
      oddnbr= 2 * i - 1;
      printf("%d\n",oddnbr);

     
    }
      
      
    return 0;
}