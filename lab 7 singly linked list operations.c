
#include <stdio.h>
#include <stdlib.h>

struct node
{
    int data;
    struct node *next;
};

struct node *create()
{
    struct node *newnode, *head = NULL, *temp;
    int n, i;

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
        }
        else
        {
            temp = head;

            while(temp->next != NULL)
                temp = temp->next;

            temp->next = newnode;
        }
    }
    return head;
}

void display(struct node *head)
{
    struct node *temp = head;

    if(head == NULL)
    {
        printf("List is empty");
        return;
    }

    while(temp != NULL)
    {
        printf("%d -> ", temp->data);
        temp = temp->next;
    }

    printf("NULL\n");
}

// Sorting
void sort(struct node *head)
{
    struct node *i, *j;
    int temp;

    for(i = head; i != NULL; i = i->next)
    {
        for(j = i->next; j != NULL; j = j->next)
        {
            if(i->data > j->data)
            {
                temp = i->data;
                i->data = j->data;
                j->data = temp;
            }
        }
    }
}

// Reversing
struct node* reverse(struct node *head)
{
    struct node *prev = NULL;
    struct node *current = head;
    struct node *next = NULL;

    while(current != NULL)
    {
        next = current->next;
        current->next = prev;
        prev = current;
        current = next;
    }

    return prev;
}

// Concatenation
struct node* concatenate(struct node *head1,
                          struct node *head2)
{
    struct node *temp;

    if(head1 == NULL)
        return head2;

    temp = head1;

    while(temp->next != NULL)
        temp = temp->next;

    temp->next = head2;

    return head1;
}

int main()
{
    struct node *head1 = NULL, *head2 = NULL;
    int choice;

    printf("Create First Linked List\n");
    head1 = create();

    do
    {
        printf("\n1. Display");
        printf("\n2. Sort");
        printf("\n3. Reverse");
        printf("\n4. Concatenate");
        printf("\n5. Exit");

        printf("\nEnter your choice: ");
        scanf("%d", &choice);

        switch(choice)
        {
            case 1:
                display(head1);
                break;

            case 2:
                sort(head1);
                printf("Sorted List:\n");
                display(head1);
                break;

            case 3:
                head1 = reverse(head1);
                printf("Reversed List:\n");
                display(head1);
                break;

            case 4:
                printf("Create Second Linked List\n");
                head2 = create();

                head1 = concatenate(head1, head2);

                printf("Concatenated List:\n");
                display(head1);
                break;

            case 5:
                printf("Exiting...");
                break;

            default:
                printf("Invalid Choice");
        }

    } while(choice != 5);

    return 0;
}

