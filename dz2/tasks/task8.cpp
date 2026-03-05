#include <iostream>

using namespace std;

// Слияние двух отсортированных списков
// Написать функцию, которая принимает два отсортированных односвязных списка 
// и объединяет их в один отсортированный список.
// Затраты по памяти должны быть O(1).
// Входные данные:
// list1 = [3, 6, 8]
// list2 = [4, 7, 9, 11]
// Выходные данные:
// [3, 4, 6, 7, 8, 9, 11]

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
};

void MergeLists(List* list1, List* list2)
{
    Node* current1 = list1->head;
    Node* current2 = list2->head;

    Node* tmp;

    while (current1 != nullptr && current2 != nullptr)
    {
        if (current1->val <= current2->val)
        {
            if (current1->next != nullptr && current1->next->val <= current2->val)
                current1 = current1->next;
            else
            {
                tmp = current1->next;
                current1->next = current2;
                current1 = tmp;
            }
        }
        else 
        {
            if (current2->next != nullptr && current2->next->val < current1->val)
                current2 = current2->next;
            else
            {
                tmp = current2->next;
                current2->next = current1;
                current2 = tmp;
            }
        }
    }

    if (list2->head != nullptr)
    {
        if (list1->head == nullptr || list2->head->val < list1->head->val)
            list1->head = list2->head;
    }
}

// int main()
// {
//     List list1, list2;
//     int N1, N2;

//     cin >> N1;
//     list1.InputList(N1);

//     cin >> N2;
//     list2.InputList(N2);

//     MergeLists(&list1, &list2);

//     list1.PrintList();
    
//     return 0;
// }