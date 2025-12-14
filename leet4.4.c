#include <stdio.h>

int main(){
    int n,t;
    scanf("%d %d",&n,&t);
    int i,length,width,height;
    for(i=0;i<n;i++){
        scanf("%d %d %d",&length,&width,&height);
        if(height<t){
            printf("%d\n",length*width*height);
        }
    }
    return 0;
}

