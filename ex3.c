#include<stdio.h>
int main(){



    int a, sum=0 ;
    printf("saisre un nomre reel : ");
    scanf("%d",&a);

    //sum= a*(a+1)/2; verifiction 
     for (int i = 0; i <=a; i++)
    {
 
    sum=sum+i;
    
    }
   
    printf("%d",sum);
 

    return 0;
}