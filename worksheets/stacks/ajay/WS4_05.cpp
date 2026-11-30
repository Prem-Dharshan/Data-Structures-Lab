#include <iostream>
using namespace std;
#include "stack.h"
int* primes(int n);

int main(){
        int n,q;
        cout<<"Enter n,q :";
        cin>>n>>q;
        Stack a(n),ans(n);
        for(int i=0;i<n;i++){
                int k;
                cin >> k;
                a.push(k);
        }
        int *primeArray;
        int count;
        primeArray = primes(q);
        for(int i=0;i<q;i++){
                Stack b(n),c(n);
                while(!a.isEmpty()){
                        int aPopped;
                        a.pop(&aPopped);
                        if (aPopped%primeArray[i] ==0){
                                b.push(aPopped);
                        }
                        else{
                                c.push(aPopped);
                        }
                }
                a.clear();
                a.append(c);
                ans.pushAll(b);
        }
        ans.display();
}

int* primes(int n){
        int *arr =new int[n];
        int flag=0,k=0;
        while(k<n){
                for(int i=2;i<1000;i++){
                        for (int j=2;j<=i/2;j++){
                                if (i%j==0)
                                        flag=1;
                        }
                        if (flag==0){
                                arr[k] = i;
                                k++;
                        }
                        flag = 0;
                }
        }
        return arr;
}

