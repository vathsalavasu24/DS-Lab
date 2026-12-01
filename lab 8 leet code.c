
#include <stdio.h>
#include <stdlib.h>

struct node
{
    long long data;
    struct node *prev;
    struct node *next;
};

struct node *head = NULL;

// Create a new node
struct node* createNode(long long value)
{
    struct node *newnode;

    newnode = (struct node*)malloc(sizeof(struct node));

    newnode->data = value;
    newnode->prev = NULL;
    newnode->next = NULL;

    return newnode;
}

// Insert node at end
void insert(long long value)
{
    struct node *newnode, *temp;

    newnode = createNode(value);

    if(head == NULL)
    {
        head = newnode;
        return;
    }

    temp = head;

    while(temp->next != NULL)
    {
        temp = temp->next;
    }

    temp->next = newnode;
    newnode->prev = temp;
}

// Check whether list is non-decreasing
int isSorted()
{
    struct node *temp = head;

    while(temp != NULL && temp->next != NULL)
    {
        if(temp->data > temp->next->data)
            return 0;

        temp = temp->next;
    }

    return 1;
}

// Minimum pair removal
int minimumPairRemoval()
{
    struct node *temp, *first, *second;

    int count = 0;
    long long minSum, sum;

    while(!isSorted())
    {
        temp = head;

        first = NULL;
        second = NULL;

        minSum = 0;

        // Find minimum adjacent pair
        while(temp != NULL && temp->next != NULL)
        {
            sum = temp->data + temp->next->data;

            if(first == NULL || sum < minSum)
            {
                minSum = sum;
                first = temp;
                second = temp->next;
            }

            temp = temp->next;
        }

        // Replace pair with their sum
        first->data = minSum;

        // Delete second node
        first->next = second->next;

        if(second->next != NULL)
        {
            second->next->prev = first;
        }

        free(second);

        count++;
    }

    return count;
}

// Display list
void display()
{
    struct node *temp = head;

    while(temp != NULL)
    {
        printf("%lld <-> ", temp->data);
        temp = temp->next;
    }

    printf("NULL\n");
}

// Main function
int main()
{
    int n, i;
    long long value;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter array elements:\n");

    for(i = 0; i < n; i++)
    {
        scanf("%lld", &value);
        insert(value);
    }

    printf("\nOriginal Doubly Linked List:\n");
    display();

    int result = minimumPairRemoval();

    printf("\nSorted Doubly Linked List:\n");
    display();

    printf("\nMinimum number of operations: %d\n", result);

    return 0;
}
