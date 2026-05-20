# Assignment No. 4
# Producer Consumer Problem using Mutex and Semaphore

## Subject: Operating System
## Topic: Synchronization Problem – Producer Consumer Problem
## Language: C/C++

---

# Aim

To write a C/C++ program to solve the synchronization problem using Producer Consumer Problem with Mutex and Semaphore.

---

# Theory

The Producer Consumer Problem is a classic synchronization problem in Operating System.

It demonstrates how multiple processes or threads share a common resource safely without causing conflicts.

In this problem:

- Producer produces data/items.
- Consumer consumes/removes data/items.
- Both share a common buffer.

The main objective is to avoid:

1. Buffer Overflow  
   (Producer should not insert into full buffer)

2. Buffer Underflow  
   (Consumer should not remove from empty buffer)

3. Race Condition  
   (Multiple threads should not access shared memory simultaneously)

---

# Concepts Used

## 1. Thread

A thread is a lightweight process that executes independently.

Example:
- Producer Thread
- Consumer Thread

---

## 2. Mutex

Mutex is used for mutual exclusion.

It allows only one thread to access the critical section at a time.

Functions:
- `pthread_mutex_lock()`
- `pthread_mutex_unlock()`

---

## 3. Semaphore

Semaphore is used for synchronization between threads.

Types used:
- Empty Semaphore
- Full Semaphore

Functions:
- `sem_wait()`
- `sem_post()`

---

# Working of Producer Consumer Problem

## Producer

1. Produces an item
2. Checks for empty space
3. Locks mutex
4. Inserts item into buffer
5. Unlocks mutex
6. Signals consumer

---

## Consumer

1. Waits for full buffer
2. Locks mutex
3. Removes item from buffer
4. Unlocks mutex
5. Signals producer

---

# Algorithm

## Producer Algorithm

1. Start
2. Generate item
3. Wait for empty semaphore
4. Lock mutex
5. Insert item into buffer
6. Update buffer position
7. Unlock mutex
8. Signal full semaphore
9. Repeat until all items are produced
10. Stop

---

## Consumer Algorithm

1. Start
2. Wait for full semaphore
3. Lock mutex
4. Remove item from buffer
5. Update buffer position
6. Unlock mutex
7. Signal empty semaphore
8. Repeat until all items are consumed
9. Stop

---

# Pseudocode

## Producer

```text
Repeat MAX_ITEMS times
    Produce item

    Wait(empty)

    Lock(mutex)

    Insert item into buffer
    Update in position
    Increase count

    Unlock(mutex)

    Signal(full)

End Repeat
```

---

## Consumer

```text
Repeat MAX_ITEMS times

    Wait(full)

    Lock(mutex)

    Remove item from buffer
    Update out position
    Decrease count

    Unlock(mutex)

    Signal(empty)

End Repeat
```

---

# Program Code

```cpp
#include <stdio.h>
#include <stdlib.h>
#include <pthread.h>
#include <semaphore.h>
#include <unistd.h>

#define BUFFER_SIZE 3
#define TOTAL_THREADS 2
#define MAX_ITEMS 5

int buffer[BUFFER_SIZE];
int in = 0, out = 0;
int count = 0;

pthread_mutex_t mutex;
sem_t empty, full;

// Producer Function
void* producer(void* arg) {

    int id = *(int*)arg;
    int item;

    for(int i = 0; i < MAX_ITEMS; i++) {

        item = rand() % 100;

        sem_wait(&empty);

        pthread_mutex_lock(&mutex);

        buffer[in] = item;

        in = (in + 1) % BUFFER_SIZE;

        count++;

        printf("Producer %d produced %d | Buffer count: %d\n",
               id, item, count);

        pthread_mutex_unlock(&mutex);

        sem_post(&full);

        usleep(300000);
    }

    return NULL;
}

// Consumer Function
void* consumer(void* arg) {

    int id = *(int*)arg;
    int item;

    for(int i = 0; i < MAX_ITEMS; i++) {

        sem_wait(&full);

        pthread_mutex_lock(&mutex);

        item = buffer[out];

        out = (out + 1) % BUFFER_SIZE;

        count--;

        printf("Consumer %d consumed %d | Buffer count: %d\n",
               id, item, count);

        pthread_mutex_unlock(&mutex);

        sem_post(&empty);

        usleep(500000);
    }

    return NULL;
}

int main() {

    pthread_t threads[TOTAL_THREADS];

    int ids[TOTAL_THREADS];

    pthread_mutex_init(&mutex, NULL);

    sem_init(&empty, 0, BUFFER_SIZE);

    sem_init(&full, 0, 0);

    ids[0] = 0;
    ids[1] = 1;

    pthread_create(&threads[0], NULL, producer, &ids[0]);

    pthread_create(&threads[1], NULL, consumer, &ids[1]);

    for(int i = 0; i < TOTAL_THREADS; i++) {

        pthread_join(threads[i], NULL);
    }

    printf("\nFinished\n");

    return 0;
}
```

---

# Sample Output

```text
Producer 0 produced 83 | Buffer count: 1
Consumer 1 consumed 83 | Buffer count: 0

Producer 0 produced 24 | Buffer count: 1
Consumer 1 consumed 24 | Buffer count: 0

Producer 0 produced 56 | Buffer count: 1
Consumer 1 consumed 56 | Buffer count: 0

Producer 0 produced 12 | Buffer count: 1
Consumer 1 consumed 12 | Buffer count: 0

Producer 0 produced 77 | Buffer count: 1
Consumer 1 consumed 77 | Buffer count: 0

Finished
```

---

# Explanation of Important Variables

| Variable | Meaning |
|---|---|
| buffer[] | Shared memory buffer |
| in | Position to insert item |
| out | Position to remove item |
| count | Current number of items |
| mutex | Protects critical section |
| empty | Counts empty spaces |
| full | Counts filled spaces |

---

# Advantages

1. Prevents race condition
2. Proper synchronization
3. Efficient resource sharing
4. Avoids buffer overflow and underflow

---

# Disadvantages

1. Complex implementation
2. Deadlock may occur if synchronization is improper

---

# Applications

1. Multithreading systems
2. Printer spooling
3. Database systems
4. Operating systems
5. Message queues

---

# Viva Questions

## 1. What is Producer Consumer Problem?

It is a synchronization problem where producer adds data and consumer removes data from shared buffer safely.

---

## 2. What is Mutex?

Mutex is a locking mechanism that allows only one thread to access critical section at a time.

---

## 3. What is Semaphore?

Semaphore is a synchronization tool used to control access to shared resources.

---

## 4. What is Critical Section?

The part of program where shared data is accessed.

---

## 5. Why is synchronization needed?

To prevent race condition and improper data access.

---

# Conclusion

Thus, the Producer Consumer synchronization problem was successfully implemented using Mutex and Semaphore in C/C++.