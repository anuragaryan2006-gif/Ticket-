
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define MAX 3
#define FARE 500

struct Passenger {
    int id;
    char name[30];
    struct Passenger *next;
};

struct Queue {
    struct Passenger *front, *rear;
};

void enqueue(struct Queue *q, int id, char name[]) {
    struct Passenger *p = malloc(sizeof(struct Passenger));
    if (p == NULL) {
        printf("Memory allocation failed!\n");
        exit(1);
    }
    p->id = id;
    strcpy(p->name, name);
    p->next = NULL;

    if (q->rear == NULL)
        q->front = q->rear = p;
    else {
        q->rear->next = p;
        q->rear = p;
    }
}

int dequeue(struct Queue *q, struct Passenger *p) {
    if (q->front == NULL) return 0;

    struct Passenger *temp = q->front;
    p->id = temp->id;
    strcpy(p->name, temp->name);
    q->front = temp->next;

    if (q->front == NULL) q->rear = NULL;
    free(temp);
    return 1;
}

int removePassenger(struct Queue *q, int id) {
    struct Passenger *p = q->front, *prev = NULL;

    while (p != NULL) {
        if (p->id == id) {
            if (prev == NULL) q->front = p->next;
            else prev->next = p->next;

            if (p == q->rear) q->rear = prev;
            free(p);
            return 1;
        }
        prev = p;
        p = p->next;
    }
    return 0;
}

int exists(struct Queue q, int id) {
    struct Passenger *p = q.front;
    while (p != NULL) {
        if (p->id == id) return 1;
        p = p->next;
    }
    return 0;
}

void display(struct Queue q) {
    struct Passenger *p = q.front;
    if (p == NULL) {
        printf("No passengers.\n");
        return;
    }
    while (p != NULL) {
        printf("ID: %d  Name: %s\n", p->id, p->name);
        p = p->next;
    }
}

int main() {
    struct Queue confirmed = {NULL, NULL};
    struct Queue waiting = {NULL, NULL};
    struct Passenger p;

    int choice, id, seats = 0;
    int collected = 0, refunds = 0;
    char name[30];

    do {
        printf("\n===== TICKET WAITING LIST SYSTEM =====\n");
        printf("1. Book Ticket\n");
        printf("2. Cancel Ticket\n");
        printf("3. Confirmed Passengers\n");
        printf("4. Waiting List\n");
        printf("5. Money Details\n");
        printf("6. Exit\n");
        printf("Enter choice: ");

        if (scanf("%d", &choice) != 1) break;

        switch (choice) {
        case 1:
            printf("Enter Passenger ID: ");
            scanf("%d", &id);
            printf("Enter Passenger Name: ");
            scanf(" %29[^\n]", name);

            if (id < 1 || exists(confirmed, id) || exists(waiting, id)) {
                printf("Invalid or duplicate ID!\n");
                break;
            }

            if (seats < MAX) {
                enqueue(&confirmed, id, name);
                seats++;
                collected += FARE;
                printf("Ticket Confirmed! Fare: Rs.%d\n", FARE);
            } else {
                enqueue(&waiting, id, name);
                printf("Added to Waiting List!\n");
            }
            break;

        case 2:
            printf("Enter Passenger ID: ");
            scanf("%d", &id);

            if (removePassenger(&confirmed, id)) {
                seats--;
                refunds += FARE;
                printf("Ticket Cancelled. Refund: Rs.%d\n", FARE);

                if (dequeue(&waiting, &p)) {
                    enqueue(&confirmed, p.id, p.name);
                    seats++;
                    collected += FARE;
                    printf("%s is now Confirmed!\n", p.name);
                }
            } else if (removePassenger(&waiting, id)) {
                printf("Waiting List Entry Cancelled.\n");
            } else {
                printf("Passenger Not Found!\n");
            }
            break;

        case 3:
            printf("\nConfirmed Passengers:\n");
            display(confirmed);
            break;

        case 4:
            printf("\nWaiting List:\n");
            display(waiting);
            break;

        case 5:
            printf("Total Collected: Rs.%d\n", collected);
            printf("Total Refunds: Rs.%d\n", refunds);
            printf("Net Amount: Rs.%d\n", collected - refunds);
            break;

        case 6:
            printf("Thank You!\n");
            break;

        default:
            printf("Invalid Choice!\n");
        }
    } while (choice != 6);

    while (dequeue(&confirmed, &p));
    while (dequeue(&waiting, &p));

    return 0;
}
