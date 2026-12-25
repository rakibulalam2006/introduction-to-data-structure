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
void print_linked_list(Node *head)
{
    Node *tmp = head;
    while (tmp != NULL)
    {
        cout << tmp->val << " ";
        tmp = tmp->next;
    }
};
void is_same_check(Node *list1, Node *list2)
{
    Node *tmp1 = list1;
    Node *tmp2 = list2;

    int tmp1_size = 0;
    while (tmp1 != NULL)
    {
        tmp1_size++;
        tmp1 = tmp1->next;
    }
    int tmp2_size = 0;
    while (tmp2 != NULL)
    {
        tmp2_size++;
        tmp2 = tmp2->next;
    }
    if (tmp1_size == tmp2_size)
    {
        tmp1 = list1;
        tmp2 = list2;
        bool is_same = true;
        while (tmp1 != NULL)
        {
            if (tmp1->val != tmp2->val)
            {
                is_same = false;
                break;
            }
            tmp1 = tmp1->next;
            tmp2 = tmp2->next;
        }
        if (is_same)
        {
            cout << "YES" << endl;
        }
        else
        {
            cout << "NO" << endl;
        }
    }
    else
    {
        cout << "NO" << endl;
    }
}
Node *take_input()
{
    Node *head = NULL;
    Node *tail = NULL;
    int val;
    while (true)
    {
        cin >> val;
        if (val == -1)
        {
            break;
        }
        insert_tail(head, tail, val);
    }
    return head;
}
int main()
{

    Node *list1 = take_input();
    Node *list2 = take_input();
    is_same_check(list1, list2);
    // print_linked_list(list2);
    return 0;
}