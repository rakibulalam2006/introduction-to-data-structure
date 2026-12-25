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
void print_linked_list(Node *head)
{
    Node *tmp = head;
    while (tmp != NULL)
    {
        cout << tmp->val << " ";
        tmp = tmp->next;
    }
};
void insert_tail(Node *&head, Node *&tail, int val)
{
    Node *newNode = new Node(val);
    if (head == NULL)
    {
        head = newNode;
        tail = newNode;
        return;
    }
    tail->next = newNode;
    tail = newNode;
}

void insert_head(Node *&head, Node *&tail, int val)
{
    Node *newNode = new Node(val);
    if (head == NULL)
    {
        head = newNode;
        tail = newNode;
        return;
    }
    newNode->next = head;
    head = newNode;
}

void delete_node(Node *&head, Node *&tail, int val)
{
    if (head == NULL)
    {
        return;
    }
    if (val == 0)
    {
        Node *deleteNode = head;
        head = head->next;
        delete deleteNode;

        if (head == NULL)
        {
            tail = NULL;
        }
        return;
    }
    Node *tmp = head;
    for (int i = 1; i < val; i++)
    {
        tmp = tmp->next;
    }
    Node *deleteNode = tmp->next;
    // if (deleteNode == NULL)
    // {
    //     return;
    // }
    tmp->next = tmp->next->next;
    if (deleteNode == tail)
    {
        tail = tmp;
    }
    delete deleteNode;
}
int list_size(Node *head)
{
    Node *tmp = head;
    int tmp_size = 0;
    while (tmp != NULL)
    {
        tmp_size++;
        tmp = tmp->next;
    }
    return tmp_size;
}
int main()
{
    Node *head = NULL;
    Node *tail = NULL;
    int t;
    cin >> t;
    for (int i = 0; i < t; i++)
    {
        int n, val;
        cin >> n >> val;
        if (n == 0)
        {
            insert_head(head, tail, val);
        }
        else if (n == 1)
        {
            insert_tail(head, tail, val);
        }
        else if (n == 2)
        {
            if (list_size(head) > val)
            {
                delete_node(head, tail, val);
            }
        }
        print_linked_list(head);
        cout << endl;
    }
    return 0;
}

