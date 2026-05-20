# ASSIGNMENT NO. 7
# BANKER'S ALGORITHM
## (Safety Algorithm and Resource Request Algorithm)

---

# Aim

To implement Banker’s Algorithm for deadlock avoidance using:
1. Safety Algorithm
2. Resource Request (Incremental) Algorithm

---

# Theory

## What is Banker’s Algorithm?

Banker’s Algorithm is a deadlock avoidance algorithm used in Operating Systems.  
It checks whether allocating resources to a process keeps the system in a SAFE state or not.

The algorithm is called Banker’s Algorithm because it works like a banker who gives loans only if the system remains safe after allocation.

It helps the operating system:
- Avoid deadlock
- Allocate resources safely
- Check safe execution sequence

---

# Deadlock

A deadlock occurs when processes wait forever for resources held by each other.

Example:
- P1 waits for resource from P2
- P2 waits for resource from P1

Neither process can continue.

---

# Key Terms

## 1. Available

It stores the number of available resources.

```text
Available[j] = number of available instances of resource type j
```

---

## 2. Max Matrix

Shows maximum resources each process may need.

```text
Max[i][j] = maximum demand of process Pi
```

---

## 3. Allocation Matrix

Shows currently allocated resources.

```text
Allocation[i][j] = allocated resources to process Pi
```

---

## 4. Need Matrix

Shows remaining resources required.

Formula:

```text
Need = Max - Allocation
```

Example:

| Process | Max | Allocation | Need |
|---|---|---|---|
| P0 | 7 | 3 | 4 |

---

# Safe State

A system is in SAFE state if all processes can complete execution without deadlock.

---

# Unsafe State

A system is in UNSAFE state if deadlock may occur.

---

# Components of Banker’s Algorithm

1. Safety Algorithm
2. Resource Request Algorithm

---

# 1. Safety Algorithm

The Safety Algorithm checks whether the current system state is safe or unsafe.

---

# Working of Safety Algorithm

1. Initialize:
   - Work = Available
   - Finish[i] = false

2. Find process such that:
   - Finish[i] = false
   - Need[i] <= Work

3. If found:
   - Work = Work + Allocation[i]
   - Finish[i] = true

4. Repeat until:
   - all processes finish OR
   - no process can execute

5. If all processes finish:
   - SAFE state

Else:
   - UNSAFE state

---

# 2. Resource Request Algorithm

Checks whether a process request can be granted safely.

---

# Working of Resource Request Algorithm

1. Check:
   ```text
   Request <= Need
   ```

2. Check:
   ```text
   Request <= Available
   ```

3. Temporarily allocate resources

4. Run Safety Algorithm

5. If safe:
   - Grant request

Else:
   - Rollback allocation

---

# Algorithm

# Algorithm for Banker’s Safety Algorithm

### Step 1:
Start

### Step 2:
Input:
- Number of processes
- Number of resource types

### Step 3:
Input:
- Allocation matrix
- Max matrix
- Available vector

### Step 4:
Calculate Need matrix

```text
Need = Max - Allocation
```

### Step 5:
Initialize:
```text
Work = Available
Finish[i] = false
```

### Step 6:
Find process such that:
```text
Need[i] <= Work
```

### Step 7:
If found:
```text
Work = Work + Allocation[i]
Finish[i] = true
```

### Step 8:
Repeat until all processes finish

### Step 9:
If all Finish[i] = true
```text
SAFE STATE
```

Else
```text
UNSAFE STATE
```

### Step 10:
Stop

---

# Algorithm for Resource Request Algorithm

### Step 1:
Start

### Step 2:
Input process number and request vector

### Step 3:
Check:
```text
Request <= Need
```

If false:
```text
Error
```

### Step 4:
Check:
```text
Request <= Available
```

If false:
```text
Process must wait
```

### Step 5:
Temporarily allocate resources

```text
Available = Available - Request
Allocation = Allocation + Request
Need = Need - Request
```

### Step 6:
Run Safety Algorithm

### Step 7:
If safe:
```text
Grant request
```

Else:
```text
Rollback allocation
```

### Step 8:
Stop

---

# Pseudocode

# Safety Algorithm Pseudocode

```text
Initialize Work = Available
Initialize Finish[i] = false

while processes remain
    find process Pi such that:
        Finish[i] == false
        Need[i] <= Work

    if found
        Work = Work + Allocation[i]
        Finish[i] = true
        add Pi to safe sequence
    else
        break

if all Finish[i] == true
    system is safe
else
    system is unsafe
```

---

# Resource Request Algorithm Pseudocode

```text
Input process number and request vector

if Request > Need
    print error

else if Request > Available
    process waits

else
    temporarily allocate resources

    run safety algorithm

    if safe
        grant request
    else
        rollback allocation
```

---

# C++ Program

