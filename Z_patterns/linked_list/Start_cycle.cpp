#include <bits/stdc++.h>
using namespace std;

class Node
{
public:
    int data;
    Node *next;

    Node(int data)
    {
        this->data = data;
    }
};

Node *startingPoint(Node *root)
{
    Node *slow = root;
    Node *fast = root;

    while (fast != nullptr && fast->next != nullptr)
    {
        slow = slow->next;
        fast = fast->next->next;
        if (slow == fast)
        {
            slow = root;
            while (slow != fast)
            {
                slow = slow->next;
                fast = fast->next;
            }
        }
    }
    return slow;
}

int main()
{
    return 0;
}