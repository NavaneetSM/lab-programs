
#include <stdio.h>
#include <stdlib.h>

struct node
{
    int info;
    struct node *link;
};

typedef struct node NODE;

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

NODE *insert_end(NODE *first, int item)
{
    NODE *newnode, *temp;

    newnode = getnode();
    newnode->info = item;
    newnode->link = NULL;

    if (first == NULL)
        return newnode;

    temp = first;

    while (temp->link != NULL)
        temp = temp->link;

    temp->link = newnode;

    return first;
}

void display(NODE *first)
{
    NODE *temp;

    if (first == NULL)
    {
        printf("List is empty\n");
        return;
    }

    temp = first;

    while (temp != NULL)
    {
        printf("%d -> ", temp->info);
        temp = temp->link;
    }

    printf("NULL\n");
}

NODE *sort(NODE *first)
{
    NODE *temp, *next;
    int t;

    for (temp = first; temp != NULL; temp = temp->link)
    {
        for (next = temp->link; next != NULL; next = next->link)
        {
            if (temp->info > next->info)
            {
                t = temp->info;
                temp->info = next->info;
                next->info = t;
            }
        }
    }

    return first;
}

NODE *reverse(NODE *first)
{
    NODE *prev = NULL, *current = first, *next;

    while (current != NULL)
    {
        next = current->link;
        current->link = prev;
        prev = current;
        current = next;
    }

    return prev;
}

NODE *concatenate(NODE *first, NODE *second)
{
    NODE *temp;

    if (first == NULL)
        return second;

    temp = first;

    while (temp->link != NULL)
        temp = temp->link;

    temp->link = second;

    return first;
}

int main()
{
    NODE *first = NULL, *second = NULL;
    int ch, item, n, i;

    while (1)
    {
        printf("\n1.Create First List");
        printf("\n2.Create Second List");
        printf("\n3.Sort First List");
        printf("\n4.Reverse First List");
        printf("\n5.Concatenate Lists");
        printf("\n6.Display First List");
        printf("\n7.Display Second List");
        printf("\n8.Exit");

        printf("\nEnter your choice: ");
        scanf("%d", &ch);

        switch (ch)
        {
            case 1:
                printf("Enter number of nodes: ");
                scanf("%d", &n);

                for (i = 0; i < n; i++)
                {
                    printf("Enter element: ");
                    scanf("%d", &item);
                    first = insert_end(first, item);
                }
                break;

            case 2:
                printf("Enter number of nodes: ");
                scanf("%d", &n);

                for (i = 0; i < n; i++)
                {
                    printf("Enter element: ");
                    scanf("%d", &item);
                    second = insert_end(second, item);
                }
                break;

            case 3:
                first = sort(first);
                printf("Sorted List:\n");
                display(first);
                break;

            case 4:
                first = reverse(first);
                printf("Reversed List:\n");
                display(first);
                break;

            case 5:
                first = concatenate(first, second);
                second = NULL;
                printf("Concatenated List:\n");
                display(first);
                break;

            case 6:
                display(first);
                break;

            case 7:
                display(second);
                break;

            case 8:
                exit(0);

            default:
                printf("Invalid choice\n");
        }
    }

    return 0;
}

