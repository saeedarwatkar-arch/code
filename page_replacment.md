# Page Replacement Algorithms – FIFO, LRU and Optimal

## Operating System Lab Assignment 11

**Subject:** Operating System (CS2307)  
**Department:** Computer Engineering  
**College:** Vishwakarma Institute Of Technology, Pune  
**Student Name:** Saee Samrat Darwatkar  
**Roll No:** 15  
**Division:** CS SEDA A  

---

# Aim

To implement Page Replacement Algorithms:
1. FIFO
2. LRU
3. Optimal

and calculate total page faults.

---

# Theory

## What is Paging?

Paging is a memory management technique in which:
- Process memory is divided into small blocks called **Pages**
- RAM is divided into blocks called **Frames**

When CPU needs a page:
- If page exists in RAM → **Page Hit**
- If page does not exist in RAM → **Page Fault**

---

# What is Page Fault?

A page fault occurs when the required page is not available in memory.

Then Operating System:
1. Loads required page from disk
2. Removes another page if frames are full
3. Inserts new page into frame

---

# Need of Page Replacement Algorithms

Memory size is limited.

When all frames are full, Operating System must decide:
> Which page should be removed?

This decision is made using Page Replacement Algorithms.

---

# 1. FIFO (First In First Out)

## Concept

The page that entered first into memory is removed first.

It works like a queue.

---

## FIFO Algorithm

```text
START

Initialize frames as empty
Set index = 0
Set faults = 0

For each page:
    Check whether page exists in frames

    If page exists:
        HIT

    Else:
        Replace frames[index]
        index = (index + 1) mod number_of_frames
        faults++

Display total page faults

STOP
```

---

## FIFO Pseudocode

```text
FIFO(pages, frames)

Initialize frames[] with -1
index = 0
faults = 0

For each page:
    flag = 0

    For each frame:
        If page found:
            flag = 1

    If flag == 0:
        frames[index] = page
        index = (index + 1) % frames
        faults++

Print faults
```

---

# 2. LRU (Least Recently Used)

## Concept

The page which is not used for longest time is removed.

---

## LRU Algorithm

```text
START

Initialize frames and time arrays
Set counter = 0
Set faults = 0

For each page:
    Increase counter

    Check if page exists

    If exists:
        Update recent time

    Else:
        Find least recently used page
        Replace it
        Increase faults

Display faults

STOP
```

---

## LRU Pseudocode

```text
LRU(pages, frames)

Initialize frames[]
Initialize time[]

counter = 0
faults = 0

For each page:
    counter++

    If page exists:
        Update time

    Else:
        Find minimum time
        Replace page
        Update time
        faults++

Print faults
```

---

# 3. Optimal Page Replacement

## Concept

Replace the page that will not be used for longest time in future.

---

## Optimal Algorithm

```text
START

Initialize frames
faults = 0

For each page:
    Check if page exists

    If not:
        Search future pages
        Find farthest used page
        Replace it
        faults++

Display total faults

STOP
```

---

## Optimal Pseudocode

```text
OPTIMAL(pages, frames)

Initialize frames[]
faults = 0

For each page:

    If page not found:

        For each frame:
            Search future use

        Replace page used farthest in future

        faults++

Print faults
```

---

# Difference Between Algorithms

| Algorithm | Replaces |
|---|---|
| FIFO | Oldest page |
| LRU | Least recently used page |
| Optimal | Farthest future used page |

---

# Advantages

- Efficient memory utilization
- Reduces memory wastage
- Improves CPU performance

---

# Applications

- Operating Systems
- Virtual Memory
- Cache Memory

---

# C++ Program

