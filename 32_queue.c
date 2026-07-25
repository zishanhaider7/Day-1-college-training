// wap using array involving enqueue and dequeue opeariton

#include <stdio.h>

#define MAX 5

int queue[MAX];

// Initially queue is empty

int front = -1;
int rear = -1;

// ---------------------- ENQUEUE ----------------------

int enqueue(int value)
{
    if(rear=MAX-1){
        printf("queue is overflowed\n");
        return;
        
    }
    if(front=-1) front=0;
    rear++;
    queue[rear]=value;


}

// ---------------------- DEQUEUE ----------------------
int dequeue()
{
    if(front=-1 || front >rear) {
        printf("queue is underflow\n");
        
    }
    printf("queue %d is deleted \n",front);
    
    int value=queue[front];

    front++;

    
}

// ---------------------- DISPLAY ----------------------
void display()
{
    for (int i = 0; i < MAX; i++)
    {
        printf("%d  ",queue[i]);
        
    }
    
}
// ---------------------- MAIN ----------------------
int main()
{
    int choice, value;

    do
    {
        printf("\n===== QUEUE MENU =====\n");
        printf("1. Enqueue\n");
        printf("2. Dequeue\n");
        printf("3. Display\n");
        printf("4. Exit\n");

        printf("Enter Choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
        case 1:
            printf("Enter value: ");
            scanf("%d", &value);

            /*
            Initially:
            front = -1
            rear = -1

            enqueue(10)

            front = 0
            rear = 0

            Queue:
            10
            */

            enqueue(value);
            break;

        case 2:

            /*
            Queue:
            10 20 30

            front = 0
            rear = 2

            dequeue()

            Remove 10

            front becomes 1
            rear remains 2

            Queue:
            20 30
            */

            value = dequeue();

            if (value != -1)
                printf("Deleted Element = %d\n", value);

            break;

        case 3:
            display();
            break;

        case 4:
            printf("Program Ended.\n");
            break;

        default:
            printf("Invalid Choice\n");
        }

    } while (choice != 4);

    return 0;
}