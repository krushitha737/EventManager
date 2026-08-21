#include <stdio.h>
#include <pthread.h>

#define SIZE 10
#define THREADS 2

int arr[SIZE] = {1,2,3,4,5,6,7,8,9,10};
int partial_sum[THREADS];

void* sum(void* arg) {
    int thread_id = *(int*)arg;
    int start = thread_id * (SIZE/THREADS);
    int end = start + (SIZE/THREADS);

    partial_sum[thread_id] = 0;

    for(int i = start; i < end; i++) {
        partial_sum[thread_id] += arr[i];
    }

    pthread_exit(0);
}

int main() {
    pthread_t threads[THREADS];
    int ids[THREADS];

    for(int i = 0; i < THREADS; i++) {
        ids[i] = i;
        pthread_create(&threads[i], NULL, sum, &ids[i]);
    }

    for(int i = 0; i < THREADS; i++) {
        pthread_join(threads[i], NULL);
    }

    int total = 0;
    for(int i = 0; i < THREADS; i++) {
        total += partial_sum[i];
    }

    printf("Total Sum = %d\n", total);

    return 0;
}
