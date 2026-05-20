# OPERATING SYSTEM LAB ASSIGNMENT 8
# Deadlock Detection Algorithm

## Aim
To implement Deadlock Detection Algorithm using C++.

---

# Theory

## What is Deadlock?

A deadlock is a situation in which two or more processes are unable to proceed because each process is waiting for a resource held by another process.

In deadlock:
- Processes wait forever
- No process can continue execution
- System gets stuck

---

# Deadlock Detection Algorithm

The Deadlock Detection Algorithm is used to check whether the system is in a deadlock state or not.

The algorithm checks:
- Which processes can execute with currently available resources
- Releases resources after execution
- Repeats the process
- If some processes cannot execute, they are deadlocked

---

# Data Structures Used

## 1. Allocation Matrix
Stores currently allocated resources to processes.

Example:

| Process | A | B |
|---|---|---|
| P1 | 1 | 0 |
| P2 | 0 | 2 |

---

## 2. Request Matrix
Stores resources additionally required by processes.

---

## 3. Available Array
Stores currently available resources.

---

## 4. Finish Array
Stores process execution status.

- true → Process completed
- false → Process not completed

---

# Algorithm

## Step 1
Start the program.

## Step 2
Input number of processes `n`.

## Step 3
Input number of resource types `m`.

## Step 4
Input Allocation Matrix.

## Step 5
Input Request Matrix.

## Step 6
Input Available Resources.

## Step 7
Initialize all processes as unfinished.

## Step 8
Check each process:
- If request of process ≤ available resources
- Execute process
- Release allocated resources
- Mark process as finished

## Step 9
Repeat until no more processes can execute.

## Step 10
Check unfinished processes:
- If unfinished processes exist → Deadlock
- Else → No deadlock

## Step 11
Stop.

---

# Pseudocode

```text
START

Input number of processes n
Input number of resources m

Input Allocation Matrix
Input Request Matrix
Input Available Resources

Initialize Finish[i] = false for all processes

Repeat
    progress = false

    For each process i
        If Finish[i] == false
            Check if Request[i] <= Available

            If true
                Execute process
                Available += Allocation[i]
                Finish[i] = true
                progress = true
            End If
        End If
    End For

Until progress == false

For each process i
    If Finish[i] == false
        Print process is deadlocked
    End If
End For

If all processes finished
    Print No Deadlock
Else
    Print System is in Deadlock

STOP
```

---

# C++ Program

```cpp
#include <iostream>
using namespace std;

int main() {
    int n, m;

    cout << "Enter number of processes: ";
    cin >> n;

    cout << "Enter number of resource types: ";
    cin >> m;

    int allocation[n][m], request[n][m], available[m];

    // Input Allocation Matrix
    cout << "\nEnter Allocation Matrix:\n";
    for(int i = 0; i < n; i++) {
        cout << "Process P" << i+1 << ": ";
        for(int j = 0; j < m; j++) {
            cin >> allocation[i][j];
        }
    }

    // Input Request Matrix
    cout << "\nEnter Request Matrix:\n";
    for(int i = 0; i < n; i++) {
        cout << "Process P" << i+1 << ": ";
        for(int j = 0; j < m; j++) {
            cin >> request[i][j];
        }
    }

    // Input Available Resources
    cout << "\nEnter Available Resources:\n";
    for(int j = 0; j < m; j++) {
        cin >> available[j];
    }

    bool finish[n];

    for(int i = 0; i < n; i++) {
        finish[i] = false;
    }

    // Deadlock Detection Algorithm
    bool progress = true;

    while(progress) {
        progress = false;

        for(int i = 0; i < n; i++) {

            if(!finish[i]) {

                bool canExecute = true;

                for(int j = 0; j < m; j++) {

                    if(request[i][j] > available[j]) {
                        canExecute = false;
                        break;
                    }
                }

                if(canExecute) {

                    cout << "\nProcess P" << i+1 << " executed";

                    for(int j = 0; j < m; j++) {
                        available[j] += allocation[i][j];
                    }

                    finish[i] = true;
                    progress = true;
                }
            }
        }
    }

    // Check Deadlock
    bool deadlock = false;

    cout << "\n\nFinal Status:\n";

    for(int i = 0; i < n; i++) {

        if(!finish[i]) {
            cout << "Process P" << i+1 << " is deadlocked\n";
            deadlock = true;
        }
    }

    if(deadlock)
        cout << "\nSYSTEM IS IN DEADLOCK\n";
    else
        cout << "\nNO DEADLOCK (All processes executed)\n";

    return 0;
}
```

---

# Sample Output

```text
Enter number of processes: 3
Enter number of resource types: 2

Enter Allocation Matrix:
Process P1: 1 0
Process P2: 0 1
Process P3: 1 1

Enter Request Matrix:
Process P1: 0 1
Process P2: 1 0
Process P3: 1 1

Enter Available Resources:
1 1

Process P1 executed
Process P2 executed
Process P3 executed

Final Status:

NO DEADLOCK (All processes executed)
```

---

# Conclusion

Thus, the Deadlock Detection Algorithm was successfully implemented using C++ and the deadlock status of the system was detected successfully.

---

# Viva Questions

## 1. What is deadlock?
Deadlock is a condition where processes wait indefinitely for resources.

---

## 2. What is Allocation Matrix?
It stores currently allocated resources.

---

## 3. What is Request Matrix?
It stores additional resources required by processes.

---

## 4. What is Available Array?
It stores currently free resources.

---

## 5. What is Finish Array?
It stores execution status of processes.

---

## 6. Difference between deadlock detection and prevention?

- Detection → Finds deadlock after it occurs
- Prevention → Avoids deadlock before occurring

---

# Complexity

Time Complexity:

```text
O(n² × m)
```

Where:
- n = Number of processes
- m = Number of resources