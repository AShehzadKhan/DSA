// #include<iostream>
// #include<vector>
// using namespace std;

// int main(){
//     vector<int> vec;
//     vec.push_back(10); // inserting in stacks at top.
//     vec.push_back(20); // inserting in stacks at top.
//     vec.push_back(30); // inserting in stacks at top.
    
//     cout<<vec.back()<<endl;

// }


// #include <iostream>
// #include <vector>
// using namespace std;

// class Stack{
//     vector<int> vec;

// public:

//     void push(int val){
//         vec.push_back(val);
//     }

//     void pop(){
//         vec.pop_back();
//     }

//     int top(){
//         return vec[vec.size() - 1];
//     }

//     bool empty(){
//         return vec.size() == 0;
//     }

// };

// int main(){
//     Stack s;

//     s.push(10);
//     s.push(20);
//     s.push(30);

//     while(!s.empty()){
//         cout<<s.top()<<endl;
//         s.pop();
// }

// }

        // Stacks using List [STL]



// #include<iostream>
// #include<list>
// using namespace std;

// class Stack{
//     list<int> ll;

// public:
//     void push(int val){
//         ll.push_front(val);
//     }

//     void pop(){
//         ll.pop_front();
//     }

//     int top(){
//         return ll.front();
//     }

//     bool empty(){
//         return ll.size() == 0;
//     }

// };

// int main(){
//     Stack s;

//     s.push(10);
//     s.push(20);
//     s.push(30);

//     while(!s.empty()){
//         cout<<s.top()<<endl;
//         s.pop();
//     }

//     return 0;
// }

        // using stack STL


// #include<iostream>
// #include<stack>
// using namespace std;

// int main(){
//     stack<int> s;

//     s.push(10);
//     s.push(20);
//     s.push(30);

//     while(!s.empty()){
//         cout<<s.top()<<endl;
//         s.pop();
//     }
// }