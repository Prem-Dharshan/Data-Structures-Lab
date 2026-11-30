/*Implement towers of Hanoi using stack*/

#include <iostream>
#include <stack>

using namespace std;

void move(stack<int>& from, stack<int>& to, stack<int>& aux, int n)
{
    if (n > 0) {
        // Move n-1 disks from 'from' to 'aux' using 'to' as auxiliary
        move(from, aux, to, n-1);
        
        // Move the top disk from 'from' to 'to'
        int disk = from.top();
        from.pop();
        to.push(disk);
        cout << "Move disk " << disk << " from tower " << &from << " to tower " << &to << endl;
        
        // Move n-1 disks from 'aux' to 'to' using 'from' as auxiliary
        move(aux, to, from, n-1);
    }
}

int main()
{
    int n = 3; // Number of disks
    stack<int> towerA, towerB, towerC;
    
    // Push the disks onto the first tower
    for (int i = n; i >= 1; i--) {
        towerA.push(i);
    }
    
    // Move the disks from the first tower to the last tower using the middle tower as auxiliary
    move(towerA, towerC, towerB, n);
    
    return 0;
}

