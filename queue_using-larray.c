#include<stdio.h>
#include<stdlib.h>

int queue[100], n, i, front = -1, rear = -1, x, ch;

void insert();
void delete();
void display();

int main()
{
    printf("Enter Queue Size: ");
    scanf("%d", &n);

    while(1)
    {
        printf("\nQueue Operations\n");
        printf("1.Insert\n2.Delete\n3.Display\n4.Exit\n");

        printf("Enter your choice: ");
        scanf("%d", &ch);

        switch(ch)
        {
            case 1:
                insert();
                break;

            case 2:
                delete();
                break;

            case 3:
                display();
                break;

            case 4:
                exit(0);

            default:
                printf("Invalid Choice\n");
        }
    }
}

void insert()
{
    if(rear == n - 1)
    {
        printf("Queue is Full\n");
    }
    else
    {
        printf("Enter Queue Element: ");
        scanf("%d", &x);

        if(front == -1)
            front = 0;

        rear++;
        queue[rear] = x;

        printf("Element Inserted\n");
    }
}

void delete()
{
    if(front == -1 || front > rear)
    {
        printf("Queue is Empty\n");
    }
    else
    {
        printf("Deleted Element is %d\n", queue[front]);
        front++;

        if(front > rear)
            front = rear = -1;
    }
}

void display()
{
    if(front == -1)
    {
        printf("Queue is Empty\n");
    }
    else
    {
        printf("Queue Elements are:\n");

        for(i = front; i <= rear; i++)
            printf("%d ", queue[i]);

        printf("\n");
    }
}
