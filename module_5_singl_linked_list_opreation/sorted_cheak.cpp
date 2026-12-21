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
void is_sorted(Node *head)
{
    Node *tmp = head;
    int flag = 1;
    while (tmp->next != NULL)
    {
        if (tmp->val > tmp->next->val)
        {
            flag = 0;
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
    Node *head = new Node(1);
    Node *a = new Node(2);
    Node *b = new Node(3);
    Node *c = new Node(4);
    Node *d = new Node(5);
    Node *e = new Node(9);

    head->next = a;
    a->next = b;
    b->next = c;
    c->next = d;
    d->next = e;
    is_sorted(head);
    return 0;
}