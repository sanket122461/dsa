#include<iostream>
using namespace std;
class Apnacollege{
    public:
    void fun1(){
        cout<<"i am a function with no argument"<<endl;
    }
    void fun(int x){
        cout<<"i am a function with int argument"<<endl;
    }
    void fun(){
        cout<<"i am a function with double argument"<<endl;
    }

};
int main(){
    Apnacollege obj;
    obj.fun();
    obj.fun(4);
    obj.fun(6.3);

}