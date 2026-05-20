# Operating System Lab Assignment 6
## Dining Philosopher Problem Using Mutex & Semaphore

---

# Aim

To write a C/C++ program to solve the synchronization problem:
Dining Philosopher Problem using Semaphore and Threads.

---

# Theory

The Dining Philosopher Problem is a classical synchronization problem in Operating Systems.

It demonstrates how multiple processes compete for limited resources and how improper handling may lead to deadlock.

There are 5 philosophers sitting around a circular table. Between every two philosophers, there is one chopstick.

Each philosopher performs two activities:
- Thinking
- Eating

To eat food, a philosopher needs:
- Left chopstick
- Right chopstick

If all philosophers pick one chopstick at the same time, everyone waits forever for another chopstick.

This condition is called Deadlock.

---

# Deadlock

Deadlock is a situation where processes wait indefinitely for resources held by one another.

In the Dining Philosopher Problem:
- Every philosopher picks one chopstick.
- Nobody gets the second chopstick.
- Therefore, all philosophers wait forever.

---

# Solution Using Semaphore

To avoid deadlock:
- Each chopstick is represented using a semaphore.
- Semaphore controls access to shared resources.

Functions used:
- `sem_wait()` → Acquire resource
- `sem_post()` → Release resource

---

# Concepts Used

## 1. Thread
Each philosopher is represented using a thread.

## 2. Semaphore
Semaphore is used to control access to chopsticks.

## 3. Synchronization
Synchronization ensures proper sharing of resources without conflict.

---

# Working of Program

1. Philosopher starts thinking.
2. Philosopher picks left chopstick.
3. Philosopher picks right chopstick.
4. Philosopher starts eating.
5. Philosopher releases both chopsticks.
6. Process repeats.

---

# Algorithm

1. Start
2. Create 5 semaphores for chopsticks
3. Create 5 philosopher threads
4. Each philosopher:
   - Thinks
   - Picks left chopstick using `sem_wait()`
   - Picks right chopstick using `sem_wait()`
   - Eats
   - Releases right chopstick using `sem_post()`
   - Releases left chopstick using `sem_post()`
5. Wait for all threads to finish
6. Print `"Finished"`
7. Stop

---

# Pseudocode

```text
START

Create 5 semaphores for chopsticks

FOR each philosopher
    Create thread
END FOR

FUNCTION philosopher(i)

    REPEAT 3 times

        Print "Thinking"

        Wait for left chopstick

        Wait for right chopstick

        Print "Eating"

        Release right chopstick

        Release left chopstick

    END REPEAT

END FUNCTION

Wait for all threads to complete

Print "Finished"

STOP
```

---

# C++ Program

```cpp
#include <stdio.h>
#include <pthread.h>
#include <semaphore.h>
#include <unistd.h>

#define N 5

sem_t chopstick[N];

void* philosopher(void* arg)
{
    int i = *(int*)arg;

    for(int k = 0; k < 3; k++)
    {
        printf("Philosopher %d is thinking\n", i);

        usleep(200000);

        sem_wait(&chopstick[i]);

        sem_wait(&chopstick[(i + 1) % N]);

        printf("Philosopher %d is eating\n", i);

        usleep(300000);

        sem_post(&chopstick[(i + 1) % N]);

        sem_post(&chopstick[i]);
    }

    return NULL;
}

int main()
{
    pthread_t p[N];

    int ids[N];

    for(int i = 0; i < N; i++)
    {
        sem_init(&chopstick[i], 0, 1);

        ids[i] = i;
    }

    for(int i = 0; i < N; i++)
    {
        pthread_create(&p[i], NULL, philosopher, &ids[i]);
    }

    for(int i = 0; i < N; i++)
    {
        pthread_join(p[i], NULL);
    }

    printf("\nFinished\n");

    return 0;
}
```

---

# Explanation of Important Functions

## sem_wait()

- Used to acquire resource.
- Decreases semaphore value.
- If resource unavailable, process waits.

### Syntax

```cpp
sem_wait(&semaphore_name);
```

---

## sem_post()

- Used to release resource.
- Increases semaphore value.

### Syntax

```cpp
sem_post(&semaphore_name);
```

---

## pthread_create()

- Creates a new thread.

### Syntax

```cpp
pthread_create(&thread, NULL, function, argument);
```

---

## pthread_join()

- Waits for thread completion.

### Syntax

```cpp
pthread_join(thread, NULL);
```

---

# Output

```text
Philosopher 0 is thinking
Philosopher 1 is thinking
Philosopher 2 is thinking
Philosopher 3 is thinking
Philosopher 4 is thinking

Philosopher 0 is eating
Philosopher 2 is eating

Philosopher 1 is eating
Philosopher 3 is eating

Philosopher 4 is eating

Finished
```

---

# Advantages

- Prevents resource conflict
- Demonstrates synchronization
- Efficient resource sharing

---

# Applications

- Resource allocation
- Process synchronization
- Operating system scheduling
- Database locking systems

---

# Conclusion

Thus, the Dining Philosopher Problem was successfully implemented using Semaphore and Threads in C/C++ to demonstrate process synchronization and resource sharing in Operating Systems.

---