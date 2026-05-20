# Assignment No. 3  
# CPU Scheduling Algorithms

---

# Aim

To implement CPU Scheduling Algorithms using C++:
1. FCFS
2. SJF
3. SRTF
4. Round Robin
5. Priority Scheduling

---

# Theory

CPU Scheduling is a method used by Operating System to decide which process will get CPU first when multiple processes are ready for execution.

Scheduling algorithms improve CPU utilization and reduce waiting time.

---

# Types of Scheduling Algorithms

| Algorithm | Type |
|---|---|
| FCFS | Non-Preemptive |
| SJF | Non-Preemptive |
| SRTF | Preemptive |
| Round Robin | Preemptive |
| Priority | Non-Preemptive |

---

# 1. FCFS Scheduling

## Theory

FCFS stands for First Come First Serve.

- Process arriving first executes first.
- It follows FIFO order.

## Algorithm

1. Start
2. Input processes
3. Execute process in arrival order
4. Calculate CT, TAT and WT
5. Stop

## Pseudocode

```text
FOR each process
    Execute process completely
ENDFOR
```

---

# 2. SJF Scheduling

## Theory

SJF stands for Shortest Job First.

- Process with smallest burst time executes first.

## Algorithm

1. Start
2. Find smallest burst time
3. Execute process
4. Repeat until all complete
5. Stop

## Pseudocode

```text
Find process with minimum burst time
Execute completely
Repeat
```

---

# 3. SRTF Scheduling

## Theory

SRTF stands for Shortest Remaining Time First.

- It is preemptive version of SJF.
- Process with minimum remaining burst time executes first.

## Algorithm

1. Start
2. Find process with minimum remaining time
3. Execute for 1 unit
4. Reduce remaining time
5. Repeat until complete
6. Stop

## Pseudocode

```text
WHILE process not complete
    Find minimum remaining time
    Execute for 1 unit
ENDWHILE
```

---

# 4. Round Robin Scheduling

## Theory

Round Robin gives equal CPU time to all processes using Time Quantum.

## Algorithm

1. Start
2. Input Time Quantum
3. Execute process for fixed time
4. Move to next process
5. Repeat until complete
6. Stop

## Pseudocode

```text
Execute process for Time Quantum
If process incomplete
    Add again in queue
Repeat
```

---

# 5. Priority Scheduling

## Theory

Process with highest priority executes first.

Smaller priority number means higher priority.

## Algorithm

1. Start
2. Input priorities
3. Select highest priority process
4. Execute process
5. Repeat
6. Stop

## Pseudocode

```text
Find process with highest priority
Execute completely
Repeat
```

---

# Formulas

## Turnaround Time

```text
TAT = CT - AT
```

## Waiting Time

```text
WT = TAT - BT
```

---

# C++ Program

