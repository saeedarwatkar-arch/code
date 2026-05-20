# Operating System Lab Assignment 1

## Basic Linux Commands and Utilities

**Subject:** Operating System (CS2307)
**Assignment No.:** 1
**Topic:** Linux Commands and Basic Utilities

---

# Introduction to Linux

## What is Linux?

Linux is an open-source operating system based on UNIX. It manages hardware resources and provides an interface between user and computer hardware.

Features of Linux:

* Multiuser
* Multitasking
* Secure
* Portable
* Open Source

---

# What is Terminal?

Terminal is a command-line interface where users enter Linux commands.

Example:

```bash
ls
pwd
mkdir
```

---

# What is Command?

A command is an instruction given to Linux operating system to perform specific task.

General Syntax:

```bash
command options arguments
```

Example:

```bash
ls -l Documents
```

# Linux Commands Execution with Output

## Introduction

Linux commands are instructions given to the Linux operating system through terminal to perform different operations like file handling, directory management, user management, process management, networking and system administration.

General Syntax:

```bash
command options arguments
```

Example:

```bash
ls -l
```

Here:

* `ls` → command
* `-l` → option

---

## 1) mkdir Command

### Definition

`mkdir` stands for Make Directory. It is used to create a new directory/folder in Linux.

---

### Command

```bash
mkdir mydir
```

### Output

```text
Directory created successfully
```

---

## 2) rmdir Command

### Definition

`rmdir` stands for Remove Directory. It removes empty directories.

---

### Command

```bash
rmdir mydir
```

### Output

```text
Directory removed successfully
```

---

## 3) cd Command

### Definition

`cd` stands for Change Directory. It is used to move from one directory to another.

---

### Command

```bash
cd Documents
```

### Output

```text
Current directory changed to Documents
```

---

## 4) cp Command

### Definition

`cp` stands for Copy. It copies files and directories from one location to another.

---

### Command

```bash
cp file1.txt file2.txt
```

### Output

```text
File copied successfully
```

---

## 5) mv Command

### Definition

`mv` stands for Move. It is used to move or rename files and directories.

---

### Command

```bash
mv file1.txt newfile.txt
```

### Output

```text
File renamed successfully
```

---

## 6) rm Command

### Definition

`rm` stands for Remove. It deletes files and directories.

---

### Command

```bash
rm file1.txt
```

### Output

```text
File deleted successfully
```

---

# 7) ls Command with Options

### Definition

`ls` stands for List. It displays files and directories.

---

## ls

### Command

```bash
ls
```

### Output

```text
file1.txt
notes.txt
mydir
```

---

## ls -l

### Command

```bash
ls -l
```

### Output

```text
-rw-r--r-- 1 student student 120 May 16 file1.txt
drwxr-xr-x 2 student student 4096 May 16 mydir
```

---

## ls -a

### Command

```bash
ls -a
```

### Output

```text
.
..
.bashrc
file1.txt
```

---

## ls -lh

### Command

```bash
ls -lh
```

### Output

```text
-rw-r--r-- 1 student student 2K May 16 file1.txt
```

---

# 8) cat Command with Options

### Definition

`cat` stands for Concatenate. It is used to display, combine and create files.

---

## cat

### Command

```bash
cat file1.txt
```

### Output

```text
Hello Linux
Welcome to OS Lab
```

---

## cat -n

### Command

```bash
cat -n file1.txt
```

### Output

```text
1 Hello Linux
2 Welcome to OS Lab
```

---

## cat -b

### Command

```bash
cat -b file1.txt
```

### Output

```text
1 Hello Linux
2 Welcome to OS Lab
```

---

## 9) head Command

### Definition

`head` command displays first 10 lines of a file.

---

### Command

```bash
head file1.txt
```

### Output

```text
First 10 lines displayed
```

---

## head -5

### Command

```bash
head -5 file1.txt
```

### Output

```text
First 5 lines displayed
```

---

## 10) tail Command

### Definition

`tail` command displays last 10 lines of a file.

---

### Command

```bash
tail file1.txt
```

### Output

```text
Last 10 lines displayed
```

---

