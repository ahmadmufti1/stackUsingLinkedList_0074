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
    {//membuat fungsi pop untuk menghapus elemen teratas dari stack dengan memeriksa apakah stack kosong terlebih dahulu, jika tidak kosong maka menghapus node teratas dan mengubah pointer top untuk menunjuk ke node berikutnya
        if (isEmpty()) 
        {
            cout << "Stack is empty." << endl;
        }
        Node* temp = top;
        top = top->next;
        cout << "Popped value: " << top->data << endl;
    }

    //deklarasi fungsi peek
    void peek()
    {//membuat fungsi peek untuk melihat nilai elemen teratas dari stack tanpa menghapusnya dengan memeriksa apakah stack kosong terlebih dahulu, jika tidak kosong maka menampilkan nilai dari node teratas
        if (top == NULL) 
        {
            cout << "List is empty" << endl;
        }
        else
        {
            Node *current = top;
            while (current != NULL)
            {
                cout << current->data << " " << endl;
                current = current->next;
            }
            cout << endl;
        }
    }

    //deklarasi fungsi isEmpty dengan tipe data boolean
    bool isEmpty()
    {//membuat fungsi isEmpty untuk memeriksa apakah stack kosong dengan memeriksa apakah pointer top bernilai NULL, jika ya maka stack dianggap kosong
        return top == NULL;
    }
};

//membuat fungsi utama untuk menjalankan program
int main()
{
    //membuat objek stack dari class Stack
    Stack stack;

    //membuat variabel untuk menyimpan pilihan menu dan nilai yang akan dipush ke stack
    int choice = 0;
    int value;

    //membuat loop untuk menampilkan menu dan menerima input dari pengguna hingga pengguna memilih untuk keluar
    while (choice != 5)
    {
        //menapilkan menu pilihan untuk operasi stack
        cout << "1. Push\n" << endl;
        cout << "2. Pop\n" << endl;
        cout << "3. Peek\n" << endl;
        cout << "4. Exit\n" << endl;
        cout << "Enter your choice: ";
        //menerima input pilihan dari pengguna
        cin >> choice;

        //menggunakan switch case dengan untuk mengeksekusi operasi stack berdasarkan pilihan pengguna, termasuk memanggil fungsi push, pop, peek, dan menangani kasus ketika stack kosong
        switch (choice)
        {
            //case 1 untuk operasi push, meminta pengguna memasukkan nilai yang akan dipush ke stack dan memanggil fungsi push dengan nilai tersebut
            case 1:
                cout << "Enter the value to push: ";
                cin >> value;
                stack.push(value);
                break;
            //case 2 untuk operasi pop, memeriksa apakah stack kosong terlebih dahulu sebelum memanggil fungsi pop, jika stack kosong maka menampilkan pesan bahwa stack tidak dapat dipop karena kosong
            case 2:
                if(!stack.isEmpty()) 
                {
                    stack.pop();
                } else 
                {
                    cout << "Stack is empty. Cannot pop." << endl;
                }
                break;
            //case 3 untuk operasi peek, memeriksa apakah stack kosong terlebih dahulu sebelum memanggil fungsi peek, jika stack kosong maka menampilkan pesan bahwa stack tidak dapat dilihat karena kosong
            case 3:
                if(!stack.isEmpty()) 
                {
                    stack.peek();
                } else 
                {
                    cout << "Stack is empty. No top value" << endl;
                }
                break;
            //case 4 untuk keluar dari program, menampilkan pesan bahwa program akan keluar dan menghentikan loop
            case 4:
                cout << "Exiting program." << endl;
                break;
            //default case untuk menangani input yang tidak valid, menampilkan pesan bahwa pilihan tidak valid dan meminta pengguna untuk mencoba lagi
            default:
                cout << "Invalid choice. Try again." << endl;
        }
        cout << endl;
    }
    return 0;
};