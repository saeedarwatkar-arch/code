/*1)	input.txt

$AMJ000100030001
GD10PD10H
$DTA
WELCOME USER
$END0001

$AMJ000200030001
GD20PD20H
$DTA
OPERATING SYSTEM
$END0002

$AMJ000300030001
GD30PD30H
$DTA
BATCH PROCESSING
$END0003

$AMJ000400030001
GD40PD40H
$DTA
MEMORY MANAGEMENT
$END0004

$AMJ000500030001
GD50PD50H
$DTA
CPU SCHEDULING
$END0005












2)	os.cpp

#include <iostream>
#include <fstream>
#include <cstring>
using namespace std;

// MEMORY & REGISTERS
char M[100][4];
char IR[4];
char R[4];
int IC;
char C;
int SI;

// FILES
ifstream fin;
ofstream fout;

// FUNCTION DECLARATION
void INIT();
void LOAD();
void STARTEXECUTION();
void EXECUTEUSERPROGRAM();
void MOS();
void READ();
void WRITE();
void TERMINATE();

// ================= INIT =================
void INIT() {
    for(int i=0;i<100;i++)
        for(int j=0;j<4;j++)
            M[i][j] = ' ';

    for(int i=0;i<4;i++) {
        IR[i] = ' ';
        R[i] = ' ';
    }

    IC = 0;
    C = 'F';
}

// ================= LOAD =================
void LOAD() {
    string line;
    int m = 0;


    while(getline(fin, line)) {

        // $AMJ
        if(line.substr(0,4) == "$AMJ") {
            INIT();
            m = 0;
        }

        // $DTA
        else if(line.substr(0,4) == "$DTA") {
            STARTEXECUTION();
        }

        // $END
        else if(line.substr(0,4) == "$END") {
            continue;
        }

        // PROGRAM CARDS
        else {
            int k = 0;
            while(k < line.length()) {
                for(int j=0;j<4;j++) {
                    if(k < line.length())
                        M[m][j] = line[k++];
                    else
                        M[m][j] = ' ';
                }
                m++;
            }
        }
    }
}

// ================= START =================
void STARTEXECUTION() {
    IC = 0;
    EXECUTEUSERPROGRAM();
}

// ================= EXECUTE =================
void EXECUTEUSERPROGRAM() {
    while(true) {

        // FETCH
        for(int i=0;i<4;i++)
            IR[i] = M[IC][i];

        IC++;

        // DECODE + EXECUTE

        // LR
        if(IR[0]=='L' && IR[1]=='R') {
            int addr = (IR[2]-'0')*10 + (IR[3]-'0');
            for(int i=0;i<4;i++)
                R[i] = M[addr][i];
        }

        // SR
        else if(IR[0]=='S' && IR[1]=='R') {
            int addr = (IR[2]-'0')*10 + (IR[3]-'0');
            for(int i=0;i<4;i++)
                M[addr][i] = R[i];
        }

        // CR
        else if(IR[0]=='C' && IR[1]=='R') {
            int addr = (IR[2]-'0')*10 + (IR[3]-'0');

            bool equal = true;
            for(int i=0;i<4;i++) {
                if(R[i] != M[addr][i]) {
                    equal = false;
                    break;
                }
            }
            C = (equal) ? 'T' : 'F';
        }

        // BT
        else if(IR[0]=='B' && IR[1]=='T') {
            int addr = (IR[2]-'0')*10 + (IR[3]-'0');

            if(C == 'T')
                IC = addr;
        }

        // GD
        else if(IR[0]=='G' && IR[1]=='D') {
            SI = 1;
            MOS();
        }

        // PD
        else if(IR[0]=='P' && IR[1]=='D') {
            SI = 2;
            MOS();
        }

        // H
        else if(IR[0]=='H') {
            SI = 3;
            MOS();
            break;
        }
    }
}

// ================= MOS =================
void MOS() {
    if(SI == 1)
        READ();
    else if(SI == 2)
        WRITE();
    else if(SI == 3)
        TERMINATE();
}

// ================= READ =================
void READ() {
    string line;

    if(getline(fin, line)) {

        int addr = (IR[2]-'0')*10 + (IR[3]-'0');

        int k = 0;
        for(int i = addr; i < addr+10; i++) {
            for(int j = 0; j < 4; j++) {
                if(k < line.length())
                    M[i][j] = line[k++];
                else
                    M[i][j] = ' ';
            }
        }
    }
}

// ================= WRITE =================
void WRITE() {
    int addr = (IR[2]-'0')*10 + (IR[3]-'0');

    for(int i = addr; i < addr+10; i++) {
        for(int j = 0; j < 4; j++) {
            fout << M[i][j];
        }
    }
    fout << endl;
}

// ================= TERMINATE =================
void TERMINATE() {
    fout << endl << endl;
}

// ================= MAIN =================
int main() {
    fin.open("input.txt");
    fout.open("output.txt");

    if(!fin || !fout) {
        cout << "File error!" << endl;
        return 0;
    }

    LOAD();

    fin.close();
    fout.close();

    cout << "Execution Completed! Check output.txt" << endl;
    return 0;
}










g++ os.cpp -o os
./os*/