## tail -5

### Command

```bash
tail -5 file1.txt
```

### Output

```text
Last 5 lines displayed
```

---

## 11) pwd Command

### Definition

`pwd` stands for Present Working Directory. It displays current directory path.

---

### Command

```bash
pwd
```

### Output

```text
/home/student
```

---

## 12) touch Command

### Definition

`touch` command creates empty files.

---

### Command

```bash
touch test.txt
```

### Output

```text
Empty file created successfully
```

---

## 13) grep Command

### Definition

`grep` command searches text or patterns inside files.

---

### Command

```bash
grep "Linux" file1.txt
```

### Output

```text
Hello Linux
```

---

## grep -n

### Command

```bash
grep -n "Linux" file1.txt
```

### Output

```text
1:Hello Linux
```

---

## grep -i

### Command

```bash
grep -i "linux" file1.txt
```

### Output

```text
Hello Linux
```

---

## 14) tar Command

### Definition

`tar` stands for Tape Archive. It is used for archiving and compression.

---

### Command

```bash
tar -czvf backup.tar.gz mydir
```

### Output

```text
mydir/
mydir/file1.txt
```

---

## 15) zip Command

### Definition

`zip` command compresses files into zip format.

---

### Command

```bash
zip files.zip file1.txt
```

### Output

```text
adding: file1.txt (stored 0%)
```

---

## 16) unzip Command

### Definition

`unzip` command extracts zip files.

---

### Command

```bash
unzip files.zip
```

### Output

```text
inflating: file1.txt
```

---

## 17) chmod Command

### Definition

`chmod` stands for Change Mode. It changes file permissions.

---

### Command

```bash
chmod 777 file1.txt
```

### Output

```text
Permissions changed successfully
```

---

## 18) chgrp Command

### Definition

`chgrp` stands for Change Group. It changes group ownership of files.

---

### Command

```bash
chgrp students file1.txt
```

### Output

```text
Group changed successfully
```

---

## 19) chown Command

### Definition

`chown` stands for Change Owner. It changes ownership of files and directories.

---

### Command

```bash
chown student file1.txt
```

### Output

```text
Owner changed successfully
```

---

## 20) ps Command

### Definition

`ps` stands for Process Status. It displays running processes.

---

### Command

```bash
ps
```

### Output

```text
PID TTY TIME CMD
1234 pts/0 00:00 bash
2345 pts/0 00:00 ps
```

---

## 21) kill Command

### Definition

`kill` command terminates running processes using process ID.

---

### Command

```bash
kill 1234
```

### Output

```text
Process terminated
```

---

## 22) top Command

### Definition

`top` command displays running processes dynamically in real time.

---

### Command

```bash
top
```

### Output

```text
Displays running processes dynamically
```

---

## 23) uname Command

### Definition

`uname` stands for Unix Name. It displays system information.

---

### Command

```bash
uname
```

### Output

```text
Linux
```

---

## uname -a

### Command

```bash
uname -a
```

### Output

```text
Linux ubuntu 6.8.0 x86_64 GNU/Linux
```

---

## 24) hostname Command

### Definition

`hostname` command displays system host name.

---

### Command

```bash
hostname
```

### Output

```text
ubuntu
```

---

## 25) date Command

### Definition

`date` command displays current system date and time.

---

### Command

```bash
date
```

### Output

```text
Fri May 16 10:20:15 IST 2026
```

---

## 26) whoami Command

### Definition

`whoami` command displays current username.

---

### Command

```bash
whoami
```

### Output

```text
student
```

---

## 27) who Command

### Definition

`who` command displays logged in users.

---

### Command

```bash
who
```

### Output

```text
student tty1 2026-05-16
```

---

## 28) w Command

### Definition

`w` command displays logged in users and their activities.

---

### Command

```bash
w
```

### Output

```text
USER TTY FROM LOGIN@ IDLE JCPU PCPU WHAT
student tty1 - 10:20 1:00 0.20s bash
```

---

## 29) free Command

### Definition

`free` command displays memory usage.

---

### Command

```bash
free -h
```

### Output

```text
Mem: 2.0Gi 1.0Gi 500Mi
```

