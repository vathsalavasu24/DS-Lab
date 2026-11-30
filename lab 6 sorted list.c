#include <stdio.h>
#include <stdlib.h>

struct ListNode
{
    int val;
    struct ListNode *next;
};

struct ListNode* deleteDuplicates(struct ListNode* head)
{
    struct ListNode *temp = head;

    while(temp != NULL && temp->next != NULL)
    {
        if(temp->val == temp->next->val)
        {
            struct ListNode *duplicate = temp->next;
            temp->next = temp->next->next;
            free(duplicate);
        }
        else
        {
            temp = temp->next;
        }
    }

    return head;
}

void display(struct ListNode *head)
{
    while(head != NULL)
    {
        printf("%d ", head->val);
        head = head->next;
    }
}

int main()
{
    struct ListNode *head = NULL, *temp, *newnode;
    int n, i;

    printf("Enter number of nodes: ");
    scanf("%d", &n);

    for(i = 0; i < n; i++)
    {
        newnode = (struct ListNode*)malloc(sizeof(struct ListNode));

        printf("Enter value: ");
        scanf("%d", &newnode->val);

        newnode->next = NULL;

        if(head == NULL)
        {
            head = newnode;
            temp = head;
        }
        else
        {
            temp->next = newnode;
            temp = newnode;
        }
    }

    head = deleteDuplicates(head);

    printf("Linked list after removing duplicates: ");
    display(head);

    return 0;
}

