#include<stdio.h>

int main(){

    int first=0,sec=1,n,c;

    printf("entrer nbr");scanf("%d",&n);
    for(int i=0;i<=n;i++){

        if(n==0){
            printf("%d",first);
        }
        else if(n==1){

            printf("%d",sec);
        }
        else{

            c=first+sec;
            first=sec;
            sec=c;
            printf("%d",c);




        }


    }







    return 0;
}
