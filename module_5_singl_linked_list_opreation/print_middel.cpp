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
void print_mid(Node *head, int n)
{
    int mid = n / 2;

    Node *tmp = head;

    if (n % 2 == 0)
    {
        for (int i = 0; i < mid - 1; i++)
        {
            tmp = tmp->next;
        }
        cout << tmp->val << " " << tmp->next->val;
    }
    else
    {
        for (int i = 0; i < mid; i++)
        {
            tmp = tmp->next;
        }
        cout << tmp->val;
    }
}
int main()
{
    Node *head = new Node(5);
    Node *a = new Node(2);
    Node *b = new Node(8);
    Node *c = new Node(6);
    Node *d = new Node(2);
    Node *e = new Node(9);

    head->next = a;
    a->next = b;
    b->next = c;
    c->next = d;
    d->next = e;
    print_mid(head, 6);
    return 0;
}