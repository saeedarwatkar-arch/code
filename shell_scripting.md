
---

# Introduction to Shell Scripting

## What is Shell?

Shell is a command interpreter that accepts commands from the user and sends them to the Linux kernel for execution.

Examples of shells:

* bash
* sh
* csh

---

# What is Shell Script?

A shell script is a file containing Linux commands written one after another.

* File extension: `.sh`
* Executed using bash shell.

Example:

```bash
#!/bin/bash
echo "Hello"
```

---

# 1) Program to Find Largest Among Three Numbers

## Theory

This program accepts three numbers from the user and checks which number is greatest using if-elif-else conditions.

---

## Algorithm

1. Start
2. Read three numbers
3. Compare first number with second and third
4. If first number is greater, print first number
5. Else compare second number with first and third
6. If second number is greater, print second number
7. Else print third number
8. Stop

---

## Pseudocode

```text
START
INPUT a,b,c
IF a>b AND a>c
   PRINT a
ELSE IF b>a AND b>c
   PRINT b
ELSE
   PRINT c
END IF
STOP
```

---

## Shell Script

```bash
#!/bin/bash

echo "Enter first number"
read a

echo "Enter second number"
read b

echo "Enter third number"
read c

if [ $a -gt $b ] && [ $a -gt $c ]
then
    echo "$a is largest"
elif [ $b -gt $a ] && [ $b -gt $c ]
then
    echo "$b is largest"
else
    echo "$c is largest"
fi
```

---

## Output

```text
Enter first number
10

Enter second number
20

Enter third number
15

20 is largest
```

---

# 2) Menu Driven Arithmetic Operations

## Theory

This program displays a menu to perform arithmetic operations like addition, subtraction, multiplication, and division using case statement.

---

## Algorithm

1. Start
2. Read two numbers
3. Display menu
4. Accept user choice
5. Perform selected operation
6. Display result
7. Stop

---

## Pseudocode

```text
START
INPUT a,b
DISPLAY MENU
INPUT choice
CASE choice
1: addition
2: subtraction
3: multiplication
4: division
DEFAULT: invalid choice
END CASE
STOP
```

---

## Shell Script

```bash
#!/bin/bash

echo "Enter first number"
read a

echo "Enter second number"
read b

echo "1.Addition"
echo "2.Subtraction"
echo "3.Multiplication"
echo "4.Division"

echo "Enter your choice"
read ch

case $ch in

1)
ans=$((a+b))
echo "Addition = $ans"
;;

2)
ans=$((a-b))
echo "Subtraction = $ans"
;;

3)
ans=$((a*b))
echo "Multiplication = $ans"
;;

4)
ans=$((a/b))
echo "Division = $ans"
;;

*)
echo "Invalid Choice"
;;

esac
```

---

## Output

```text
Enter first number
20

Enter second number
5

1.Addition
2.Subtraction
3.Multiplication
4.Division

Enter your choice
1

Addition = 25
```

---

# 3) Menu Driven Linux Commands Program

## Theory

This program uses menu-driven shell scripting to execute Linux commands like date, ls, du, wc, grep etc.

---

## Algorithm

1. Start
2. Display menu repeatedly using while loop
3. Accept user choice
4. Execute corresponding Linux command
5. Exit when user selects exit option
6. Stop

---

## Pseudocode

```text
START
WHILE true
DISPLAY MENU
INPUT choice
CASE choice
1: show date
2: list files
3: disk usage
4: count lines
5: grep VIT
6: exit
END CASE
END WHILE
STOP
```

---

## Shell Script

```bash
#!/bin/bash

while true
do

echo "----- MENU -----"
echo "1.Show Date"
echo "2.List Files"
echo "3.Show Disk Usage"
echo "4.Count Number of Lines"
echo "5.Display Line Number of VIT"
echo "6.Exit"

echo "Enter your choice"
read ch

case $ch in

1)
date
;;

2)
ls
;;

3)
du -h
;;

4)
echo "Enter filename"
read file
wc -l $file
;;

5)
grep -n "VIT" collegedata.txt
;;

6)
exit
;;

*)
echo "Invalid Choice"
;;

esac

done
```

---

## Output

```text
1.Show Date
2.List Files
3.Show Disk Usage
4.Count Number of Lines
5.Display Line Number of VIT
6.Exit
```

---

# 4) Linear Search in Array

## Theory

Linear search checks elements one by one until the desired element is found.

---

## Algorithm

1. Start
2. Read array size
3. Read array elements
4. Read search element
5. Compare search element with each array element
6. If found print position
7. Else print not found
8. Stop

---

## Pseudocode

```text
START
INPUT n
INPUT array
INPUT search
FOR each element
IF element=search
PRINT found
STOP
END IF
END FOR
PRINT not found
STOP
```

---

## Shell Script

```bash
#!/bin/bash

echo "Enter number of elements"
read n

echo "Enter array elements"

for((i=0;i<n;i++))
do
    read arr[$i]
done

echo "Enter element to search"
read s

flag=0

for((i=0;i<n;i++))
do
    if [ ${arr[$i]} -eq $s ]
    then
        echo "Element found at position $i"
        flag=1
        break
    fi
done

if [ $flag -eq 0 ]
then
    echo "Element not found"
fi
```

