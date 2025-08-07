#include<stdio.h>
unsigned int countSetBits(unsigned int n)
{
    unsigned int count=0;
    while (n)
    {
        count=count + (n & 1);
        n = n/2;
        /* code */
    }
    return count;
    
}
int main()
{
    int i;
    scanf("%d", &i);
    printf("%d", countSetBits);
    return 0;
    
}