# Operating System Assignment No. 5
## Reader Writer Problem using Mutex & Semaphore

---

# Aim

To write a C/C++ program to solve the synchronization problem using Reader Writer Problem with Mutex and Semaphore.

---

# Theory

The Reader Writer Problem is a classical synchronization problem in Operating Systems.

It is used to control access to shared data when multiple processes or threads try to access the same resource simultaneously.

There are two types of processes:

## 1. Reader
- Reads shared data
- Does not modify data
- Multiple readers can access data at the same time

## 2. Writer
- Modifies shared data
- Requires exclusive access
- Only one writer can access data at a time

---

# Need of Synchronization

Synchronization is required to:
- Avoid race conditions
- Prevent data inconsistency
- Control simultaneous access to shared resources

---

# Semaphores Used

## 1. x
- Protects the `readcount` variable
- Works like mutex lock

## 2. wsem
- Controls access to shared data
- Prevents writers from writing when readers are active

---

# Variables Used

| Variable | Purpose |
|---|---|
| readcount | Counts active readers |
| data | Shared resource |
| x | Semaphore for readcount |
| wsem | Semaphore for writer synchronization |

---

# Working of Reader

1. Reader enters
2. Increases readcount
3. If first reader, block writers
4. Reads data
5. Decreases readcount
6. If last reader, allow writers

---

# Working of Writer

1. Writer waits for resource
2. Gets exclusive access
3. Updates shared data
4. Releases resource

---

# Algorithm

## Reader Algorithm

### Step 1:
Start reader process

### Step 2:
Lock semaphore `x`

### Step 3:
Increase `readcount`

### Step 4:
If `readcount == 1`
- Lock `wsem`

### Step 5:
Unlock semaphore `x`

### Step 6:
Read shared data

### Step 7:
Lock semaphore `x`

### Step 8:
Decrease `readcount`

### Step 9:
If `readcount == 0`
- Unlock `wsem`

### Step 10:
Unlock semaphore `x`

### Step 11:
Stop

---

## Writer Algorithm

### Step 1:
Start writer process

### Step 2:
Lock semaphore `wsem`

### Step 3:
Write/update shared data

### Step 4:
Unlock semaphore `wsem`

### Step 5:
Stop

---

# Pseudocode

## Reader

```text
START

wait(x)
readcount = readcount + 1

if readcount == 1
    wait(wsem)

signal(x)

READ DATA

wait(x)
readcount = readcount - 1

if readcount == 0
    signal(wsem)

signal(x)

STOP
```

---

## Writer

```text
START

wait(wsem)

WRITE DATA

signal(wsem)

STOP
```

---

# C++ Program

```cpp
#include <iostream>
#include <pthread.h>
#include <semaphore.h>
#include <unistd.h>

using namespace std;

// Shared variables
int readcount = 0;
int data = 0;

// Semaphores
sem_t wrt;
sem_t mutex;

// Reader Function
void* reader(void* arg)
{
    int id = *(int*)arg;

    // Entry Section
    sem_wait(&mutex);

    readcount++;

    // First reader blocks writer
    if(readcount == 1)
    {
        sem_wait(&wrt);
    }

    sem_post(&mutex);

    // Reading Section
    cout << "Reader " << id
         << " is reading data = "
         << data << endl;

    sleep(1);

    // Exit Section
    sem_wait(&mutex);

    readcount--;

    // Last reader allows writer
    if(readcount == 0)
    {
        sem_post(&wrt);
    }

    sem_post(&mutex);

    pthread_exit(NULL);
}

// Writer Function
void* writer(void* arg)
{
    int id = *(int*)arg;

    // Writer waits
    sem_wait(&wrt);

    // Writing Section
    data++;

    cout << "Writer " << id
         << " is writing data = "
         << data << endl;

    sleep(1);

    // Release writer
    sem_post(&wrt);

    pthread_exit(NULL);
}

int main()
{
    pthread_t r[5], w[5];

    int rid[5], wid[5];

    // Initialize semaphores
    sem_init(&wrt, 0, 1);
    sem_init(&mutex, 0, 1);

    // Assign IDs
    for(int i = 0; i < 5; i++)
    {
        rid[i] = i + 1;
        wid[i] = i + 1;
    }

    // Create Reader Threads
    for(int i = 0; i < 5; i++)
    {
        pthread_create(&r[i], NULL, reader, &rid[i]);
    }

    // Wait for Readers
    for(int i = 0; i < 5; i++)
    {
        pthread_join(r[i], NULL);
    }

    // Create Writer Threads
    for(int i = 0; i < 5; i++)
    {
        pthread_create(&w[i], NULL, writer, &wid[i]);
    }

    // Wait for Writers
    for(int i = 0; i < 5; i++)
    {
        pthread_join(w[i], NULL);
    }

    cout << "\nFinished" << endl;

    return 0;
}
```

---

# Output

```text
Reader 1 is reading data = 0
Reader 2 is reading data = 0
Reader 3 is reading data = 0
Reader 4 is reading data = 0
Reader 5 is reading data = 0

Writer 1 is writing data = 1
Writer 2 is writing data = 2
Writer 3 is writing data = 3
Writer 4 is writing data = 4
Writer 5 is writing data = 5

Finished
```

---

# Advantages

- Prevents race condition
- Allows multiple readers simultaneously
- Ensures proper synchronization
- Protects shared data

---

# Applications

- Database systems
- File systems
- Shared memory systems
- Operating systems

---

# Conclusion

Thus, the Reader Writer synchronization problem was successfully implemented using semaphores and mutex concept. Multiple readers were allowed to read simultaneously while writers got exclusive access to the shared resource.
