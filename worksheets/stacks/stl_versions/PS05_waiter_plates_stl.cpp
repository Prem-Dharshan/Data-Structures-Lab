/*You are a waiter at a party. There are N stacked plates on pile ,40. Each plate has a number written on it Then there
will be Q iterations. In i-th iteration, you start picking up the plates in Ai—I from the top one by one and check
whether the number written on the plate is divisible by the i-th prime. If the number is divisible, you stack that plate on
pile Bi. Otherwise, you stack that plate on pile Ai. After Q iterations, plates can only be on pile Bl, B2,. , Q, AQ.
Output numbers on these plates from top to bottom of each piles in order of 131 , B2, ... ,
BQ.A
Input Format
The first line contains two space separated integers, N and Q.
The next line contains N space separated integers representing the initial pile of plates, i.e., .40. The leftmost value
represents the bottom plate of the pile.
Sample Input
5 1
3 4 7 6 5
Sample Output
4
6
3
7
5
Initially:
= [3, 4, 7, 6, 5]<-TOP
After 1 iteration:
= []<-TOP
= [6, 4]<-TOP
= [5, 7, 3]<-TOP
We should output numbers in first from top to bottom, and then output numbers in from
top to bottom.
*/

#include <iostream>
#include <stack>
#include <vector>
using namespace std;

bool isDivisible(int num, int prime) {
    return num % prime == 0;
}

int main() {
    int n, q;
    cin >> n >> q;

    stack<int> piles[51];
    stack<int> primes;

    primes.push(2);
    primes.push(3);
    primes.push(5);
    primes.push(7);
    primes.push(11);
    primes.push(13);
    primes.push(17);
    primes.push(19);
    primes.push(23);
    primes.push(29);
    primes.push(31);
    primes.push(37);
    primes.push(41);
    primes.push(43);
    primes.push(47);

    for (int i = 0; i < n; i++) {
        int plate;
        cin >> plate;
        piles[0].push(plate);
    }

    for (int i = 1; i <= q; i++) {
        stack<int> newPile;
        int prime = primes.top();
        primes.pop();

        while (!piles[i-1].empty()) {
            int plate = piles[i-1].top();
            piles[i-1].pop();

            if (isDivisible(plate, prime)) {
                newPile.push(plate);
            } else {
                piles[i].push(plate);
            }
        }

        piles[i-1] = newPile;
    }

    for (int i = 0; i <= q; i++) {
        while (!piles[i].empty()) {
            cout << piles[i].top() << endl;
            piles[i].pop();
        }
    }

    return 0;
}

