//Deklarasi library
#include <iostream>
using namespace std;

//membuat class node
class Node {
    public:
    int data;
    Node* next;

    Node()
    {
        next = NULL;
    }
};

//stack class
class Stack {
    private:
    //pointer top untuk menunjuk ke node teratas
    Node* top;

    //constructor untuk inisialisasi stack
    public:
    Stack()
    {
        //inisialisasi top dengan NULL
        top = NULL;
    }

    //deklarsi fungsi push dengan parameter value 
    int push(int value)
    {//membuat fungsi push untuk menambahkan elemen baru ke stack dengan membuat node baru dan menghubungkannya ke node sebelumnya dengan mengubah pointer top untuk menunjuk ke node baru tersebut
        Node* newNode = new Node();
        newNode->data = value;
        newNode->next = top;
        top = newNode;
        cout << "Push value: " << value << endl;
        return value;
    }

    //deklarasi fungsi pop
    void pop()
    {
        
    }

};
