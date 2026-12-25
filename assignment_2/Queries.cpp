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
void delete_head(Node *&head)
{
    Node *deleteNode = head;
    head = head->next;
    delete deleteNode;
}
void delete_tail(Node *&head, Node *&tail, int idx)
{
    Node *tmp = head;
    for (int i = 1; i < idx; i++)
    {
        tmp = tmp->next;
    }
    Node *deleteNode = tmp->next;
    tmp->next = tmp->next->next;
    delete deleteNode;
    tail = tmp;
}
void delete_any_pos(Node *&head, int idx)
{
    Node *tmp = head;
    for (int i = 1; i < idx; i++)
    {
        tmp = tmp->next;
    }
    Node *deleteNode = tmp->next;
    tmp->next = tmp->next->next;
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
                if (val == 0)
                {
                    delete_head(head);
                }
                else if (val == list_size(head) - 1)
                {
                    delete_tail(head, tail, val);
                }
                else
                {
                    delete_any_pos(head, val);
                }
            }
        }
        print_linked_list(head);
        cout << endl;
    }
    return 0;
}