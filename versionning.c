#include<stdio.h>
int main(){
int n,i,som=0,cpt=0,moy,x,som1=0,moyenne1;
do{
printf("donner le nombre entier que vous voulez saisir:");
scanf("%d",&n);
}
while(n<0);
for(i=0;i<n;i++){
    do{
    puts("veuillez saisir un entier negatif");
    scanf("%d",&x);
   }while(x>0);
   if(x%2==0){
      som=som+x;
      cpt++;
   }else{
       som1=som1+x;
   }
    moyenne1=som1/(n-cpt);
   moy=som/cpt;
   printf("la moyenne des nombres pairs est %d",moy);
   printf("la moyenne des nombres impairs est:%d",moyenne1);
return 0;
}
