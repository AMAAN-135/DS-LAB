#include <stdio.h>
#define MAX 1000
int queue[MAX];
int front = -1;
int rear = -1;
int n;
void insert_element(int value)
{
    if (rear == n - 1)
        printf("Error: Queue Overflow! Cannot insert %d.\n", value);
    else
    {
        if (front == -1)
            front = 0;
        rear++;
        queue[rear] = value;
        printf("%d inserted into the queue.\n", value);
    }
}
void delete_element()
{
    if (front == -1 || front > rear)
        printf("Error: Queue is Empty (Underflow)!\n");
    else
    {
        printf("%d deleted from the queue.\n", queue[front]);
        front++;
        if (front > rear) {
            front = -1;
            rear = -1;
        }
    }
}
void display()
{
    if (front == -1 || front > rear)
        printf("The queue is currently empty.\n");
    else
    {
        printf("Queue elements (Front to Rear): ");
        for (int i = front; i <= rear; i++)
            printf("%d ", queue[i]);
        printf("\n");
    }
}
int main()
{
    int choice, value;
    int flag = 1;
    printf("Enter the maximum number of elements the queue can hold (up to %d): ", MAX);
    scanf("%d", &n);
    if (n <= 0 || n > MAX)
    {
        printf("Invalid size!\n");
        return 1;
    }
    while (flag==1)
    {
        printf("\nQueue Menu\n");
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
