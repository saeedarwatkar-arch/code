# Operating System Lab Assignment 12

## Logical to Physical Address Translation using Paging and Segmentation

**Student Name:** Saee Samrat Darwatkar  
**Roll No:** 15  
**Subject:** Operating System  
**College:** Vishwakarma Institute of Technology, Pune

---

# Aim

To write a C++ program to convert Logical Address (Virtual Address) into Physical Address using:
1. Paging
2. Segmentation

---

# Theory

## 1. Paging

Paging is a memory management technique in which:
- Logical memory is divided into fixed-size blocks called **Pages**
- Physical memory is divided into fixed-size blocks called **Frames**

The Operating System uses a **Page Table** to map pages to frames.

### Formulas

### Page Number

```text
Page Number = Logical Address / Page Size
```

### Offset

```text
Offset = Logical Address % Page Size
```

### Physical Address

```text
Physical Address = (Frame Number × Page Size) + Offset
```

---

## Advantages of Paging

- No external fragmentation
- Better memory utilization
- Simple memory allocation

---

# 2. Segmentation

Segmentation divides memory into logical parts called segments.

Examples:
- Code Segment
- Data Segment
- Stack Segment

Each segment contains:
- Base Address
- Limit

### Formula

```text
Physical Address = Base Address + Offset
```

### Condition

```text
Offset < Limit
```

If condition fails:
```text
Segmentation Fault
```

---

## Advantages of Segmentation

- Supports modular programming
- Easy protection and sharing
- Logical memory organization

---

# Algorithm for Paging

1. Start
2. Enter Page Size
3. Enter Page Table
4. Enter Logical Address
5. Find:
   - Page Number
   - Offset
6. Get Frame Number from Page Table
7. Calculate Physical Address
8. Display Result
9. Stop

---

# Algorithm for Segmentation

1. Start
2. Enter Base and Limit values
3. Enter Segment Number and Offset
4. Check:
   ```text
   Offset < Limit
   ```
5. If valid:
   - Calculate Physical Address
6. Else:
   - Display Segmentation Fault
7. Stop

---

# C++ Program

```cpp
#include <iostream>
using namespace std;

// ---------------- PAGING ----------------
void paging()
{
    int pageSize, logicalAddress;
    int pageTable[10];

    cout << "\n--- PAGING ---\n";

    cout << "Enter Page Size: ";
    cin >> pageSize;

    cout << "Enter Frame Number for Pages 0 to 3:\n";

    for(int i=0; i<4; i++)
    {
        cout << "Page " << i << " -> ";
        cin >> pageTable[i];
    }

    cout << "Enter Logical Address: ";
    cin >> logicalAddress;

    int pageNo = logicalAddress / pageSize;
    int offset = logicalAddress % pageSize;

    int frameNo = pageTable[pageNo];

    int physicalAddress = frameNo * pageSize + offset;

    cout << "\nPage Number = " << pageNo;
    cout << "\nOffset = " << offset;
    cout << "\nFrame Number = " << frameNo;

    cout << "\nPhysical Address = " << physicalAddress << endl;
}

// ---------------- SEGMENTATION ----------------
void segmentation()
{
    int base[5], limit[5];

    cout << "\n--- SEGMENTATION ---\n";

    for(int i=0; i<3; i++)
    {
        cout << "\nSegment " << i << " Base Address: ";
        cin >> base[i];

        cout << "Segment " << i << " Limit: ";
        cin >> limit[i];
    }

    int segNo, offset;

    cout << "\nEnter Segment Number: ";
    cin >> segNo;

    cout << "Enter Offset: ";
    cin >> offset;

    if(offset < limit[segNo])
    {
        int physicalAddress = base[segNo] + offset;

        cout << "\nValid Address";
        cout << "\nPhysical Address = " << physicalAddress << endl;
    }
    else
    {
        cout << "\nSegmentation Fault";
    }
}

// ---------------- MAIN ----------------
int main()
{
    int choice;

    do
    {
        cout << "\n\n===== MENU =====";
        cout << "\n1. Paging";
        cout << "\n2. Segmentation";
        cout << "\n3. Exit";

        cout << "\nEnter Choice: ";
        cin >> choice;

        switch(choice)
        {
            case 1:
                paging();
                break;

            case 2:
                segmentation();
                break;

            case 3:
                cout << "\nProgram Ended";
                break;

            default:
                cout << "\nInvalid Choice";
        }

    } while(choice != 3);

    return 0;
}
```

---

# Sample Output

## Paging

```text
===== MENU =====
1. Paging
2. Segmentation
3. Exit
Enter Choice: 1

--- PAGING ---

Enter Page Size: 100

Enter Frame Number for Pages 0 to 3:
Page 0 -> 2
Page 1 -> 5
Page 2 -> 1
Page 3 -> 4

Enter Logical Address: 250

Page Number = 2
Offset = 50
Frame Number = 1
Physical Address = 150
```

---

## Segmentation

```text
===== MENU =====
1. Paging
2. Segmentation
3. Exit
Enter Choice: 2

--- SEGMENTATION ---

Segment 0 Base Address: 1000
Segment 0 Limit: 500

Segment 1 Base Address: 2000
Segment 1 Limit: 300

Segment 2 Base Address: 3000
Segment 2 Limit: 400

Enter Segment Number: 1
Enter Offset: 200

Valid Address
Physical Address = 2200
```

---

# Result

Thus, the C++ program for converting Logical Address into Physical Address using Paging and Segmentation was implemented and executed successfully.

---

# Viva Questions

## 1. What is Paging?
Paging is a memory management technique that divides memory into fixed-size pages and frames.

---

## 2. What is Segmentation?
Segmentation divides memory into logical variable-sized segments.

---

## 3. What is Logical Address?
Address generated by CPU.

---

## 4. What is Physical Address?
Actual address present in RAM.

---

## 5. What is Page Table?
A table used to map page numbers to frame numbers.

---

## 6. What is Segmentation Fault?
Error generated when offset exceeds segment limit.