---

## 30) du Command

### Definition

`du` stands for Disk Usage. It shows disk space used by files and directories.

---

### Command

```bash
du -h
```

### Output

```text
4K file1.txt
8K mydir
```

---

## 31) df Command

### Definition

`df` stands for Disk Free. It displays free disk space.

---

### Command

```bash
df -h
```

### Output

```text
Filesystem Size Used Avail Use%
/dev/sda1 50G 20G 28G 42%
```

---

## 32) ip Command

### Definition

`ip` command displays and manages IP addresses and network interfaces.

---

### Command

```bash
ip addr
```

### Output

```text
inet 192.168.1.10/24
```

---

## 33) netstat Command

### Definition

`netstat` stands for Network Statistics. It displays network connections and ports.

---

### Command

```bash
netstat
```

### Output

```text
Active Internet connections displayed
```

---

## 34) ping Command

### Definition

`ping` command checks network connectivity between two systems.

---

### Command

```bash
ping google.com
```

### Output

```text
64 bytes from google.com
```

---

# Redirection Operators

## 35) > Operator

### Definition

`>` is output redirection operator. It stores output into file by overwriting existing data.

---

### Command

```bash
ls > list.txt
```

### Output

```text
Output redirected to list.txt
```

---

## 36) >> Operator

### Definition

`>>` is append redirection operator. It appends output to existing file.

---

### Command

```bash
echo "Hello" >> list.txt
```

### Output

```text
Data appended successfully
```

---

## 37) < Operator

### Definition

`<` is input redirection operator. It takes input from file.

---

### Command

```bash
sort < file1.txt
```

### Output

```text
File input taken successfully
```

---

## 38) Pipe Operator

### Definition

Pipe operator `|` passes output of one command as input to another command.

---

### Command

```bash
ls | wc -l
```

### Output

```text
5
```

---

## 39) useradd Command

### Definition

`useradd` command creates new user accounts.

---

### Command

```bash
sudo useradd student1
```

### Output

```text
User created successfully
```

---

## 40) passwd Command

### Definition

`passwd` command changes user password.

---

### Command

```bash
passwd student1
```

### Output

```text
Password updated successfully
```

---

## 41) userdel Command

### Definition

`userdel` command deletes user accounts.

---

### Command

```bash
sudo userdel student1
```

### Output

```text
User deleted successfully
```

---

## 42) su Command

### Definition

`su` stands for Switch User. It changes current user account.

---

### Command

```bash
su student1
```

### Output

```text
Switched to user student1
```

---

## 43) sudo Command

### Definition

`sudo` stands for Super User Do. It executes commands with administrator privileges.

---

### Command

```bash
sudo apt update
```

### Output

```text
System updated successfully
```



# Operating System Lab Assignment 1

## Linux Commands Practical Problems

**Subject:** Operating System (CS2307)
**Assignment No.:** 1
**Topic:** Linux Commands Practical Problems

---

# 1) Change Password

## Theory

`passwd` command is used to change user password in Linux.

---

## Syntax

```bash
passwd
```

---

## Command

```bash
passwd
```

---

## Output

```text
Changing password for student.
Current password:
New password:
Retype new password:
passwd: password updated successfully
```

---

# 2) Display System Date

## Theory

`date` command displays current system date and time.

---

## Syntax

```bash
date
```

---

## Command

```bash
date
```

---

## Output

```text
Fri May 16 10:20:15 IST 2026
```

---

# 3) Count Number of Lines in /etc/passwd

## Theory

`wc -l` counts total lines in a file.

---

## Syntax

```bash
wc -l filename
```

---

## Command

```bash
wc -l /etc/passwd
```

---

## Output

```text
45 /etc/passwd
```

---

# 4) Find Logged In Users

## Theory

`who` command displays currently logged in users.

---

## Syntax

```bash
who
```

---

## Command

```bash
who
```

---

## Output

```text
student tty1 2026-05-16
```

---

# 5) Redirect man Pages of date Command to File mydate

## Theory

Redirection operator `>` stores output into file.

---

## Syntax

```bash
man command > filename
```

