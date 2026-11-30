#include "stack.h"
#include <iostream>
using namespace std;

main(){
        Stack s;
        int opt=0;
        int err=1;
        while(opt!=7){
                //int opt;
                cout<<"1.Push\n2.Pop\n3.Size\n4.Top\n5.Is Empty\n6.Display\n7.Quit\nPick your choice:";
                cin>>opt;
                switch (opt){
                        case 1:
                                cout<<"Enter the element:";
                                int val;
                                cin>>val;
                                err = s.push(val);
                                if (err==0){
                                        cout<<"Overflow!Element not pushed\n";
                                        break;
                                }
                                break;
                        case 2:
                                cout<<"Popped element :";
                                int elt;
                                err = s.pop(&elt);
                                if (err==0){
                                        cout<<"Underflow!\n";
                                        break;
                                }
                                cout<<elt<<endl;
                                break;
                        case 3:
                                cout<<"Stack size is "<<s.stack_size()<<endl;
                                break;
                        case 4:
                                cout<<"Top element is ";
                                int e;
                                s.topElt(&e);
                                cout<<e<<endl;
                                break;
                        case 5:
                                if (s.isEmpty()) cout<<"Stack is empty\n";
                                else cout<<"Stack is not empty\n";
                                break;
                        case 7: break;
                        case 6:
                                cout<<"Displaying stack elements:";
                                s.display('i');
                                break;
                        default: cout<<"\nEnter again:";

                }
        }
        return 0;
}
