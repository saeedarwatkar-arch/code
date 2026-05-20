 # ASSIGNMENT NO. 10

# Buddy System Memory Allocation

## Aim

To implement Buddy System memory allocation in Operating System.

---

# Theory

Buddy System is a memory management technique in which memory is divided into blocks of powers of 2.

When a process requests memory:

* The system finds the nearest power of 2 block.
* If the block is larger, it is divided into two equal parts called buddies.
* Splitting continues until the required size is obtained.

Example:
If process size is 10K:

* Next power of 2 = 16K
* So process gets 16K memory block.

---

# Advantages

* Fast memory allocation
* Easy memory splitting and merging
* Efficient memory management

---

# Disadvantages

* Internal fragmentation occurs
* Memory wastage inside allocated block

---

# Detailed Algorithm / Pseudocode for Buddy System

## Algorithm

1. Start

2. Enter total memory size

3. Enter number of processes

4. Store total memory in free memory list

5. Repeat for each process:

   a. Enter process size

   b. Find next power of 2 block size

   c. Search suitable free block

   d. If suitable block found:

   i. Remove selected block from free list

   ii. While selected block size is greater than required block size:

   ```
     - Divide block into two equal halves
     - Store one half as free block
     - Continue splitting the other half
   ```

   iii. Allocate memory to process

   iv. Calculate internal fragmentation

   v. Display allocation details

   e. Else:

   * Display "Memory Allocation Failed"

6. Repeat until all processes are completed

7. Stop

---

# Pseudocode

```text id="m45szc"
START

INPUT total_memory
INPUT number_of_processes

free_block = total_memory

FOR each process

    INPUT process_size

    required_block = next power of 2(process_size)

    allocation = false

    FOR each free block

        IF free block >= required_block THEN

            selected_block = free block

            REMOVE selected_block from free list

            WHILE selected_block > required_block

                selected_block = selected_block / 2

                STORE one buddy block in free list

                DISPLAY splitting

            END WHILE

            internal_fragmentation =
            required_block - process_size

            DISPLAY allocated block

            DISPLAY internal fragmentation

            allocation = true

            BREAK

        END IF

    END FOR

    IF allocation == false THEN

        DISPLAY "Memory Allocation Failed"

    END IF

END FOR

STOP
```


---

# Program

```cpp
#include<iostream>
using namespace std;

// Function to find next power of 2
int nextPower2(int n)
{
    int p = 1;

    while(p < n)
    {
        p = p * 2;
    }

    return p;
}

int main()
{
    int memory, n;

    cout<<"Enter Total Memory: ";
    cin>>memory;

    cout<<"Enter Number of Processes: ";
    cin>>n;

    int remaining = memory;

    for(int i=1; i<=n; i++)
    {
        int process;

        cout<<"\nEnter Process Size: ";
        cin>>process;

        // Find nearest power of 2
        int block = nextPower2(process);

        cout<<"Allocated Block = "<<block<<"K\n";

        // Check memory available or not
        if(block <= remaining)
        {
            remaining = remaining - block;

            cout<<"Process Allocated Successfully\n";

            cout<<"Internal Fragmentation = "
                <<block - process<<"K\n";

            cout<<"Remaining Memory = "
                <<remaining<<"K\n";
        }
        else
        {
            cout<<"Memory Allocation Failed\n";
        }
    }

    return 0;
}




real:
#include<iostream>
#include<vector>
using namespace std;

// Function to find next power of 2
int nextPower2(int n)
{
    int p = 1;

    while(p < n)
    {
        p = p * 2;
    }

    return p;
}

int main()
{
    int memory, n;

    cout<<"Enter Total Memory: ";
    cin>>memory;

    cout<<"Enter Number of Processes: ";
    cin>>n;

    // Store free memory blocks
    vector<int> freeBlock;

    freeBlock.push_back(memory);

    for(int i=1; i<=n; i++)
    {
        int process;

        cout<<"\nEnter Process Size: ";
        cin>>process;

        // Find required block
        int block = nextPower2(process);

        cout<<"Required Block = "<<block<<"K\n";

        bool allocated = false;

        // Search free blocks
        for(int j=0; j<freeBlock.size(); j++)
        {
            // If suitable block found
            if(freeBlock[j] >= block)
            {
                int temp = freeBlock[j];

                // Remove old block
                freeBlock.erase(freeBlock.begin() + j);

                // Split memory until exact size found
                while(temp > block)
                {
                    temp = temp / 2;

                    cout<<"Split into "
                        <<temp<<"K + "
                        <<temp<<"K\n";

                    // Store one buddy block
                    freeBlock.push_back(temp);
                }

                cout<<"Process Allocated in "
                    <<block<<"K block\n";

                cout<<"Internal Fragmentation = "
                    <<block - process<<"K\n";

                allocated = true;

                break;
            }
        }

        if(!allocated)
        {
            cout<<"Memory Allocation Failed\n";
        }
    }

    return 0;
}
```

---

# Sample Output

Enter Total Memory: 128
Enter Number of Processes: 3

Enter Process Size: 64
Required Block = 64K
Split into 64K + 64K
Process Allocated in 64K block
Internal Fragmentation = 0K

Enter Process Size: 10
Required Block = 16K
Split into 32K + 32K
Split into 16K + 16K
Process Allocated in 16K block
Internal Fragmentation = 6K

Enter Process Size: 40
Required Block = 64K
Memory Allocation Failed

---

# Conclusion

Thus, the Buddy System memory allocation algorithm was successfully implemented and executed.

