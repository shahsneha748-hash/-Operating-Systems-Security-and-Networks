
#include <stdio.h>
#include <pthread.h>

char log_buffer[50];
int log_index = 0;

// Thread function
void *write_log(void *arg) {
    char id = *(char *)arg;

    for (int i = 0; i < 5; i++) {
        log_buffer[log_index] = id;
        log_index++;
    }

    return NULL;
}

int main() {
    pthread_t thread1, thread2, thread3;

    char id1 = '1';
    char id2 = '2';
    char id3 = '3';

    // Create three threads
    pthread_create(&thread1, NULL, write_log, &id1);
    pthread_create(&thread2, NULL, write_log, &id2);
    pthread_create(&thread3, NULL, write_log, &id3);

    // Wait for all threads
    pthread_join(thread1, NULL);
    pthread_join(thread2, NULL);
    pthread_join(thread3, NULL);

    // Print results
    printf("Log Buffer: %s\n", log_buffer);
    printf("Final Log Index: %d\n", log_index);

    return 0;
}

