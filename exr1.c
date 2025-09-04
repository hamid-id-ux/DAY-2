#include<stdio.h>
int main(){



    int a, mult ;
    printf("saisre un nomre reel : ");
    scanf("%d",&a);
    for (int i = 1; i <=10; i++)
    {

        mult=a*i;
       
       printf("%d*%d=%d\n",a,i,mult);
      
    }
 
    


    return 0;
}