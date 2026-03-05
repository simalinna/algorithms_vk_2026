#include <iostream>

using namespace std;

// Развернуть односвязный список
// Необходимо написать функцию, которая принимает на вход односвязный список и разворачивает его.

struct Node
{
    int val;
    Node* next;
    Node(int x)
    {
        val = x;
        next = nullptr;
    }
};

struct List
{
    Node* head;
    Node* tail;

    List()
    {
        head = nullptr;
        tail = nullptr;
    }

    void AddNode(int x)
    {
        Node* last = new Node(x);
        if (head == nullptr)
        {
            head = last;
            tail = last;
        }
        else 
        {
            tail->next = last;
            tail = last;
        }
    }

    void InputList(int N)
    {
        int x;
        for (int i=0;i<N;i++)
        {
            cin >> x;
            this->AddNode(x);
        }
    }

    void PrintList()
    {
        Node* current = head;
        while(current != nullptr)
        {
            cout << current->val << " "; 
            current = current->next;
        }
        cout << endl;
    }

    void ReverseList()
    {
        Node* current = head;
        Node* prev = nullptr;
        Node* next;
        tail = current;
        while (current != nullptr)
        {
            next = current->next;
            current->next = prev;
            prev = current;
            current = next;
        }
        head = prev;
    }
};

// int main()
// {
//     List l;

//     int N;
//     cin >> N;

//     l.InputList(N);
//     // l.PrintList();

//     l.ReverseList();
//     l.PrintList();

//     return 0;
// }