#include "charstack.h"
#include <cstdlib>
#include <cstdio>

CharStack::CharStack(){
    top=-1;
    n=10;
    S = (char*)malloc(10*sizeof(char));
}

CharStack::CharStack(int size){
    top=-1;
    n=size;
    S = (char*) malloc(size*sizeof(char));

}
//Stack::Stack(int size,char type='i'){
// top = -1;
// n = size;
    //if (type == 'c' || type == 'C')
        //S = (char*) malloc(size*sizeof(char));
    //else
// S = (int*) malloc(size*sizeof(int));
//}
int CharStack::isEmpty(){
    if (top==-1) return 1;
    else return 0;
}

int CharStack::isFull(){
    if (top==n) return 1;
    else return 0;
}
int CharStack::push(char value){
    if (isFull()) return 0;
    else{
        top++;
        S[top]=value;
        return 1;
    }
}

int CharStack::pop(char *value){
    if (isEmpty()) return 0;
    else{
        *value = S[top];
        top--;
        return 1;
    }
}
//int Stack::pop(char *value){
// if (isEmpty()) return 0;
// else{
// *value = S[top];
// top --;
// return 1;
// }
//}
int CharStack::topElt(char *value){
    *value = S[top];
    return 1;
}
//int Stack::topElt(char *value){
// *value = S[top];
//}
int CharStack::stack_size(){
    return top+1;
}
void CharStack::display(){
        printf("\n++++++++++++++++++++++++++++++++++++++++++++\n");
        for(int i=0;i<top+1;i++) printf("%c ",S[i]);
        printf("\n++++++++++++++++++++++++++++++++++++++++++++\n");
}
CharStack::~CharStack(){ }