---

## Output

```text
Enter number of elements
5

10
20
30
40
50

Enter element to search
30

Element found at position 2
```

---

# 5) Factorial Using Command Line Argument

## Theory

This program calculates factorial using command line arguments and while loop.

---

## Algorithm

1. Start
2. Accept number from command line
3. Initialize factorial = 1
4. Multiply factorial with numbers from 1 to n
5. Display factorial
6. Stop

---

## Pseudocode

```text
START
INPUT n
fact=1
FOR i=1 to n
fact=fact*i
END FOR
PRINT fact
STOP
```

---

## Shell Script

```bash
#!/bin/bash

n=$1
fact=1
i=1

while [ $i -le $n ]
do
    fact=$((fact*i))
    i=$((i+1))
done

echo "Factorial is $fact"
```

---

## Output

```text
./fact.sh 5

Factorial is 120
```

---

# 6) Automatic Backup with Date

## Theory

This program creates compressed backup using tar command and stores current date in filename.

---

## Algorithm

1. Start
2. Get current date
3. Create compressed backup file
4. Store date in filename
5. Display success message
6. Stop

---

## Pseudocode

```text
START
GET current date
CREATE backup file using tar
DISPLAY success message
STOP
```

---

## Shell Script

```bash
#!/bin/bash

today=$(date +%Y-%m-%d)

tar -czvf backup_$today.tar.gz *.txt

echo "Backup Created Successfully"
```

---

## Output

```text
backup_2026-05-16.tar.gz
Backup Created Successfully
```

---

# 7) Remove Files Older Than n Days

## Theory

This program removes files older than given number of days using find command.

---

## Algorithm

1. Start
2. Accept folder path and number of days
3. Search old files
4. Delete old files
5. Display message
6. Stop

---

## Pseudocode

```text
START
INPUT path,days
FIND files older than days
DELETE files
PRINT success
STOP
```

---

## Shell Script

```bash
#!/bin/bash

path=$1
days=$2

find $path -type f -mtime +$days -exec rm {} \;

echo "Old files deleted successfully"
```

---

## Output

```text
./remove.sh /home/test 7

Old files deleted successfully
```

---

# 8) Separate Even and Odd Numbers Into Files

## Theory

This program reads numbers from file and stores even numbers in file even and odd numbers in file odd.

---

## Algorithm

1. Start
2. Read filename
3. Read numbers line by line
4. Check even or odd
5. Store in respective files
6. Stop

---

## Pseudocode

```text
START
INPUT file
READ number
IF number%2=0
STORE in even
ELSE
STORE in odd
END IF
STOP
```

---

## Shell Script

```bash
#!/bin/bash

echo "Enter filename"
read file

while read num
do
    if [ $((num%2)) -eq 0 ]
    then
        echo $num >> even
    else
        echo $num >> odd
    fi
done < $file

echo "Even and odd numbers separated successfully"
```

---

## Output

```text
Even file:
10
22
8

Odd file:
15
7
11
```

---

# 9) Smallest Filename in Current Directory

## Theory

This program checks filename lengths and displays smallest filename.

---

## Algorithm

1. Start
2. Read all filenames
3. Compare string lengths
4. Store minimum filename
5. Display smallest filename
6. Stop

---

## Pseudocode

```text
START
min=""
FOR every file
IF length(file)<length(min)
UPDATE min
END IF
END FOR
PRINT min
STOP
```

---

## Shell Script

```bash
#!/bin/bash

min=""

for file in *
do
    if [ -z "$min" ]
    then
        min=$file
    else
        if [ ${#file} -lt ${#min} ]
        then
            min=$file
        fi
    fi
done

echo "Smallest filename is : $min"
```

---

## Output

```text
Smallest filename is : a.txt
```

---

# 10) Bubble Sort Program

## Theory

Bubble sort compares adjacent elements and swaps them if they are in wrong order.

---

## Algorithm

1. Start
2. Read array
3. Compare adjacent elements
4. Swap if needed
5. Repeat passes
6. Display sorted array
7. Stop

---

## Pseudocode

```text
START
INPUT array
FOR passes
FOR comparisons
IF arr[j]>arr[j+1]
SWAP
END IF
END FOR
END FOR
PRINT sorted array
STOP
```

---

## Shell Script

```bash
#!/bin/bash

echo "Enter number of elements"
read n

echo "Enter array elements"

for((i=0;i<n;i++))
do
    read arr[$i]
done

for((i=0;i<n;i++))
do
    for((j=0;j<n-i-1;j++))
    do
        if [ ${arr[$j]} -gt ${arr[$((j+1))]} ]
        then
            temp=${arr[$j]}
            arr[$j]=${arr[$((j+1))]}
            arr[$((j+1))]=$temp
        fi
    done
done

echo "Sorted array is"

for((i=0;i<n;i++))
do
    echo ${arr[$i]}
done
```

