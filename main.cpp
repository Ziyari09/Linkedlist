#include <iostream>

using namespace std;
struct Node {
int data;
Node* prev;
Node* next;
};




int main()
{
    Node* node1 = new Node{10, nullptr, nullptr};
    Node* node2 = new Node{20, nullptr, nullptr};
    Node* node3 = new Node{30, nullptr, nullptr};

    node1->next = node2;

    node2->prev = node1;

    node2->next = node3;

    node3->prev = node2;


    Node* jalan = node1;
    cout << "Hasil : ";
    while (jalan != nullptr){
        cout << jalan->data <<"<->";
        jalan = jalan->next;
    }
    cout << "NULL" <<endl;




    return 0;
}
