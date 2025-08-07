#include<stdio.h>
#include<math.h>
#define Pi 3.142
float findArea(float r)
{

    return Pi * pow(r , 2);
}
int main()
{
    float d=3;
    float r=(float)d/2;
    printf("area is %.2f",findArea(r));
    return 0;
}