---

## Output

```text
10
20
30
40
50
```

---

# 11) Prime Number and Reverse Number

## Theory

This program checks whether number is prime and also prints reverse of number.

---

## Algorithm

1. Start
2. Read number
3. Check divisibility
4. Print prime/not prime
5. Reverse digits
6. Print reverse number
7. Stop

---

## Pseudocode

```text
START
INPUT n
CHECK prime
PRINT result
REVERSE number
PRINT reverse
STOP
```

---

## Shell Script

```bash
#!/bin/bash

echo "Enter a number"
read n

temp=$n
flag=0

for((i=2;i<n;i++))
do
    if [ $((n%i)) -eq 0 ]
    then
        flag=1
        break
    fi
done

if [ $flag -eq 0 ]
then
    echo "Prime Number"
else
    echo "Not Prime Number"
fi

rev=0

while [ $temp -gt 0 ]
do
    rem=$((temp%10))
    rev=$((rev*10+rem))
    temp=$((temp/10))
done

echo "Reverse number is $rev"
```

---

## Output

```text
Prime Number
Reverse number is 31
```

---

# 12) Count Occurrence of Substring

## Theory

This program counts occurrences of substring in string using grep command.

---

## Algorithm

1. Start
2. Read string and substring
3. Search substring
4. Count occurrences
5. Display result
6. Stop

---

## Pseudocode

```text
START
INPUT string,substring
COUNT occurrences
IF count>0
PRINT found
ELSE
PRINT not found
END IF
STOP
```

---

## Shell Script

```bash
#!/bin/bash

str=$1
sub=$2

count=$(echo $str | grep -o "$sub" | wc -l)

if [ $count -gt 0 ]
then
    echo "Substring found"
    echo "Occurrence count is $count"
else
    echo "Substring not found"
fi
```

---

## Output

```text
Substring found
Occurrence count is 2
```

---

# 13) Decimal to Binary and Binary to Decimal

## Theory

This program converts decimal number to binary and binary number to decimal.

---

## Algorithm

### Decimal to Binary

1. Divide number by 2 repeatedly
2. Store remainders
3. Reverse remainders

### Binary to Decimal

1. Multiply binary digits with powers of 2
2. Add results
3. Display decimal number

---

## Pseudocode

```text
START
INPUT decimal
WHILE number>0
STORE remainder
DIVIDE by 2
END WHILE
PRINT binary
STOP
```

---

## Shell Script

```bash
#!/bin/bash

echo "Enter decimal number"
read n

bin=""

while [ $n -gt 0 ]
do
    rem=$((n%2))
    bin=$rem$bin
    n=$((n/2))
done

echo "Binary number is $bin"
```

---

## Output

```text
Binary number is 1010
```

---

# 14) Student Marks and Class Calculation

## Theory

This program calculates total, percentage and class using if-elif ladder.

---

## Algorithm

1. Start
2. Read name and marks
3. Calculate total
4. Calculate percentage
5. Display class
6. Stop

---

## Pseudocode

```text
START
INPUT marks
CALCULATE total
CALCULATE percentage
IF percentage>=60
PRINT first class
ELSE IF percentage>=50
PRINT second class
ELSE IF percentage>=35
PRINT pass class
ELSE
PRINT fail
END IF
STOP
```

---

## Shell Script

```bash
#!/bin/bash

echo "Enter student name"
read name

echo "Enter marks of 3 subjects"
read m1
read m2
read m3

total=$((m1+m2+m3))

per=$((total/3))

echo "Student Name : $name"
echo "Total Marks : $total"
echo "Percentage : $per"

if [ $per -ge 60 ]
then
    echo "First Class"

elif [ $per -ge 50 ]
then
    echo "Second Class"

elif [ $per -ge 35 ]
then
    echo "Pass Class"

else
    echo "Fail"
fi
```

---

## Output

```text
Student Name : Saee
Total Marks : 210
Percentage : 70
First Class
```

---

# 15) Sum of n Even Numbers Using Function

## Theory

This program uses function and command line arguments to calculate sum of even numbers.

---

## Algorithm

1. Start
2. Read limit using command line argument
3. Generate even numbers
4. Add even numbers
5. Print sum
6. Stop

---

## Pseudocode

```text
START
INPUT n
sum=0
FOR i=2 to n step 2
sum=sum+i
END FOR
PRINT sum
STOP
```

---

## Shell Script

```bash
#!/bin/bash

sum_even()
{
    n=$1
    sum=0

    for((i=2;i<=n;i=i+2))
    do
        sum=$((sum+i))
    done

    echo "Sum of even numbers is $sum"
}

sum_even $1
```

---

## Output

```text
./evensum.sh 10

Sum of even numbers is 30
```

---

# Conclusion

In this assignment we studied:

* Shell scripting basics
* Variables
* Loops
* Arrays
* Functions
* Command line arguments
* Linux commands
* File handling
* Sorting and searching
* Number conversion
* String operations

These programs help in understanding Linux shell scripting practically.
