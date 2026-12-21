#include <bits/stdc++.h>
using namespace std;
class Node
{
public:
    int val;
    Node *next;
    Node(int val)
    {
        this->val = val;
        this->next = NULL;
    }
};
void is_duplicate(Node *&head)
{
    Node *tmp = head;
    int flag = 0;
    while (tmp != NULL)
    {
        Node *tmp2 = tmp->next;
        while (tmp2 != NULL)
        {
            if (tmp->val == tmp2->val)
            {
                flag = 1;
                break;
            }
            tmp2 = tmp2->next;
        }
        if (flag == 1)
        {
            break;
        }
        tmp = tmp->next;
    }

    if (flag == 1)
    {
        cout << "YES";
    }
    else
    {
        cout << "NO";
    }
}

int main()
{
    Node *head = new Node(5);
    Node *a = new Node(2);
    Node *b = new Node(8);
    Node *c = new Node(5);
    Node *d = new Node(7);
    Node *e = new Node(1);

    head->next = a;
    a->next = b;
    b->next = c;
    c->next = d;
    d->next = e;
    is_duplicate(head);
    return 0;
}