```cpp
#include<iostream>
using namespace std;

int main()
{
    int choice;

    do
    {
        cout<<"\n========== CPU Scheduling ==========\n";
        cout<<"1. FCFS\n";
        cout<<"2. SJF\n";
        cout<<"3. SRTF\n";
        cout<<"4. Round Robin\n";
        cout<<"5. Priority\n";
        cout<<"0. Exit\n";

        cout<<"Enter choice : ";
        cin>>choice;

        if(choice>=1 && choice<=5)
        {
            int n;

            cout<<"Enter number of processes : ";
            cin>>n;

            int at[10], bt[10], ct[10], tat[10], wt[10];
            int rem[10], pr[10];

            for(int i=0;i<n;i++)
            {
                cout<<"Enter AT and BT of P"<<i+1<<" : ";
                cin>>at[i]>>bt[i];

                rem[i]=bt[i];
            }

            // FCFS
            if(choice==1)
            {
                ct[0]=at[0]+bt[0];

                for(int i=1;i<n;i++)
                {
                    ct[i]=ct[i-1]+bt[i];
                }
            }

            // SJF
            else if(choice==2)
            {
                for(int i=0;i<n-1;i++)
                {
                    for(int j=i+1;j<n;j++)
                    {
                        if(bt[i]>bt[j])
                        {
                            swap(bt[i],bt[j]);
                            swap(at[i],at[j]);
                        }
                    }
                }

                ct[0]=at[0]+bt[0];

                for(int i=1;i<n;i++)
                {
                    ct[i]=ct[i-1]+bt[i];
                }
            }

            // SRTF
            else if(choice==3)
            {
                int completed=0,time=0;

                while(completed<n)
                {
                    int min=9999;
                    int index=-1;

                    for(int i=0;i<n;i++)
                    {
                        if(at[i]<=time && rem[i]>0 && rem[i]<min)
                        {
                            min=rem[i];
                            index=i;
                        }
                    }

                    if(index==-1)
                    {
                        time++;
                        continue;
                    }

                    rem[index]--;
                    time++;

                    if(rem[index]==0)
                    {
                        ct[index]=time;
                        completed++;
                    }
                }
            }

            // Round Robin
            else if(choice==4)
            {
                int tq;

                cout<<"Enter Time Quantum : ";
                cin>>tq;

                int time=0;

                while(true)
                {
                    int done=1;

                    for(int i=0;i<n;i++)
                    {
                        if(rem[i]>0)
                        {
                            done=0;

                            if(rem[i]>tq)
                            {
                                time=time+tq;
                                rem[i]=rem[i]-tq;
                            }
                            else
                            {
                                time=time+rem[i];
                                ct[i]=time;
                                rem[i]=0;
                            }
                        }
                    }

                    if(done==1)
                    {
                        break;
                    }
                }
            }

            // Priority
            else if(choice==5)
            {
                for(int i=0;i<n;i++)
                {
                    cout<<"Enter Priority of P"<<i+1<<" : ";
                    cin>>pr[i];
                }

                for(int i=0;i<n-1;i++)
                {
                    for(int j=i+1;j<n;j++)
                    {
                        if(pr[i]>pr[j])
                        {
                            swap(pr[i],pr[j]);
                            swap(bt[i],bt[j]);
                            swap(at[i],at[j]);
                        }
                    }
                }

                ct[0]=at[0]+bt[0];

                for(int i=1;i<n;i++)
                {
                    ct[i]=ct[i-1]+bt[i];
                }
            }

            // Calculate TAT and WT

            for(int i=0;i<n;i++)
            {
                tat[i]=ct[i]-at[i];
                wt[i]=tat[i]-bt[i];
            }

            // Output

            cout<<"\nProcess\tAT\tBT\tCT\tTAT\tWT\n";

            for(int i=0;i<n;i++)
            {
                cout<<"P"<<i+1<<"\t"
                    <<at[i]<<"\t"
                    <<bt[i]<<"\t"
                    <<ct[i]<<"\t"
                    <<tat[i]<<"\t"
                    <<wt[i];

                if(choice==5)
                {
                    cout<<"\t"<<pr[i];
                }

                cout<<"\n";
            }
        }

    }while(choice!=0);

    return 0;
}
```

---

# Sample Outputs

---

# FCFS Output

```text
Enter choice : 1
Enter number of processes : 3

Enter AT and BT of P1 : 0 4
Enter AT and BT of P2 : 1 3
Enter AT and BT of P3 : 2 2

Process AT  BT  CT  TAT WT
P1      0   4   4   4   0
P2      1   3   7   6   3
P3      2   2   9   7   5
```

---

# SJF Output

```text
Enter choice : 2
Enter number of processes : 3

Enter AT and BT of P1 : 0 6
Enter AT and BT of P2 : 1 2
Enter AT and BT of P3 : 2 4

Process AT  BT  CT  TAT WT
P1      1   2   3   2   0
P2      2   4   7   5   1
P3      0   6   13  13  7
```

---

# SRTF Output

```text
Enter choice : 3
Enter number of processes : 3

Enter AT and BT of P1 : 0 7
Enter AT and BT of P2 : 1 4
Enter AT and BT of P3 : 2 1

Process AT  BT  CT  TAT WT
P1      0   7   12  12  5
P2      1   4   6   5   1
P3      2   1   3   1   0
```

---

# Round Robin Output

```text
Enter choice : 4
Enter number of processes : 3

Enter AT and BT of P1 : 0 5
Enter AT and BT of P2 : 1 4
Enter AT and BT of P3 : 2 2

Enter Time Quantum : 2

Process AT  BT  CT  TAT WT
P1      0   5   11  11  6
P2      1   4   10  9   5
P3      2   2   6   4   2
```

---

# Priority Output

```text
Enter choice : 5
Enter number of processes : 3

Enter AT and BT of P1 : 0 4
Enter AT and BT of P2 : 1 3
Enter AT and BT of P3 : 2 2

Enter Priority of P1 : 2
Enter Priority of P2 : 1
Enter Priority of P3 : 3

Process AT  BT  CT  TAT WT
P1      1   3   4   3   0   1
P2      0   4   8   8   4   2
P3      2   2   10  8   6   3
```

---

# Result

Thus, CPU Scheduling Algorithms FCFS, SJF, SRTF, Round Robin and Priority Scheduling were implemented successfully using C++.

---