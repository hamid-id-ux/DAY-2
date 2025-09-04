#include<stdio.h>
#include<math.h>


int main(){

    int n ,fact=1;
    printf("entrer un nombre ");scanf("%d",&n);

    if (n==0)
    {
        printf(" factoreille est : 1");
    }else if(n<0){

        printf("erreur nbr doit etre positve");


    }else {
        for (int i = 1; i <=n; i++)

    {

        fact*=i;
       
    }
       printf("%d",fact);

    }
    return 0;
}