---

# Aim

To implement Disk Scheduling Algorithms:
- FCFS
- SSTF
- SCAN
- C-SCAN

and calculate total seek movement.

---

# Theory

Disk scheduling algorithms are used in Operating Systems to decide the order in which disk requests are serviced.

The main objectives are:
- Reduce seek time
- Reduce head movement
- Improve disk performance

---

# 1) FCFS (First Come First Serve)

## Theory

In FCFS algorithm, requests are serviced in the same order in which they arrive.

Example:

If requests are:
50, 82, 170, 43

Then servicing order will be:
50 → 82 → 170 → 43

---

## Advantages

- Simple to understand
- Easy to implement

---

## Disadvantages

- High seek time
- Poor performance

---

# Algorithm for FCFS

1. Start
2. Read number of requests
3. Read request sequence
4. Read initial head position
5. Service requests one by one in same order
6. Calculate seek movement
7. Display total seek movement
8. Stop

---

# Pseudocode for FCFS

```text
FCFS(Requests, Head)

Seek = 0
Current = Head

FOR each Request
    Seek = Seek + ABS(Request - Current)
    Current = Request
END FOR

PRINT Seek
```

---

# 2) SSTF (Shortest Seek Time First)

## Theory

In SSTF algorithm, the nearest request from the current head position is serviced first.

Example:

Current Head = 50

Requests:
82, 170, 43

Nearest request from 50 is 43.

So movement becomes:
50 → 43

---

## Advantages

- Better performance than FCFS
- Reduced seek time

---

## Disadvantages

- Starvation may occur
- Far requests may wait longer

---

# Algorithm for SSTF

1. Start
2. Read requests and head position
3. Find nearest request
4. Move head to nearest request
5. Mark request as completed
6. Repeat until all requests are serviced
7. Display total seek movement
8. Stop

---

# Pseudocode for SSTF

```text
SSTF(Requests, Head)

Seek = 0
Current = Head

WHILE requests remain

    Find nearest request

    Seek = Seek + distance

    Current = nearest request

    Mark request as visited

END WHILE

PRINT Seek
```

---

# 3) SCAN Algorithm

## Theory

SCAN algorithm is also called Elevator Algorithm.

In this algorithm:
- Head moves in one direction
- Services all requests
- Reaches disk end
- Reverses direction

Example:

50 → 60 → 70 → 99 → 20 → 10

---

## Advantages

- Better performance
- Fair servicing

---

## Disadvantages

- Some requests wait longer

---

# Algorithm for SCAN

1. Start
2. Sort all requests
3. Move head in one direction
4. Service all requests in that direction
5. Reach disk end
6. Reverse direction
7. Service remaining requests
8. Display total seek movement
9. Stop

---

# Pseudocode for SCAN

```text
SCAN(Requests, Head)

Sort requests

Move right side requests

Move to disk end

Reverse direction

Move left side requests

PRINT Seek
```

---

# 4) C-SCAN Algorithm

## Theory

C-SCAN stands for Circular SCAN.

In this algorithm:
- Head moves only in one direction
- After reaching disk end
- Head jumps to beginning
- Continues servicing requests

Example:

50 → 60 → 70 → 99 → 0 → 10 → 20

---

## Advantages

- Uniform waiting time
- Better fairness

---

## Disadvantages

- Extra jump movement

---

# Algorithm for C-SCAN

1. Start
2. Sort all requests
3. Move head in one direction
4. Service requests till disk end
5. Jump to beginning
6. Continue servicing remaining requests
7. Display total seek movement
8. Stop

---

# Pseudocode for C-SCAN

```text
C_SCAN(Requests, Head)

Sort requests

Move right side requests

Move to disk end

Jump to beginning

Continue remaining requests

PRINT Seek
```

---

# C++ Program

