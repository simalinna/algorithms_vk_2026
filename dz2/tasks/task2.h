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