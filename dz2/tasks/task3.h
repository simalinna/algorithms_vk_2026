#pragma once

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