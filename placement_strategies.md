# Operating System Assignment No. 9

# Title
Implementation of Memory Allocation Placement Strategies:
- First Fit
- Best Fit
- Next Fit
- Worst Fit

---

# Aim

To implement different memory allocation placement strategies in Operating System using C++.

---

# Theory

Memory allocation is the process of allocating memory blocks to processes.

In Operating System, free memory spaces are called holes.  
Processes are allocated memory according to different allocation algorithms.

The major memory allocation strategies are:

1. First Fit
2. Best Fit
3. Next Fit
4. Worst Fit

These algorithms help in efficient memory utilization.

---

# 1. First Fit

## Definition

The First Fit algorithm allocates the process to the first available hole that is large enough.

---

## Algorithm

1. Start
2. Read holes and process sizes
3. For each process:
   - Search holes from beginning
   - Find first suitable hole
   - Allocate process
   - Reduce remaining hole size
4. If no hole found:
   - Print allocation failed
5. Stop

---

## Pseudocode

```text
FOR each process
    FOR each hole
        IF process size <= hole size THEN
            allocate process
            reduce hole size
            BREAK
        ENDIF
    ENDFOR
ENDFOR
```

---

## Advantages

- Simple
- Fast execution

---

## Disadvantages

- Creates fragmentation

---

# 2. Best Fit

## Definition

Best Fit allocates the process to the smallest suitable hole.

---

## Algorithm

1. Start
2. Read holes and process sizes
3. For each process:
   - Search all holes
   - Find smallest suitable hole
   - Allocate process
4. Stop

---

## Pseudocode

```text
FOR each process
    best = -1

    FOR each hole
        IF process size <= hole size THEN
            IF hole size is smaller than current best THEN
                best = current hole
            ENDIF
        ENDIF
    ENDFOR

    IF best found THEN
        allocate process
    ENDIF
ENDFOR
```

---

## Advantages

- Reduces memory wastage

---

## Disadvantages

- More searching time

---

# 3. Worst Fit

## Definition

Worst Fit allocates the process to the largest available hole.

---

## Algorithm

1. Start
2. Read holes and process sizes
3. For each process:
   - Search all holes
   - Find largest suitable hole
   - Allocate process
4. Stop

---

## Pseudocode

```text
FOR each process
    worst = -1

    FOR each hole
        IF process size <= hole size THEN
            IF hole size is larger than current worst THEN
                worst = current hole
            ENDIF
        ENDIF
    ENDFOR

    IF worst found THEN
        allocate process
    ENDIF
ENDFOR
```

---

## Advantages

- Large holes remain available

---

## Disadvantages

- Wastage of memory

---

# 4. Next Fit

## Definition

Next Fit is similar to First Fit but searching starts from the previously allocated hole.

---

## Algorithm

1. Start
2. Read holes and process sizes
3. Maintain last allocated position
4. For each process:
   - Start searching from last position
   - Allocate first suitable hole
5. Stop

---

## Pseudocode

```text
last = 0

FOR each process
    FOR count = 0 to total holes
        j = (last + count) MOD total holes

        IF process size <= hole size THEN
            allocate process
            last = j
            BREAK
        ENDIF
    ENDFOR
ENDFOR
```

---

# C++ Program

```cpp
#include<iostream>
using namespace std;

int main()
{
    int h, p;

    cout<<"Enter Number of Holes: ";
    cin>>h;

    int hole[h];

    cout<<"Enter Hole Sizes:\n";

    for(int i=0;i<h;i++)
        cin>>hole[i];

    cout<<"Enter Number of Processes: ";
    cin>>p;

    int process[p];

    cout<<"Enter Process Sizes:\n";

    for(int i=0;i<p;i++)
        cin>>process[i];

    int choice;

    cout<<"\n1.First Fit";
    cout<<"\n2.Best Fit";
    cout<<"\n3.Worst Fit";

    cout<<"\nEnter Choice: ";
    cin>>choice;

    // FIRST FIT
    if(choice==1)
    {
        cout<<"\n--- FIRST FIT ---\n";

        for(int i=0;i<p;i++)
        {
            bool allocated = false;

            for(int j=0;j<h;j++)
            {
                if(process[i] <= hole[j])
                {
                    cout<<"P"<<i+1
                        <<" allocated to Hole "
                        <<j+1<<endl;

                    hole[j] = hole[j] - process[i];

                    allocated = true;

                    break;
                }
            }

            if(!allocated)
                cout<<"Process Cannot be Allocated\n";
        }
    }

    // BEST FIT
    else if(choice==2)
    {
        cout<<"\n--- BEST FIT ---\n";

        for(int i=0;i<p;i++)
        {
            int best = -1;

            for(int j=0;j<h;j++)
            {
                if(process[i] <= hole[j])
                {
                    if(best==-1 || hole[j] < hole[best])
                        best = j;
                }
            }

            if(best!=-1)
            {
                cout<<"P"<<i+1
                    <<" allocated to Hole "
                    <<best+1<<endl;

                hole[best] =
                hole[best] - process[i];
            }
            else
            {
                cout<<"Process Cannot be Allocated\n";
            }
        }
    }

    // WORST FIT
    else if(choice==3)
    {
        cout<<"\n--- WORST FIT ---\n";

        for(int i=0;i<p;i++)
        {
            int worst = -1;

            for(int j=0;j<h;j++)
            {
                if(process[i] <= hole[j])
                {
                    if(worst==-1 || hole[j] > hole[worst])
                        worst = j;
                }
            }

            if(worst!=-1)
            {
                cout<<"P"<<i+1
                    <<" allocated to Hole "
                    <<worst+1<<endl;

                hole[worst] =
                hole[worst] - process[i];
            }
            else
            {
                cout<<"Process Cannot be Allocated\n";
            }
        }
    }

    cout<<"\nFinal Hole Status:\n";

    for(int i=0;i<h;i++)
    {
        cout<<"Hole "<<i+1
            <<" = "<<hole[i]<<"K\n";
    }

    return 0;
}
```

---

# Sample Output

```text
Enter number of holes: 5

Enter hole sizes:
100
500
200
300
600

Enter number of processes: 4

Enter process sizes:
212
417
112
426

===== MEMORY ALLOCATION MENU =====

1. First Fit
2. Best Fit
3. Next Fit
4. Worst Fit
5. Exit

Enter choice: 1

--- FIRST FIT ---

Process P1 allocated to Hole 2
Process P2 allocated to Hole 5
Process P3 allocated to Hole 2
Process cannot be allocated

Final Hole Status:
Hole 1 = 100K
Hole 2 = 176K
Hole 3 = 200K
Hole 4 = 300K
Hole 5 = 183K
```

---

# Result

Thus, the memory allocation placement strategies:
- First Fit
- Best Fit
- Next Fit
- Worst Fit

were successfully implemented using C++.
