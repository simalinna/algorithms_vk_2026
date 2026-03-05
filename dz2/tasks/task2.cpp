#include <iostream>

using namespace std;

// Найти середину списка
// Дан односвязный список.
// Необходимо найти его середину за O(n) без дополнительных аллокаций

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

    Node* GetMiddleNode()
    {
        Node* slow = head;
        Node* fast = head;
        while (fast != nullptr && fast->next != nullptr)
        {
            slow = slow->next;
            fast = fast->next->next;
        }
        return slow;
    }
};

// int main()
// {
//     List l;
    
//     int N;
//     cin >> N;

//     l.InputList(N);
//     // l.PrintList();

//     Node* middle = l.GetMiddleNode();
//     if (middle != nullptr)
//         cout << middle->val << endl;
//     else 
//         cout << "Список пустой" << endl;
//     return 0;
// }
