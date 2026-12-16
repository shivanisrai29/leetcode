
int compare(const void* a, const void* b) {
    int x = *(int*)a;
    int y = *(int*)b;
    return (x > y) - (x < y);
}

int* deckRevealedIncreasing(int* deck, int deckSize, int* returnSize) {

    qsort(deck, deckSize, sizeof(int), compare);

    int* ans = malloc(deckSize * sizeof(int));
    int* queue = malloc(deckSize * sizeof(int));

    int front = 0, rear = 0, count = 0;

    for (int i = 0; i < deckSize; i++) {
        queue[rear] = i;
        rear = (rear + 1) % deckSize;
        count++;
    }

    for (int i = 0; i < deckSize; i++) {

        int index = queue[front];
        front = (front + 1) % deckSize;
        count--;

        ans[index] = deck[i];

        if (count > 0) {
            int next = queue[front];
            front = (front + 1) % deckSize;
            count--;

            queue[rear] = next;
            rear = (rear + 1) % deckSize;
            count++;
        }
    }

    free(queue);
    *returnSize = deckSize;

    return ans;
}
