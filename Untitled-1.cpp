#include<iostream>
#include<vector>
#include<stack>
#include<chrono>
using namespace std;
stack<int> mystack;
vector<int> Queue;
vector<int> a_Stack;
int Time_Complexity_Stack = 0;
int Time_Complexity_Queue = 0;
int n;
int main(){
    for(int i=0;i<4;i++){
        cout << "Enter a number: ";
        cin >> n;
        mystack.push(n);
        Time_Complexity_Stack++;
    }
    cout << "Stack size: " << mystack.size() << endl;
    cout << "stack: ";
    for(int i=0;i<4;i++){
        a_Stack.push_back(mystack.top());
        mystack.pop();
    }
    for (int i=a_Stack.size();i>0;i--){
        cout << a_Stack[i-1] << " ";
    }
    cout << endl;
    for (int i=0;i<a_Stack.size();i++){
        cout << "pop stack: " << a_Stack[i] << endl;
    }
    for(int i=0;i<4;i++){
        cout << "Enter a number: ";
        cin >> n;
        Queue.push_back(n);
        Time_Complexity_Queue++;
    }
    cout << "Queue size: " << Queue.size() << endl;
    cout << "Queue: " << endl;
    for(int i=0;i<4;i++){
        cout << "Queue[" << i << "]: " << Queue[i] << endl;
    }
    for (size_t i = 0; i < 4; i++){
    cout << "pop Queue:" << Queue.back() << endl;
    Queue.pop_back();
    }
    cout << "Time Complexity of Stack: " << Time_Complexity_Stack << endl;
    cout << "Time Complexity of Queue: " << Time_Complexity_Queue << endl;
}