---

## Command

```bash
man date > mydate
```

---

## Output

```text
Manual pages stored in mydate file
```

---

# 6) Create Subdirectory mydir

## Theory

`mkdir` creates new directory.

---

## Syntax

```bash
mkdir dirname
```

---

## Command

```bash
mkdir mydir
```

---

## Output

```text
Directory created
```

---

# 7) Move mydate into mydir

## Theory

`mv` command moves files.

---

## Syntax

```bash
mv source destination
```

---

## Command

```bash
mv mydate mydir
```

---

## Output

```text
File moved successfully
```

---

# 8) Copy mydate to ourdate

## Theory

`cp` command copies files.

---

## Syntax

```bash
cp source destination
```

---

## Command

```bash
cd mydir
cp mydate ourdate
```

---

## Output

```text
File copied successfully
```

---

# 9) List Contents of mydir

## Theory

`ls` displays files and folders.

---

## Syntax

```bash
ls
```

---

## Command

```bash
ls mydir
```

---

## Output

```text
mydate
ourdate
```

---

# 10) Long Listing of ourdate

## Theory

`ls -l` displays detailed file information and permissions.

---

## Syntax

```bash
ls -l filename
```

---

## Command

```bash
ls -l ourdate
```

---

## Output

```text
-rw-r--r-- 1 student student 2048 May 16 10:30 ourdate
```

---

# 11) Display Current Directory Path

## Theory

`pwd` displays current working directory.

---

## Syntax

```bash
pwd
```

---

## Command

```bash
pwd
```

---

## Output

```text
/home/student/mydir
```

---

# 12) Move Files Back to Home Directory

## Theory

`mv` command moves files.

---

## Syntax

```bash
mv files destination
```

---

## Command

```bash
mv mydir/* ~
```

---

## Output

```text
Files moved successfully
```

---

# 13) Display First 5 Lines of mydate

## Theory

`head` displays first lines of file.

---

## Syntax

```bash
head -n number filename
```

---

## Command

```bash
head -5 mydate
```

---

## Output

```text
DATE(1)
User Commands
NAME
SYNOPSIS
DESCRIPTION
```

---

# 14) Display Last 8 Lines of mydate

## Theory

`tail` displays last lines of file.

---

## Syntax

```bash
tail -n number filename
```

---

## Command

```bash
tail -8 mydate
```

---

## Output

```text
AUTHOR
REPORTING BUGS
COPYRIGHT
SEE ALSO
```

---

# 15) Remove Directory mydir

## Theory

`rmdir` removes empty directory.

---

## Syntax

```bash
rmdir dirname
```

---

## Command

```bash
rmdir mydir
```

---

## Output

```text
Directory removed
```

---

# 16) Redirect Long Listing to File list

## Theory

Output redirection stores command output into file.

---

## Syntax

```bash
command > filename
```

---

## Command

```bash
ls -l > list
```

---

## Output

```text
Long listing stored in list file
```

---

# 17) Concatenate capitals1, capitals2 and capitals3

## Theory

`cat` concatenates multiple files.

---

## Syntax

```bash
cat file1 file2 file3 > outputfile
```

---

## Commands

```bash
touch capitals1 capitals2 capitals3
nano capitals1
nano capitals2
nano capitals3

cat capitals1 capitals2 capitals3 > capitals
```

---

## Output

```text
All capitals stored in capitals file
```

---

# 18) Append capitals2 to capitals

## Theory

`>>` appends data to file.

---

## Syntax

```bash
cat file >> filename
```

---

## Command

```bash
cat capitals2 >> capitals
```

---

## Output

```text
File appended successfully
```

---

# 19) Give Read and Write Permission to All Users

## Theory

`chmod` changes file permissions.

---

## Syntax

```bash
chmod permissions filename
```

---

## Command

```bash
chmod 666 capitals
```

---

## Output

```text
Permissions changed
```

---

# 20) Give Read Permission Only to Owner

## Theory

Permission 400 gives read permission only to owner.

---

## Command

```bash
chmod 400 capitals
```

---

## Output

```text
File becomes read-only
```

---

## Observation

