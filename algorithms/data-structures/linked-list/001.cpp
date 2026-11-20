#include<iostream>
using namespace std;    

struct Node{

    int data;
    Node* next;

    Node(int val){
        data = val;
        next = NULL;
    }
};


class LinkedList{

private:    
    Node* head;
    Node* tail;
    //same temp

public:
    LinkedList(){
        head = NULL;
        tail = NULL;
    }

    void insert(int val){

        Node* newNode = new Node(val);
        // next = NULL;
        // Data = val;


        if(head == NULL){
            head = newNode;
            tail = newNode;

        }else{
            tail->next = newNode;
            tail = newNode;
        }
    }

    void display(){
        Node* temp = head;
        while(temp != NULL){
            cout << temp->data << " ";
            temp = temp->next;
        }
        cout << endl;
    }







    //============================================================================
    LinkedList() {
        head = nullptr;
    }

    // تابع اضافه کردن عنصر به انتهای لیست
    void append(int value) {

        Node* newNode = new Node(value);

        newNode->data = value;
        newNode->next = nullptr;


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

    // تابع چاپ عناصر لیست
    void display() {
        Node* temp = head;
        while (temp != nullptr) {
            cout << temp->data << " -> ";
            temp = temp->next;
        }
        cout << "NULL" << endl;
    }









    // تابع تخریب کننده برای آزاد کردن حافظه
    ~LinkedList() {
        Node* temp;
        while (head != nullptr) {
            temp = head;
            head = head->next;
            delete temp;
        }
    }





};






int main(){

    return 0;
}