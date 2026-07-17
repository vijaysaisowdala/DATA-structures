#include <stdio.h>
#include <malloc.h>
struct node
{
    int data;
    struct node *rlink, *llink;
};

struct node *start = NULL, *temp = NULL, *last = NULL, *t1 = NULL, *t2 = NULL;
void firstinsert()
{
    int e;
    temp = (struct node *)malloc(sizeof(struct node));
    printf("\nEnter an Element to store in NODE: ");
    scanf("%d", &e);

    temp->data = e;
    temp->llink = NULL;
    temp->rlink = NULL;

    if (start == NULL)
    {
        start = temp;
        last = temp;
    }
    else
    {
        temp->rlink = start;
        start->llink = temp;
        start = temp;
    }
}
void lastinsert()
{
    int e;
    temp = (struct node *)malloc(sizeof(struct node));
    printf("\nEnter an element to store in Node: ");
    scanf("%d", &e);

    temp->data = e;
    temp->rlink = NULL;
    temp->llink = NULL;

    if (start == NULL)
    {
        start = temp;
        last = temp;
    }
    else
    {
        last->rlink = temp;
        temp->llink = last;
        last = temp;
    }
}
void middleinsert()
{
    int e, pos, i = 1;
    temp = (struct node *)malloc(sizeof(struct node));

    printf("\nEnter an element to store in Node: ");
    scanf("%d", &e);

    temp->data = e;
    temp->llink = NULL;
    temp->rlink = NULL;

    printf("\nEnter the position to insert: ");
    scanf("%d", &pos);

    if (start == NULL)
    {
        start = temp;
        last = temp;
    }
    else
    {
        t1 = start;
        while (i < pos)
        {
            t2 = t1;
            t1 = t1->rlink;
            i++;
        }

        temp->rlink = t1;
        t1->llink = temp;
        t2->rlink = temp;
        temp->llink = t2;
    }
}
void firstdelete()
{
    if (start == NULL)
    {
        printf("\nLinked List is Empty");
    }
    else
    {
        t1 = start;
        start = start->rlink;
        if (start != NULL)
            start->llink = NULL;

        printf("\nFirst Node Deleted");
    }
}
void lastdelete()
{
    if (start == NULL)
    {
        printf("\nNo Nodes to delete");
    }
    else
    {
        t1 = last->llink;
        if (t1 != NULL)
            t1->rlink = NULL;

        last = t1;
    }
}
void middledelete()
{
    int pos, i = 1;

    printf("\nEnter the position to delete: ");
    scanf("%d", &pos);

    if (start == NULL)
    {
        printf("\nLinked List is EMPTY");
    }
    else
    {
        t1 = start;
        while (i < pos)
        {
            t2 = t1;
            t1 = t1->rlink;
            i++;
        }

        t2->rlink = t1->rlink;
        if (t1->rlink != NULL)
            t1->rlink->llink = t2;
    }
}
void disp()
{
    if (start == NULL)
    {
        printf("\nNo elements in Linked List");
    }
    else
    {
        printf("\nDoubly Linked List (Start to Last): ");
        t1 = start;
        while (t1 != NULL)
        {
            printf("%d ", t1->data);
            t1 = t1->rlink;
        }

        printf("\nDoubly Linked List (Last to Start): ");
        t1 = last;
        while (t1 != NULL)
        {
            printf("%d ", t1->data);
            t1 = t1->llink;
        }
    }
}
int main()
{
    int ch;

    while (1)
    {
        printf("\n----- Doubly Linked List Operations -----");
        printf("\n1. First Insert");
        printf("\n2. Last Insert");
        printf("\n3. Middle Insert");
        printf("\n4. First Delete");
        printf("\n5. Last Delete");
        printf("\n6. Middle Delete");
        printf("\n7. Display");
        printf("\n9. Exit");

        printf("\nEnter your choice: ");
        scanf("%d", &ch);

        switch (ch)
        {
        case 1:
            firstinsert();
            break;
        case 2:
            lastinsert();
            break;
        case 3:
            middleinsert();
            break;
        case 4:
            firstdelete();
            break;
        case 5:
            lastdelete();
            break;
        case 6:
            middledelete();
            break;
        case 7:
            disp();
            break;
        case 9:
            return 0;
        default:
            printf("\nInvalid choice");
        }
    }
}
