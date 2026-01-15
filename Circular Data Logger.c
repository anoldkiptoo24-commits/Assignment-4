#include <stdio.h>

#define BUFFER_SIZE 10

int buffer[BUFFER_SIZE];
int head = 0;
int count = 0;

void insertSample(int value) {
    int index;

    if (count < BUFFER_SIZE) {

        index = (head + count) % BUFFER_SIZE;
        buffer[index] = value;
        count++;
    } else {
        buffer[head] = value;
        head = (head + 1) % BUFFER_SIZE;
    }
}

void printSamples() {
    int i, index;

    if (count == 0) {
        printf("Buffer is empty.\n");
        return;
    }

    printf("Stored samples (oldest → newest): ");
    for (i = 0; i < count; i++) {
        index = (head + i) % BUFFER_SIZE;
        printf("%d ", buffer[index]);
    }
    printf("\n");
}

int main() {
    int value, choice;

    while (1) {
        printf("\n1. Insert sample\n");
        printf("2. Print samples\n");
        printf("3. Exit\n");
        printf("Enter choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("Enter sensor value: ");
                scanf("%d", &value);
                insertSample(value);
                break;

            case 2:
                printSamples();
                break;

            case 3:
                return 0;

            default:
                printf("Invalid choice!\n");
        }
    }
}
