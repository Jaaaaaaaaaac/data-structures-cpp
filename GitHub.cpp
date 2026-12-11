#include <iostream>
#include <algorithm>
#include <cmath>
#include <iomanip>
using namespace std;
#include <string>
#include<vector>
#include <ostream>
#include <fstream>
#include <stack>
#define int long long
// Cmd + Shift + L


struct node {
    int data ; 
    node*next ;
};
node *head;
// Insert at End
void insertnode(int value) {
node* new_node = new node;
node* last;

new_node->data = value;
new_node->next = nullptr;

if (head == nullptr) {
    head = new_node;
}
else {
    last = head;

    while (last->next != nullptr) {
        last = last->next;
    }

    last->next = new_node;
    }


}


// Display
void display() {

node* current_node;

if (head == nullptr) {
    cout << "Node is empty";
}
else {
    current_node = head;

    while (current_node != nullptr) {
        cout << current_node->data << "\t";
        current_node = current_node->next;
    }
}

cout << endl;


}

// Delete by Value
void deletenode(int value) {
if (head == nullptr)
    return;

node* current = head;
node* pre = nullptr;

if (current->data == value) {

    head = current->next;

    delete current;
    return;
}

while (current != nullptr && current->data != value) {

    pre = current;
    current = current->next;
}

if (current == nullptr)
    return;

pre->next = current->next;

delete current;
}

// Delete from Begin
void delete_begin() {
if (head == nullptr) {
    cout << "Node is empty";
    return;
}

node* first_node = head;

head = head->next;

delete first_node;
}

// Delete from End
void delete_end() {
 if (head == nullptr) {
    cout << "Node is empty";
    return;
}

else if (head->next == nullptr) {

    delete head;
    head = nullptr;
    return;
}

else {

    node* ptr = head;

    while (ptr->next->next != nullptr) {
        ptr = ptr->next;
    }

    delete ptr->next;

    ptr->next = nullptr;
}
}

//insert begin 

void insertbegin (int value){
    node*new_node = new node;
    new_node ->data = value;
    new_node ->next = head ;
    head = new_node ; 

}

signed main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);

  insertnode(5);

insertnode(10);

insertnode(33);

insertnode(22);

insertnode(44);

cout << "Original Linked List: "<<endl;

display();

deletenode(33);

cout << "After deleting 33: "<<endl;

display();

delete_begin();

cout << "After deleting from begin: "<<endl;

display();

delete_end();

cout << "After deleting from end: "<<endl;

display();

insertbegin(99);
cout<<"after insert in begin  : "<<endl;
display();

return 0;

    
}