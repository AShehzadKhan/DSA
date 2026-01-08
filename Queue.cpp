// Implementing Queue Data Structure from scratch using Linked List

#include<iostream>
using namespace std;

class Node{
    public:
        int data;
        Node* next;
        
        Node(int val){
            data = val;
            next = nullptr;
        }
};

class Queue{
    Node* head;
    Node* tail;
    
    public:
        
        Queue(){
            head = tail = nullptr;
        }
        
        void push(int val){            //insert data at tail
            Node* newNode = new Node(val);
            if(empty()){
                head = tail = newNode;
            } else {
                tail->next = newNode;
                tail = newNode;
            }
        }
        
        void pop(){
            if(empty()){
                cout << "Queue is Empty";
                return;
            }
            Node* temp = head;
            head = head->next;
            
            // Update tail if we popped the last element
            if(head == nullptr){
                tail = nullptr;
            }
            
            delete temp;
        }
        
        int front(){
            if(empty()){
                cout << "Queue is empty";
                return -1;
            }
            
            return head->data;
        }
        
        bool empty(){
            return head == nullptr;
        }
};

int main(){
    Queue q;
    
    q.push(10);
    q.push(20);
    q.push(30);
    
    while(!q.empty()){
        cout << q.front() << " ";
        q.pop();
    }
    cout << endl;
    return 0;
}



// Implementaion of Queue using C++ STL (Standard Template Library)

#include<iostream>
#include<queue>
using namespace std;

int main(){
	queue<int> q;
	
	q.push(10);
	q.push(20);
	q.push(30);
		while(!q.empty()){
		cout<<q.front()<<" ";
		q.pop();
	}
	cout<<endl;
	return 0;
}