```cpp
#include <iostream>
using namespace std;

#define MAX 10

int n, m;
int Allocation[MAX][MAX], Max[MAX][MAX], Need[MAX][MAX];
int Available[MAX];

void calculateNeed()
{
    for(int i = 0; i < n; i++)
    {
        for(int j = 0; j < m; j++)
        {
            Need[i][j] = Max[i][j] - Allocation[i][j];
        }
    }
}

void displayMatrices()
{
    cout << "\nNEED MATRIX:\n";

    for(int i = 0; i < n; i++)
    {
        cout << "P" << i << ": ";

        for(int j = 0; j < m; j++)
        {
            cout << Need[i][j] << " ";
        }

        cout << endl;
    }
}

bool safetyAlgorithm()
{
    int Work[MAX], Finish[MAX] = {0};
    int safeSeq[MAX];
    int count = 0;

    for(int i = 0; i < m; i++)
    {
        Work[i] = Available[i];
    }

    while(count < n)
    {
        bool found = false;

        for(int i = 0; i < n; i++)
        {
            if(Finish[i] == 0)
            {
                bool possible = true;

                for(int j = 0; j < m; j++)
                {
                    if(Need[i][j] > Work[j])
                    {
                        possible = false;
                        break;
                    }
                }

                if(possible)
                {
                    for(int k = 0; k < m; k++)
                    {
                        Work[k] += Allocation[i][k];
                    }

                    safeSeq[count++] = i;
                    Finish[i] = 1;
                    found = true;
                }
            }
        }

        if(!found)
        {
            cout << "\nSystem is NOT SAFE\n";
            return false;
        }
    }

    cout << "\nSystem is SAFE\n";
    cout << "Safe Sequence: ";

    for(int i = 0; i < n; i++)
    {
        cout << "P" << safeSeq[i] << " ";
    }

    cout << endl;

    return true;
}

void requestResources()
{
    int process;
    int request[MAX];

    cout << "\nEnter process number: ";
    cin >> process;

    cout << "Enter request vector:\n";

    for(int i = 0; i < m; i++)
    {
        cin >> request[i];
    }

    for(int i = 0; i < m; i++)
    {
        if(request[i] > Need[process][i])
        {
            cout << "Error: Request exceeds Need\n";
            return;
        }
    }

    for(int i = 0; i < m; i++)
    {
        if(request[i] > Available[i])
        {
            cout << "Resources not available\n";
            return;
        }
    }

    for(int i = 0; i < m; i++)
    {
        Available[i] -= request[i];
        Allocation[process][i] += request[i];
        Need[process][i] -= request[i];
    }

    if(safetyAlgorithm())
    {
        cout << "\nRequest Granted\n";
    }
    else
    {
        cout << "\nUnsafe State\n";

        for(int i = 0; i < m; i++)
        {
            Available[i] += request[i];
            Allocation[process][i] -= request[i];
            Need[process][i] += request[i];
        }
    }
}

void inputData()
{
    cout << "Enter number of processes: ";
    cin >> n;

    cout << "Enter number of resources: ";
    cin >> m;

    cout << "\nEnter Allocation Matrix:\n";

    for(int i = 0; i < n; i++)
    {
        for(int j = 0; j < m; j++)
        {
            cin >> Allocation[i][j];
        }
    }

    cout << "\nEnter Max Matrix:\n";

    for(int i = 0; i < n; i++)
    {
        for(int j = 0; j < m; j++)
        {
            cin >> Max[i][j];
        }
    }

    cout << "\nEnter Available Vector:\n";

    for(int i = 0; i < m; i++)
    {
        cin >> Available[i];
    }

    calculateNeed();
}

int main()
{
    int choice;

    do
    {
        cout << "\n===== BANKER'S ALGORITHM =====\n";
        cout << "1. Input Data\n";
        cout << "2. Display Need Matrix\n";
        cout << "3. Check Safe State\n";
        cout << "4. Resource Request\n";
        cout << "5. Exit\n";

        cout << "Enter choice: ";
        cin >> choice;

        switch(choice)
        {
            case 1:
                inputData();
                break;

            case 2:
                displayMatrices();
                break;

            case 3:
                safetyAlgorithm();
                break;

            case 4:
                requestResources();
                break;

            case 5:
                cout << "Exiting...\n";
                break;

            default:
                cout << "Invalid Choice\n";
        }

    } while(choice != 5);

    return 0;
}
```

---

# Sample Output

```text
===== BANKER'S ALGORITHM =====

1. Input Data
2. Display Need Matrix
3. Check Safe State
4. Resource Request
5. Exit

Enter choice: 1

Enter number of processes: 5
Enter number of resources: 3

Enter Allocation Matrix:
0 1 0
2 0 0
3 0 2
2 1 1
0 0 2

Enter Max Matrix:
7 5 3
3 2 2
9 0 2
2 2 2
4 3 3

Enter Available Vector:
3 3 2
```

---

# Need Matrix Output

```text
NEED MATRIX:

P0: 7 4 3
P1: 1 2 2
P2: 6 0 0
P3: 0 1 1
P4: 4 3 1
```

---

# Safe State Output

```text
System is SAFE

Safe Sequence:
P1 P3 P4 P0 P2
```

---

# Unsafe State Output

```text
System is NOT SAFE
```

---

# Request Granted Output

```text
Request Granted
```

---

# Request Denied Output

```text
Unsafe State
```

---

# Advantages

1. Prevents deadlock
2. Ensures safe resource allocation
3. Efficient resource management
4. Finds safe sequence

---

# Disadvantages

1. Complex for large systems
2. Requires advance knowledge of resources
3. Extra overhead
4. Resource utilization may decrease

---

# Applications

1. Operating Systems
2. Database systems
3. Multi-user systems
4. Resource allocation systems

---

# Conclusion

Thus, Banker’s Algorithm was implemented successfully using:
- Safety Algorithm
- Resource Request Algorithm

The program checks whether the system remains in a safe state after resource allocation and helps avoid deadlock.
