#include <stdio.h>
int main(){
    int sum= 0;
    int n,i;
    printf("Enter n: ");
    scanf("%d", &n);
    while(n > 0){
       i=n%10;
       sum=sum+i;
       n=n/10;
           
    }
    printf("Sum of digits: %d\n", sum);
    return 0;
}
