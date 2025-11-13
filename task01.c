#include <stdio.h>

void inputData(int arr[], int n) {
    for (int i = 0; i < n; i++) {
        printf("Day %d: ", i + 1);
        scanf("%d", &arr[i]);
    }
}

float averagePatients(int arr[], int n) {
    int sum = 0;
    for (int i = 0; i < n; i++) sum += arr[i];
    return (float)sum / n;
}

int busiestDay(int arr[], int n) {
    int max = 0;
    for (int i = 1; i < n; i++)
        if (arr[i] > arr[max]) max = i;
    return max;
}

int slowestDay(int arr[], int n) {
    int min = 0;
    for (int i = 1; i < n; i++)
        if (arr[i] < arr[min]) min = i;
    return min;
}

int main() {
    int patients[7];
    inputData(patients, 7);
    float avg = averagePatients(patients, 7);
    int max = busiestDay(patients, 7);
    int min = slowestDay(patients, 7);
    printf("\nAverage Patients per Day: %.2f\n", avg);
    printf("Busiest Day: Day %d (%d patients)\n", max + 1, patients[max]);
    printf("Slowest Day: Day %d (%d patients)\n", min + 1, patients[min]);
    return 0;
}
