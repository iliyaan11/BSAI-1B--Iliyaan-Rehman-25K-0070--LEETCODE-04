#include <stdio.h>

int countWays(int steps){
    if(steps<=1)return 1;
    return countWays(steps-1)+countWays(steps-2);
}

int main(){
    int n;
    scanf("%d",&n);
    printf("%d",countWays(n));
    return 0;
}

