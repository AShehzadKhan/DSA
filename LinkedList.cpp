#include <iostream>
using namespace std;

class LinkedList {
private:
    class Node {
    public:
        int data;
        Node* next;

        Node(int val) {
            data = val;     
            next = nullptr;
        }
    };

    Node* head;

public:
    LinkedList() {
        head = nullptr;
    }

    // ------------------- PUSH FRONT -------------------
    void push_front(int val) {
        Node* newNode = new Node(val);
        newNode->next = head;  // link to old head
        head = newNode;        // make new node the head
    }

    // ------------------- PUSH BACK -------------------
    void push_back(int val) {
        Node* newNode = new Node(val);

        if (head == nullptr) {
            head = newNode;
            return;
        }

        Node* temp = head;
        while (temp->next != nullptr) {
            temp = temp->next;
        }
        temp->next = newNode;
    }

    // ------------------- POP FRONT -------------------
    void pop_front() {
        if (head == nullptr) {
            cout << "List is empty!\n";
            return;
        }

        Node* temp = head;
        head = head->next;
        delete temp;
    }

    // ------------------- POP BACK -------------------
    void pop_back() {
        if (head == nullptr) {
            cout << "List is empty!\n";
            return;
        }

        // only one node
        if (head->next == nullptr) {
            delete head;
            head = nullptr;
            return;
        }

        Node* temp = head;
        while (temp->next->next != nullptr) {  
            temp = temp->next;
        }

        delete temp->next;        // delete last node
        temp->next = nullptr;     // second last node becomes last
    }

    // --------------- INSERT AT POSITION (MIDDLE) ---------------
    // Position starts from 1:
    // pos = 1 → insert at front
    // pos = 2 → insert after head
    void insert_at_position(int pos, int val) {
        if (pos <= 0) {
            cout << "Invalid position!\n";
            return;
        }

        // inserting at beginning
        if (pos == 1) {
            push_front(val);
            return;
        }

        Node* newNode = new Node(val);
        Node* temp = head;

        // move temp to (pos-1)-th node
        for (int i = 1; i < pos - 1; i++) {
            if (temp == nullptr) {
                cout << "Position out of range!\n";
                delete newNode;
                return;
            }
            temp = temp->next;
        }

        if (temp == nullptr) {
            cout << "Position out of range!\n";
            delete newNode;
            return;
        }

        newNode->next = temp->next;
        temp->next = newNode;
    }

    // ------------------- DISPLAY LIST -------------------
    void display() {
        Node* temp = head;
        while (temp != nullptr) {
            cout << temp->data << " -> ";
            temp = temp->next;
        }
        cout << "NULL\n";
    }
};


// ------------------- MAIN FUNCTION -------------------
int main() {
    LinkedList list;

    list.push_back(10);
    list.push_back(20);
    list.push_front(5);
    list.push_back(30);

    cout << "Initial List:\n";
    list.display();

    list.pop_front();
    cout << "\nAfter pop_front:\n";
    list.display();

    list.pop_back();
    cout << "\nAfter pop_back:\n";
    list.display();

    list.insert_at_position(2, 99);
    cout << "\nAfter inserting 99 at pos 2:\n";
    list.display();

    return 0;
}