```text
Changes cannot be saved because write permission is removed.
```

---

# 21) Create Alias for Concatenation

## Theory

`alias` creates shortcut command.

---

## Syntax

```bash
alias name='command'
```

---

## Command

```bash
alias combine='cat capitals1 capitals2 capitals3 > capitals'

combine
```

---

## Output

```text
Alias executed successfully
```

---

# 22) Count Occurrence of “the” in mydate

## Theory

`grep -o` prints matched words and `wc -l` counts them.

---

## Syntax

```bash
grep -o word filename | wc -l
```

---

## Command

```bash
grep -o "the" mydate | wc -l
```

---

## Output

```text
15
```

---

# 23) Display Line Numbers of “date” in mydate

## Theory

`grep -n` displays line numbers.

---

## Syntax

```bash
grep -n word filename
```

---

## Command

```bash
grep -n "date" mydate
```

---

## Output

```text
5:date command
18:date utility
```

---

# 24) Print Lines Except Those Having “i”

## Theory

`grep -v` prints lines not matching pattern.

---

## Syntax

```bash
grep -v pattern filename
```

---

## Command

```bash
grep -v "i" mydate
```

---

## Output

```text
Lines without letter i displayed
```

---

# 25) List Words of 4 Letters from mydate

## Theory

`grep` with regular expression searches words of fixed length.

---

## Syntax

```bash
grep -o '\b....\b' filename
```

---

## Command

```bash
grep -o '\b....\b' mydate
```

---

## Output

```text
date
name
time
file
```

---

# 26) Join mystates and mycapitals Using paste

## Theory

`paste` joins files column-wise.

---

## Syntax

```bash
paste file1 file2
```

---

## Command

```bash
paste mystates mycapitals
```

---

## Output

```text
Assam      Dispur
Manipur    Imphal
Mizoram    Aizawl
Nagaland   Kohima
Tripura    Agartala
```

---

# 27) Print 1st and 3rd Columns of /etc/passwd

## Theory

`cut` extracts specific columns from file.

---

## Syntax

```bash
cut -d delimiter -f fields filename
```

---

## Command

```bash
cut -d ':' -f 1,3 /etc/passwd
```

---

## Output

```text
root:0
student:1000
```

---

# 28) Count Logged In Users Using tee

## Theory

`tee` displays output and stores output into file simultaneously.

---

## Syntax

```bash
command | tee filename
```

---

## Command

```bash
who | tee users
who | wc -l
```

---

## Output

```text
2
```

---

# 29) Convert mystates into Uppercase

## Theory

`tr` translates lowercase letters into uppercase.

---

## Syntax

```bash
tr 'a-z' 'A-Z'
```

---

## Command

```bash
tr 'a-z' 'A-Z' < mystates
```

---

## Output

```text
ASSAM
MANIPUR
MIZORAM
```

---

# 30) Display Common Values Between Two Files

## Theory

`comm` command compares two sorted files.

---

## Syntax

```bash
comm file1 file2
```

---

## Commands

```bash
sort file1 > s1
sort file2 > s2

comm -12 s1 s2
```

---

## Output

```text
apple
banana
```

---

# Important Viva Questions

## 1) What is redirection?

Redirection stores output into file.

---

## 2) Difference between > and >> ?

| Operator | Meaning   |
| -------- | --------- |
| >        | Overwrite |
| >>       | Append    |

---

## 3) What is alias?

Shortcut name for command.

---

## 4) Purpose of grep command?

Search text patterns.

---

## 5) Purpose of chmod?

Change permissions.

---

## 6) What is tee command?

Displays and stores output simultaneously.

---

## 7) Purpose of cut command?

Extract specific columns.

---

## 8) Purpose of paste command?

Merge files column-wise.

---

## 9) What is tr command?

Translate characters.

---

## 10) Purpose of comm command?

Compare two files.

---

# Conclusion

In this assignment we studied:

* Linux file handling commands
* Redirection operators
* Permission handling
* Searching utilities
* Text processing commands
* File comparison commands
* User management commands
* Directory handling commands

These commands are important for Linux administration and Operating System practical examinations.
