#include<stdio.h>
int main(){
    long long a, b,t;
    scanf("%lld", &t);
    while(scanf("%lld%lld", &a, &b)>t&&t>0){
        printf("%lld\n", a + b);
    }
    return 0;
}