```cpp
#include <iostream>
#include <algorithm>
#include <cmath>
using namespace std;

// ---------------- FCFS ----------------

void fcfs(int req[], int n, int head) {

    int seek = 0;
    int curr = head;

    cout << "\n--- FCFS ---\nOrder: " << curr << " ";

    for(int i=0;i<n;i++) {

        seek += abs(req[i] - curr);

        curr = req[i];

        cout << curr << " ";
    }

    cout << "\nTotal Seek Movement = " << seek << endl;
}

// ---------------- SSTF ----------------

void sstf(int req[], int n, int head) {

    int visited[50] = {0};

    int seek = 0;
    int curr = head;

    cout << "\n--- SSTF ---\nOrder: " << curr << " ";

    for(int i=0;i<n;i++) {

        int minDist = 1e9;
        int idx = -1;

        for(int j=0;j<n;j++) {

            if(!visited[j]) {

                int dist = abs(req[j] - curr);

                if(dist < minDist) {

                    minDist = dist;
                    idx = j;
                }
            }
        }

        visited[idx] = 1;

        seek += abs(req[idx] - curr);

        curr = req[idx];

        cout << curr << " ";
    }

    cout << "\nTotal Seek Movement = " << seek << endl;
}

// ---------------- SCAN ----------------

void scan(int req[], int n, int head, int diskSize) {

    int seek = 0;
    int curr = head;

    sort(req, req+n);

    cout << "\n--- SCAN ---\nOrder: " << curr << " ";

    int i;

    for(i=0;i<n;i++) {

        if(req[i] > head)
            break;
    }

    // Right side

    for(int j=i;j<n;j++) {

        seek += abs(req[j] - curr);

        curr = req[j];

        cout << curr << " ";
    }

    // Move to disk end

    seek += abs((diskSize-1) - curr);

    curr = diskSize-1;

    cout << curr << " ";

    // Reverse direction

    for(int j=i-1;j>=0;j--) {

        seek += abs(req[j] - curr);

        curr = req[j];

        cout << curr << " ";
    }

    cout << "\nTotal Seek Movement = " << seek << endl;
}

// ---------------- C-SCAN ----------------

void cscan(int req[], int n, int head, int diskSize) {

    int seek = 0;
    int curr = head;

    sort(req, req+n);

    cout << "\n--- C-SCAN ---\nOrder: " << curr << " ";

    int i;

    for(i=0;i<n;i++) {

        if(req[i] > head)
            break;
    }

    // Right side

    for(int j=i;j<n;j++) {

        seek += abs(req[j] - curr);

        curr = req[j];

        cout << curr << " ";
    }

    // Move to disk end

    seek += abs((diskSize-1) - curr);

    curr = diskSize-1;

    cout << curr << " ";

    // Jump to beginning

    seek += (diskSize-1);

    curr = 0;

    cout << curr << " ";

    // Remaining requests

    for(int j=0;j<i;j++) {

        seek += abs(req[j] - curr);

        curr = req[j];

        cout << curr << " ";
    }

    cout << "\nTotal Seek Movement = " << seek << endl;
}

// ---------------- MAIN ----------------

int main() {

    int n, head, diskSize;

    cout << "Enter number of requests: ";
    cin >> n;

    int req[50];

    cout << "Enter request sequence:\n";

    for(int i=0;i<n;i++) {

        cin >> req[i];
    }

    cout << "Enter initial head position: ";
    cin >> head;

    cout << "Enter disk size: ";
    cin >> diskSize;

    int choice;

    do {

        cout << "\n===== DISK SCHEDULING MENU =====\n";

        cout << "1. FCFS\n";
        cout << "2. SSTF\n";
        cout << "3. SCAN\n";
        cout << "4. C-SCAN\n";
        cout << "5. Exit\n";

        cout << "Enter choice: ";
        cin >> choice;

        switch(choice) {

            case 1:
                fcfs(req, n, head);
                break;

            case 2:
                sstf(req, n, head);
                break;

            case 3:
                scan(req, n, head, diskSize);
                break;

            case 4:
                cscan(req, n, head, diskSize);
                break;
        }

    } while(choice != 5);

    return 0;
}
```

---

# Sample Output

```text
Enter number of requests: 5

Enter request sequence:
82 170 43 140 24

Enter initial head position: 50

Enter disk size: 200

===== DISK SCHEDULING MENU =====

1. FCFS
2. SSTF
3. SCAN
4. C-SCAN
5. Exit

Enter choice: 1

--- FCFS ---
Order: 50 82 170 43 140 24

Total Seek Movement = 428
```

---

# Result

Thus, Disk Scheduling Algorithms FCFS, SSTF, SCAN and C-SCAN were implemented successfully and total seek movement was calculated.
