#include<stdio.h>
int reverseNum(int n){
    int reverseNum=0;
    while(n >0){
        reverseNum=reverseNum*10+n%10;
    }
    return reverseNum;
    
}
// return reverseNum;
int main(){
    int n=4562;
    printf("%d",reverseNum(n));
    getchar();
    return 0;
}