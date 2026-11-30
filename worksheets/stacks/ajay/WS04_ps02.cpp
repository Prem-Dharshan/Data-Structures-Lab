#include <iostream>
#include "stack.h"
using namespace std;
main(){
        cout<<"Enter the number of elements :";
        int size;
        cin>> size;
        Stack s(size);
        char arr[size];
        for(int i=0;i<size;i++){
                cin>>arr[i];
        }
        int flag=0;
        for (int i=0;i<size;i++){
                s.display('c');
                if (arr[i] == '{' || arr[i] == '[' || arr[i] == '(')  s.push(arr[i]);
                else{
                        if (arr[i] == '}'){
                                int elt;
                                s.pop(&elt);
                                if (elt!='{') {
                                        cout<<"Unbalanced!"<<endl; flag++;
                                        break;
                                }
                        }

                        if (arr[i] == ']'){
                                int elt;
                                s.pop(&elt);
                                if (elt!='[') {
                                        cout<<"Unbalanced!"<<endl; flag++;
                                        break;
                                }
                        }
                        if (arr[i] == ')'){
                                int elt;
                                s.pop(&elt);
                                if (elt!='(') {
                                        cout<<"Unbalanced!"<<endl; flag++;
                                        break;
                                }
                        }
                }
        }
        if (flag==0 )
                if (s.isEmpty())
                        cout<<"Balanced."<<endl;
                else cout <<"Unbalanced."<<endl;
//      else cout<< "UN balanced."<<endl;
}
