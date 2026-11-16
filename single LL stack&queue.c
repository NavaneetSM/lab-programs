
#include <stdio.h>
#include <stdlib.h>

struct node
{
    int info;
    struct node *link;
};

typedef struct node NODE;

/* QUEUE STRUCTURE */

typedef struct
{
    NODE *front;
    NODE *rear;
} QUEUE;

/* CREATE NEW NODE */

NODE *getnode()
{
    NODE *newnode;

    newnode = (NODE *)malloc(sizeof(NODE));

    if (newnode == NULL)
    {
        return NULL;
    }

    return newnode;
}

/* STACK OPERATIONS */

/* PUSH */

NODE *push(NODE *top, int item)
{
    NODE *newnode;

    newnode = getnode();

    if (newnode == NULL)
    {
        printf("Stack Overflow\n");
        return top;
    }

    newnode->info = item;
    newnode->link = top;

    top = newnode;

    return top;
}

/* POP */

NODE *pop(NODE *top)
{
    NODE *temp;

    if (top == NULL)
    {
        printf("Stack Underflow\n");
        return top;
    }

    temp = top;

    printf("Deleted element: %d\n", temp->info);

    top = top->link;

    free(temp);

    return top;
}

/* DISPLAY STACK */

void display_stack(NODE *top)
{
    NODE *temp;

    if (top == NULL)
    {
        printf("Stack is empty\n");
        return;
    }

    temp = top;

    printf("Stack elements:\n");

    while (temp != NULL)
    {
        printf("%d\n", temp->info);
        temp = temp->link;
    }
}

/* QUEUE OPERATIONS */

/* ENQUEUE */

QUEUE enqueue(QUEUE q, int item)
{
    NODE *newnode;

    newnode = getnode();

    if (newnode == NULL)
    {
        printf("Queue Overflow\n");
        return q;
    }

    newnode->info = item;
    newnode->link = NULL;

    if (q.front == NULL)
    {
        q.front = q.rear = newnode;
    }
    else
    {
        q.rear->link = newnode;
        q.rear = newnode;
    }

    return q;
}

/* DEQUEUE */

QUEUE dequeue(QUEUE q)
{
    NODE *temp;

    if (q.front == NULL)
    {
        printf("Queue Underflow\n");
        return q;
    }

    temp = q.front;

    printf("Deleted element: %d\n", temp->info);

    q.front = q.front->link;

    if (q.front == NULL)
    {
        q.rear = NULL;
    }

    free(temp);

    return q;
}

/* DISPLAY QUEUE */

void display_queue(NODE *front)
{
    NODE *temp;

    if (front == NULL)
    {
        printf("Queue is empty\n");
        return;
    }

    temp = front;

    printf("Queue elements:\n");

    while (temp != NULL)
    {
        printf("%d ", temp->info);
        temp = temp->link;
    }

    printf("\n");
}

/* MAIN FUNCTION */

int main()
{
    NODE *top = NULL;

    QUEUE q;

    q.front = NULL;
    q.rear = NULL;

    int ch, item;

    while (1)
    {
        printf("\n\n1. PUSH");
        printf("\n2. POP");
        printf("\n3. DISPLAY STACK");
        printf("\n4. ENQUEUE");
        printf("\n5. DEQUEUE");
        printf("\n6. DISPLAY QUEUE");
        printf("\n7. EXIT");

        printf("\nEnter your choice: ");
        scanf("%d", &ch);

        switch (ch)
        {
            case 1:
                printf("Enter element: ");
                scanf("%d", &item);

                top = push(top, item);
                break;

            case 2:
                top = pop(top);
                break;

            case 3:
                display_stack(top);
                break;

            case 4:
                printf("Enter element: ");
                scanf("%d", &item);

                q = enqueue(q, item);
                break;

            case 5:
                q = dequeue(q);
                break;

            case 6:
                display_queue(q.front);
                break;

            case 7:
                exit(0);

            default:
                printf("Invalid choice\n");
        }
    }

    return 0;
}
