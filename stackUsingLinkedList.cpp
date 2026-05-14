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

};
