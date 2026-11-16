
#include <stdio.h>
#include <stdlib.h>

struct node
{
    int info;
    struct node *prev;
    struct node *next;
};

typedef struct node NODE;

NODE *head = NULL;

// Function to create a new node
NODE *getnode()
{
    NODE *newnode;

    newnode = (NODE *)malloc(sizeof(NODE));

    if (newnode == NULL)
    {
        printf("Memory not allocated\n");
        exit(0);
    }

    return newnode;
}

// Function to create a doubly linked list
void create()
{
    NODE *newnode, *temp;
    int n, i;

    printf("Enter the number of nodes: ");
    scanf("%d", &n);

    for (i = 0; i < n; i++)
    {
        newnode = getnode();

        printf("Enter the data: ");
        scanf("%d", &newnode->info);

        newnode->prev = NULL;
        newnode->next = NULL;

        if (head == NULL)
        {
            head = newnode;
        }
        else
        {
            temp = head;

            while (temp->next != NULL)
            {
                temp = temp->next;
            }

            temp->next = newnode;
            newnode->prev = temp;
        }
    }
}

// Insert a node to the left of a specified node
void insert_left()
{
    NODE *newnode, *temp;
    int key;

    if (head == NULL)
    {
        printf("List is empty\n");
        return;
    }

    printf("Enter the value before which to insert: ");
    scanf("%d", &key);

    temp = head;

    while (temp != NULL && temp->info != key)
    {
        temp = temp->next;
    }

    if (temp == NULL)
    {
        printf("Specified node not found\n");
        return;
    }

    newnode = getnode();

    printf("Enter the data to be inserted: ");
    scanf("%d", &newnode->info);

    newnode->prev = temp->prev;
    newnode->next = temp;

    if (temp->prev != NULL)
    {
        temp->prev->next = newnode;
    }
    else
    {
        head = newnode;
    }

    temp->prev = newnode;

    printf("Node inserted successfully\n");
}

// Delete a node based on a specific value
void delete_node()
{
    NODE *temp;
    int key;

    if (head == NULL)
    {
        printf("List is empty\n");
        return;
    }

    printf("Enter the value to be deleted: ");
    scanf("%d", &key);

    temp = head;

    while (temp != NULL && temp->info != key)
    {
        temp = temp->next;
    }

    if (temp == NULL)
    {
        printf("Node not found\n");
        return;
    }

    if (temp->prev != NULL)
    {
        temp->prev->next = temp->next;
    }
    else
    {
        head = temp->next;
    }

    if (temp->next != NULL)
    {
        temp->next->prev = temp->prev;
    }

    free(temp);

    printf("Node deleted successfully\n");
}

// Display the doubly linked list
void display()
{
    NODE *temp;

    if (head == NULL)
    {
        printf("List is empty\n");
        return;
    }

    temp = head;

    printf("Doubly Linked List: ");

    while (temp != NULL)
    {
        printf("%d <-> ", temp->info);
        temp = temp->next;
    }

    printf("NULL\n");
}

// Main function
int main()
{
    int choice;

    while (1)
    {
        printf("\n--- DOUBLY LINKED LIST ---\n");
        printf("1. Create\n");
        printf("2. Insert to the left of a node\n");
        printf("3. Delete a node\n");
        printf("4. Display\n");
        printf("5. Exit\n");

        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
            case 1:
                create();
                break;

            case 2:
                insert_left();
                break;

            case 3:
                delete_node();
                break;

            case 4:
                display();
                break;

            case 5:
                exit(0);

            default:
                printf("Invalid choice\n");
        }
    }

    return 0;
}

