
#include <stdio.h>
#include <stdlib.h>

struct node
{
    int data;
    struct node *next;
};

int isPalindrome(struct node *head)
{
    int arr[1000], i = 0, j;
    struct node *temp = head;

    while(temp != NULL)
    {
        arr[i] = temp->data;
        i++;
        temp = temp->next;
    }

    for(j = 0; j < i / 2; j++)
    {
        if(arr[j] != arr[i - j - 1])
        {
            return 0;
        }
    }

    return 1;
}

int main()
{
    struct node *head = NULL, *temp, *newnode;
    int n, i, result;

    printf("Enter number of nodes: ");
    scanf("%d", &n);

    for(i = 0; i < n; i++)
    {
        newnode = (struct node*)malloc(sizeof(struct node));

        printf("Enter data: ");
        scanf("%d", &newnode->data);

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

    result = isPalindrome(head);

    if(result == 1)
    {
        printf("true");
    }
    else
    {
        printf("false");
    }

    return 0;
}

