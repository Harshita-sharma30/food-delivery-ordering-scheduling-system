#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define MAX 5

// Structure for an order
struct Order {
    int orderId;
    char customer[50];
    char food[50];
    int priority;
    struct Order *next;
};

// Priority Queue using Linked List
struct Order *priorityHead = NULL;

// Circular Queue for delivery slots
int deliveryQueue[MAX];
int front = -1, rear = -1;

// Linked List for order history
struct Order *historyHead = NULL;

// Add order to Priority Queue
void addOrder() {
    struct Order *newOrder, *temp;

    newOrder = (struct Order*)malloc(sizeof(struct Order));

    printf("\nEnter Order ID: ");
    scanf("%d", &newOrder->orderId);

    printf("Enter Customer Name: ");
    scanf(" %49[^\n]", newOrder->customer);

    printf("Enter Food Item: ");
    scanf(" %49[^\n]", newOrder->food);

    printf("Enter Priority (1 = Premium, 2 = Normal): ");
    scanf("%d", &newOrder->priority);

    newOrder->next = NULL;

    // Insert according to priority
    if (priorityHead == NULL ||
        newOrder->priority < priorityHead->priority) {

        newOrder->next = priorityHead;
        priorityHead = newOrder;
    }
    else {
        temp = priorityHead;

        while (temp->next != NULL &&
               temp->next->priority <= newOrder->priority) {
            temp = temp->next;
        }

        newOrder->next = temp->next;
        temp->next = newOrder;
    }

    printf("\nOrder added successfully!\n");
}

// Schedule delivery using Circular Queue
void scheduleDelivery() {
    if (priorityHead == NULL) {
        printf("\nNo pending orders!\n");
        return;
    }

    if ((rear + 1) % MAX == front) {
        printf("\nDelivery queue is full!\n");
        return;
    }

    struct Order *temp = priorityHead;
    priorityHead = priorityHead->next;

    if (front == -1) {
        front = 0;
    }

    rear = (rear + 1) % MAX;
    deliveryQueue[rear] = temp->orderId;

    // Store order in history Linked List
    temp->next = historyHead;
    historyHead = temp;

    printf("\nOrder ID %d scheduled for delivery!\n",
           temp->orderId);
}

// Deliver order
void deliverOrder() {
    if (front == -1) {
        printf("\nNo orders scheduled for delivery!\n");
        return;
    }

    printf("\nOrder ID %d delivered successfully!\n",
           deliveryQueue[front]);

    if (front == rear) {
        front = rear = -1;
    }
    else {
        front = (front + 1) % MAX;
    }
}

// Display pending orders
void displayPending() {
    struct Order *temp = priorityHead;

    if (temp == NULL) {
        printf("\nNo pending orders!\n");
        return;
    }

    printf("\n--- Pending Orders (Priority Queue) ---\n");

    while (temp != NULL) {
        printf("Order ID: %d | Customer: %s | Food: %s | Priority: %d\n",
               temp->orderId,
               temp->customer,
               temp->food,
               temp->priority);

        temp = temp->next;
    }
}

// Display delivery queue
void displayDelivery() {
    if (front == -1) {
        printf("\nNo scheduled deliveries!\n");
        return;
    }

    printf("\n--- Delivery Queue ---\n");

    int i = front;

    while (1) {
        printf("%d ", deliveryQueue[i]);

        if (i == rear)
            break;

        i = (i + 1) % MAX;
    }

    printf("\n");
}

// Display order history
void displayHistory() {
    struct Order *temp = historyHead;

    if (temp == NULL) {
        printf("\nNo order history!\n");
        return;
    }

    printf("\n--- Order History (Linked List) ---\n");

    while (temp != NULL) {
        printf("Order ID: %d | Customer: %s | Food: %s\n",
               temp->orderId,
               temp->customer,
               temp->food);

        temp = temp->next;
    }
}

// Main Function
int main() {
    int choice;

    do {
        printf("\n===== FOOD DELIVERY ORDER SCHEDULING SYSTEM =====\n");
        printf("1. Add New Order\n");
        printf("2. Schedule Delivery\n");
        printf("3. Deliver Order\n");
        printf("4. Display Pending Orders\n");
        printf("5. Display Delivery Queue\n");
        printf("6. Display Order History\n");
        printf("7. Exit\n");

        printf("\nEnter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                addOrder();
                break;

            case 2:
                scheduleDelivery();
                break;

            case 3:
                deliverOrder();
                break;

            case 4:
                displayPending();
                break;

            case 5:
                displayDelivery();
                break;

            case 6:
                displayHistory();
                break;

            case 7:
                printf("\nThank you for using the system!\n");
                break;

            default:
                printf("\nInvalid choice! Try again.\n");
        }

    } while (choice != 7);

    return 0;
}