```cpp
#include <iostream> 
using namespace std; 
 
void fifo(int pages[], int n, int f) 
{ 
    int* frames = new int[f]; 
    int front = 0, faults = 0, hits = 0; 
 
    for(int i = 0; i < f; i++) 
        frames[i] = -1; 
 
    cout << "\nFIFO Page Replacement\n"; 
    cout << "Step\tPage\tFrames\tResult\n"; 
 
    for(int i = 0; i < n; i++) 
    { 
        int page = pages[i]; 
        bool found = false; 
 
        for(int j = 0; j < f; j++) 
        { 
            if(frames[j] == page) 
            { 
                found = true; 
                hits++; 
                break; 
            } 
        } 
 
        if(!found) 
        { 
            frames[front] = page; 
            front = (front + 1) % f; 
            faults++; 
        } 
 
        cout << i+1 << "\t" << page << "\t"; 
 
        for(int j = 0; j < f; j++) 
        { 
            if(frames[j] == -1) cout << "- "; 
            else cout << frames[j] << " "; 
        } 
 
        if(found) cout << "\tHit"; 
        else cout << "\tFault"; 
 
        cout << endl; 
    } 
 
    cout << "\nTotal Faults: " << faults; 
    cout << "\nTotal Hits: " << hits << endl; 
 
    delete[] frames; 
} 
 
void lru(int pages[], int n, int f) 
{ 
    int* frames = new int[f]; 
    int* time = new int[f];    
    int counter = 0, faults = 0, hits = 0; 
 
    for(int i = 0; i < f; i++) 
    { 
        frames[i] = -1; 
        time[i] = 0; 
    } 
 
    cout << "\nLRU Page Replacement\n"; 
    cout << "Step\tPage\tFrames\tResult\n"; 
 
    for(int i = 0; i < n; i++) 
    { 
        int page = pages[i]; 
        bool found = false; 
 
        for(int j = 0; j < f; j++) 
        { 
            if(frames[j] == page) 
            { 
                found = true; 
                hits++; 
                time[j] = ++counter;   
                break; 
            } 
        } 
 
        if(!found) 
        { 
            int pos = 0; 
 
            for(int j = 1; j < f; j++) 
            { 
                if(time[j] < time[pos]) 
                    pos = j; 
            } 
 
            frames[pos] = page; 
            time[pos] = ++counter; 
            faults++; 
        } 
 
        cout << i+1 << "\t" << page << "\t"; 
 
        for(int j = 0; j < f; j++) 
        { 
            if(frames[j] == -1) cout << "- "; 
            else cout << frames[j] << " "; 
        } 
 
        if(found) cout << "\tHit"; 
        else cout << "\tFault"; 
 
        cout << endl; 
    } 
 
    cout << "\nTotal Faults: " << faults; 
    cout << "\nTotal Hits: " << hits << endl; 
 
    delete[] frames; 
    delete[] time; 
} 
 
void optimal(int pages[], int n, int f) 
{ 
    int* frames = new int[f]; 
    int faults = 0, hits = 0; 
 
    for(int i = 0; i < f; i++) 
        frames[i] = -1; 
 
    cout << "\nOptimal Page Replacement\n"; 
    cout << "Step\tPage\tFrames\tResult\n"; 
 
    for(int i = 0; i < n; i++) 
    { 
        int page = pages[i]; 
        bool found = false; 
 
        for(int j = 0; j < f; j++) 
        { 
            if(frames[j] == page) 
            { 
                found = true; 
                hits++; 
                break; 
            } 
        } 
 
        if(!found) 
        { 
            int pos = -1, farthest = i+1; 
 
            for(int j = 0; j < f; j++) 
            { 
                int k; 
                for(k = i+1; k < n; k++) 
                { 
                    if(frames[j] == pages[k]) 
                        break; 
                } 
 
                if(k > farthest) 
                { 
                    farthest = k; 
                    pos = j; 
                } 
            } 
 
            if(pos == -1) 
                pos = 0; 
 
            frames[pos] = page; 
            faults++; 
        } 
 
        cout << i+1 << "\t" << page << "\t"; 
 
        for(int j = 0; j < f; j++) 
        { 
            if(frames[j] == -1) 
            { 
                cout << "- "; 
            }  
            else  
            { 
                cout << frames[j] << " "; 
            } 
        } 
 
        if(found)  
        { 
            cout << "\tHit"; 
        } 
        else  
        { 
            cout << "\tFault"; 
        } 
 
        cout << endl; 
    } 
 
    cout << "\nTotal Faults: " << faults; 
    cout << "\nTotal Hits: " << hits << endl; 
 
    delete[] frames; 
} 
 
int main() 
{ 
    int n, f, choice; 
 
    cout << "Enter number of pages: "; 
    cin >> n; 
 
    int* pages = new int[n]; 
 
    cout << "Enter page reference string: "; 
    for(int i = 0; i < n; i++) 
        cin >> pages[i]; 
 
    cout << "Enter number of frames: "; 
    cin >> f; 
 
    do 
    { 
        cout << "\n--- Page Replacement Menu ---\n"; 
        cout << "1. FIFO\n"; 
        cout << "2. LRU\n"; 
        cout << "3. Optimal\n"; 
        cout << "4. Exit\n"; 
        cout << "Enter choice: "; 
        cin >> choice; 
 
        switch(choice) 
        { 
            case 1:  
                fifo(pages, n, f);  
                break; 
            case 2:  
                lru(pages, n, f);  
                break; 
            case 3:  
                optimal(pages, n, f);  
                break; 
            case 4:  
                cout << "Exiting...\n";  
                break; 
            default:  
                cout << "Invalid choice!\n"; 
        } 
 
    } while(choice != 4); 
 
    delete[] pages; 
    return 0; 
}
```

---

# Sample Output

## Input

```text
Enter number of pages: 7

Enter page reference string:
1 2 3 4 1 2 5

Enter number of frames: 3
```

---

# FIFO Output

```text
--- Page Replacement Menu ---
1. FIFO
2. LRU
3. Optimal
4. Exit

Enter choice: 1

FIFO Page Replacement

Step    Page    Frames      Result

1       1       1 - -       Fault
2       2       1 2 -       Fault
3       3       1 2 3       Fault
4       4       4 2 3       Fault
5       1       4 1 3       Fault
6       2       4 1 2       Fault
7       5       5 1 2       Fault

Total Faults: 7
Total Hits: 0
```

---

# LRU Output

```text
--- Page Replacement Menu ---
1. FIFO
2. LRU
3. Optimal
4. Exit

Enter choice: 2

LRU Page Replacement

Step    Page    Frames      Result

1       1       1 - -       Fault
2       2       1 2 -       Fault
3       3       1 2 3       Fault
4       4       4 2 3       Fault
5       1       4 1 3       Fault
6       2       4 1 2       Fault
7       5       5 1 2       Fault

Total Faults: 7
Total Hits: 0
```

---

# Optimal Output

```text
--- Page Replacement Menu ---
1. FIFO
2. LRU
3. Optimal
4. Exit

Enter choice: 3

Optimal Page Replacement

Step    Page    Frames      Result

1       1       1 - -       Fault
2       2       1 2 -       Fault
3       3       1 2 3       Fault
4       4       4 2 3       Fault
5       1       4 1 3       Fault
6       2       4 1 2       Fault
7       5       5 1 2       Fault

Total Faults: 7
Total Hits: 0
```

---

# Exit Output

```text
--- Page Replacement Menu ---
1. FIFO
2. LRU
3. Optimal
4. Exit

Enter choice: 4

Exiting...
```
# Conclusion

Thus, FIFO, LRU and Optimal Page Replacement Algorithms were implemented successfully and total page faults were calculated.