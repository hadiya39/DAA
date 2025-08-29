#include <stdio.h>

struct Item {
    int value, weight;
};

void swap(struct Item* a, struct Item* b) {
    struct Item temp = *a;
    *a = *b;
    *b = temp;
}

void sortByRatio(struct Item arr[], int n) {
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            double r1 = (double)arr[j].value / arr[j].weight;
            double r2 = (double)arr[j + 1].value / arr[j + 1].weight;
            if (r1 < r2) {
                swap(&arr[j], &arr[j + 1]);
            }
        }
    }
}

double knapsack(struct Item arr[], int n, int capacity) {
    sortByRatio(arr, n);

    double totalValue = 0.0;
    int currentWeight = 0;

    for (int i = 0; i < n; i++) {
        if (currentWeight + arr[i].weight <= capacity) {
 
            currentWeight += arr[i].weight;
            totalValue += arr[i].value;
        } else {
          
            int remain = capacity - currentWeight;
            totalValue += arr[i].value * ((double)remain / arr[i].weight);
            break;
        }
    }

    return totalValue;
}

int main() {
    int n = 3;
    struct Item arr[] = {{60, 10}, {100, 20}, {120, 30}};
    int capacity = 50;

    printf("Maximum value in Knapsack = %.2f\n", knapsack(arr, n, capacity));

    return 0;
}