// #include<iostream>
// using namespace std;
// class Stack{
//     int N;
//     queue<int> q1;
//     queue<int> q2;
//     public:
//     Stack(){
//         N = 0;

//     }
//     void pop(){
//         if(q1.empty()){
//             return;
//         }
//         while(q1.size() != 1){
//             q2.push(q1.front());
//             q1.pop();
//         }
//         q1.pop();
//         N--;
//         queue<int> temp = q1;
//         q1=q2;
//         q2=temp;
//     }

// };