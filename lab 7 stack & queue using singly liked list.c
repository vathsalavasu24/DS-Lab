#include <stdio.h>
#include <stdlib.h>

struct node
{
    int data;
    struct node *next;
};

struct node *top = NULL;
struct node *front = NULL;
struct node *rear = NULL;

// STACK PUSH
void push()
{
    struct node *newnode;

    newnode = (struct node*)malloc(sizeof(struct node));

    printf("Enter data: ");
    scanf("%d", &newnode->data);

    newnode->next = top;
    top = newnode;

    printf("Element pushed successfully\n");
}

// STACK POP
void pop()
{
    struct node *temp;

    if(top == NULL)
    {
        printf("Stack Underflow\n");
        return;
    }

    temp = top;
    printf("Deleted element: %d\n", temp->data);

    top = top->next;
    free(temp);
}

// STACK DISPLAY
void displayStack()
{
    struct node *temp = top;

    if(top == NULL)
    {
        printf("Stack is empty\n");
        return;
    }

    printf("Stack elements:\n");

    while(temp != NULL)
    {
        printf("%d\n", temp->data);
        temp = temp->next;
    }
}

// QUEUE ENQUEUE
void enqueue()
{
    struct node *newnode;

    newnode = (struct node*)malloc(sizeof(struct node));

    printf("Enter data: ");
    scanf("%d", &newnode->data);

    newnode->next = NULL;

    if(front == NULL)
    {
        front = rear = newnode;
    }
    else
    {
        rear->next = newnode;
        rear = newnode;
    }

    printf("Element inserted successfully\n");
}

// QUEUE DEQUEUE
void dequeue()
{
    struct node *temp;

    if(front == NULL)
    {
        printf("Queue Underflow\n");
        return;
    }

    temp = front;

    printf("Deleted element: %d\n", temp->data);

    front = front->next;

    if(front == NULL)
        rear = NULL;

    free(temp);
}

// QUEUE DISPLAY
void displayQueue()
{
    struct node *temp = front;

    if(front == NULL)
    {
        printf("Queue is empty\n");
        return;
    }

    printf("Queue elements:\n");

    while(temp != NULL)
    {
        printf("%d -> ", temp->data);
        temp = temp->next;
    }

    printf("NULL\n");
}

int main()
{
    int choice;

    do
    {
        printf("\n--- MAIN MENU ---");
        printf("\n1. Stack Operations");
        printf("\n2. Queue Operations");
        printf("\n3. Exit");

        printf("\nEnter your choice: ");
        scanf("%d", &choice);

        switch(choice)
        {
            case 1:
            {
                int ch;

                do
                {
                    printf("\n--- STACK MENU ---");
                    printf("\n1. Push");
                    printf("\n2. Pop");
                    printf("\n3. Display");
                    printf("\n4. Back");

                    printf("\nEnter choice: ");
                    scanf("%d", &ch);

                    switch(ch)
                    {
                        case 1: push(); break;
                        case 2: pop(); break;
                        case 3: displayStack(); break;
                        case 4: break;
                        default: printf("Invalid Choice\n");
                    }

                } while(ch != 4);

                break;
            }

            case 2:
            {
                int ch;

                do
                {
                    printf("\n--- QUEUE MENU ---");
                    printf("\n1. Enqueue");
                    printf("\n2. Dequeue");
                    printf("\n3. Display");
                    printf("\n4. Back");

                    printf("\nEnter choice: ");
                    scanf("%d", &ch);

                    switch(ch)
                    {
                        case 1: enqueue(); break;
                        case 2: dequeue(); break;
                        case 3: displayQueue(); break;
                        case 4: break;
                        default: printf("Invalid Choice\n");
                    }

                } while(ch != 4);

                break;
            }

            case 3:
                printf("Exiting...");
                break;

            default:
                printf("Invalid Choice\n");
        }

    } while(choice != 3);

    return 0;
}

