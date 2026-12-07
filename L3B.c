#include <stdio.h>
#define MAX 1000
int cqueue[MAX];
int front = -1;
int rear = -1;
int n;
void insert_element(int value)
{
    if ((rear + 1) % n == front)
        printf("Error: Queue Overflow!\n");
    else {
        if (front == -1)
        {
            front = 0;
        }
        rear = (rear + 1) % n;
        cqueue[rear] = value;
        printf("%d inserted into the circular queue.\n", value);
    }
}
void delete_element()
{
    if (front == -1)
        printf("Error: Queue Underflow!\n");
    else
    {
        printf("%d deleted from the circular queue.\n", cqueue[front]);
        if (front == rear)
        {
            front = -1;
            rear = -1;
        }
        else
            front = (front + 1) % n;
    }
}
void display()
{
    if (front == -1)
        printf("The circular queue is empty.\n");
    else
        {
        printf("Circular Queue elements (Front to Rear): ");
        int i = front;
        while (i != rear)
        {
            printf("%d ", cqueue[i]);
            i = (i + 1) % n;
        }
        printf("%d\n", cqueue[rear]);
    }
}
int main()
{
    int choice, value;
    int flag = 1;
    printf("Enter the maximum number of elements (up to %d): ", MAX);
    scanf("%d", &n);
    if (n <= 0 || n > MAX)
    {
        printf("Invalid size!\n");
        return 1;
    }
    while (flag==1)
    {
        printf("\nCircular Queue Menu\n");
        printf("1. Insert\n");
        printf("2. Delete\n");
        printf("3. Display\n");
        printf("4. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);
        switch (choice)
        {
            case 1:
                printf("Enter insert value: ");
                scanf("%d", &value);
                insert_element(value);
                break;
            case 2:
                delete_element();
                break;
            case 3:
                display();
                break;
            case 4:
                printf("Exiting program...\n");
                flag = 0;
                break;
            default:
                printf("Invalid choice!\n");
        }
    }
    return 0;
}
