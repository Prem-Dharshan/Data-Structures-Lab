#include <iostream>
#include "stack.h"
using namespace std;
int main(){
        int n,choice =1;
        cout<<"Enter the size of array:";
        cin>>n;
        int *arr = new int[n];
        int t1=-1,t2=n,inp;
        while (choice!=8){
                cout<<"1.Push left array\n2.Push right array\n3.Pop left array\n4.Pop left array\n5.Display\n6.Array full?\n7.Array empty?\n8.Exit\nEnter your choice :";
                cin>>choice;
                switch (choice){
                        case 1:
                                if(t1+1 ==t2 || t1>n){
                                        cout<<"Stack overflow!"<<endl;
                                }
                                else{
                                        t1++;
                                        cout<<"Enter element :";
                                        cin>>inp;
                                        arr[t1] = inp;
                                }
                                break;
                        case 2:
                                if(t1+1 == t2 || t2<0){
                                        cout<<"Stack overflow!"<<endl;
                                }
                                else{
                                        t2--;
                                        cout<<"Enter element :";
                                        cin>>inp;
                                        arr[t2] = inp;
                                }
                                break;
                        case 3:
                                if(t1<0){
                                        cout<<"Underflow!"<<endl;
                                }
                                else{
                                        cout<<"Popped element : "<<arr[t1]<<endl;
                                        t1--;
                                }
                                break;
                        case 4:
                                if(t2>n){
                                        cout<<"Underflow!"<<endl;
                                }
                                else{
                                        cout<<"Popped element : "<<arr[t1]<<endl;
                                        t2++;
                                }
                                break;
                        case 5:
                                for(int i=0;i<n;i++){
                                        if (i ==t1) cout<<"(t1)"<<arr[i]<<"|";
                                        else if (i ==t2) cout<<"(t2)"<<arr[i]<<"|";
                                        else cout<<arr[i]<<"|";
                                }
                                cout<<endl;
                        case 6:
                                cout<< ((t1>=t2) ? "Array is full!":"Array is not full!");
                                cout<<endl;
                                break;
                        case 7:
                                cout<<((t1==-1 && t2==n) ? "Array is empty!":"Array is not empty!");
                                cout<<endl;
                                break;
                        case 8: break;
                        default: cout<<"Invald input!Try again!"<<endl;
                }
        }

}
