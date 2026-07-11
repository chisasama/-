#include<stdio.h>
int main(){
     int t;
     long long int a,b;
     scanf("%d",&t);
     while(t--){
          scanf("%lld %lld",&a,&b);
          printf("%lld\n",a+b);
     }
     return 0;
}