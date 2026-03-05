#include <iostream>

using namespace std;

// Удалить элемент из односвязного списка
// Необходимо написать функцию, которая принимает односвязный список и целое число val. 
// Нужно удалить узел, значение которого равно val.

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
        while (current != nullptr)
        {
            cout << current->val << " ";
            current = current->next;
        }
        cout << endl;
    }

    void RemoveNode(int value_to_remove)
    {
        Node* current = head;
        Node* prev = nullptr;
        while (current != nullptr)
        {
            if (current->val == value_to_remove)
            {
                if (head == current)
                {
                    head = current->next;
                }
                else 
                {
                    prev->next = current->next;
                }
            }
            else prev = current;
            current = current -> next;
        }
    }
};

// int main()
// {
//     List l;

//     int N;
//     cin >> N;

//     l.InputList(N);
//     // l.PrintList();

//     l.RemoveNode(4);
//     l.PrintList();
//     return 0;
// }