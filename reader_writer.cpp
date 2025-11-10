#include <iostream>
using namespace std;

// Simulating semaphores
int mutex_ = 1;    // controls access to readcount
int wrt = 1;       // controls writer access
int readcount = 0; // number of active readers

void wait(int &S)
{ // semaphore wait
    while (S <= 0)
        ; // busy wait
    S--;
}

void signal(int &S)
{ // semaphore signal
    S++;
}

// Reader process simulation
void reader(int id)
{
    wait(mutex_);
    readcount++;
    if (readcount == 1)
        wait(wrt); // first reader locks writer

    //=========critical section==========

    signal(mutex_);

    cout << "Reader " << id << " is reading\n";

    wait(mutex_);

    //===================================
    readcount--;
    if (readcount == 0)
        signal(wrt); // last reader unlocks writer
    signal(mutex_);
}

// Writer process simulation
void writer(int id)
{
    wait(wrt); // request exclusive access
    cout << "Writer " << id << " is writing\n";
    signal(wrt);
}

int main()
{
    cout << "---- Reader Writer Problem Simulation ----\n";

    // simulate sequence
    reader(1);
    reader(2);
    writer(1);
    reader(3);
    writer(2);

    return 0;
}
