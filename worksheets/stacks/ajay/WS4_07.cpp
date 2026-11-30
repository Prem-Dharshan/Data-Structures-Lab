#include <iostream>
#include <fstream>
#include <vector>
#include "charstack.h"
using namespace std;
void displayMaze(int** maze,int numCols, int numRows){
    for (int i = 0; i < numRows; i++){
        for (int j = 0; j < numCols; j++){
            cout << maze[i][j];
        }
        cout << endl;
    }
}
int** getMaze(int& r,int& c){
    ifstream inputFile("input.txt");
    vector<string> lines;
    string line;
    while (getline(inputFile, line)){
        lines.push_back(line);
    }
    inputFile.close();
    const int numRows = lines.size();
    const int numCols = lines[0].size();
    int **maze= new int*[numRows];
    for (int i = 0; i < numRows; i++){
        maze[i] = new int[numCols];
        for (int j = 0; j < numCols; j++){
            if (lines[i][j]=='S' || lines[i][j]=='s')
                                maze[i][j] = 2;
                else if (lines[i][j]=='E' || lines[i][j]=='e')
                                maze[i][j] = 3;
                else if (lines[i][j]=='X' || lines[i][j]=='x')
                                maze[i][j]=0;
                else
                                maze[i][j]=1;
        }
    }
    r =numRows;
    c=numCols;
    return maze;
}
bool onlyPossibleMove(int ** maze, int r, int c, char m,int t, int u){

    int numRows = t;
    int numCols = u;
        if (m=='U'){
                return (r-1>=0 && maze[r-1][c]) && ( ( r+1>=numRows || maze[r+1][c]==0) && (c+1>=numCols || maze[r][c+1]==0) && ( c-1<0 || maze[r][c-1]==0) );
        }
        else if (m=='D'){
                return ( (r+1<numRows && maze[r+1][c]) && ( ( r-1<0 || maze[r-1][c]==0) && (c+1>=numCols || maze[r][c+1]==0) && ( c-1<0 || maze[r][c-1]==0) ) );
        }
        else if (m=='L'){
                return (c-1>=0 && maze[r][c-1]) && ( ( r+1>=numRows || maze[r+1][c]==0) && (c+1>=numCols || maze[r][c+1]==0) && ( r-1<0 || maze[r-1][c]==0) );
        }
        else{
                return (c+1<numCols && maze[r][c+1]) && ( ( r+1>=numRows || maze[r+1][c]==0) && (r-1<0 || maze[r-1][c]==0) && ( c-1<0 || maze[r][c-1]==0) );
        }
}


int main(){
        int r,c;
        int** maze = getMaze(r,c);
// displayMaze(maze,r,c);
        int rPos=0,cPos=0;
        for (int i=0;i<r;i++){
                for(int j=0;j<c;j++){
                        if (maze[i][j] == 2){
                                cPos = j;
                                rPos = i;
                                break;
                        }
                }
                if (maze[rPos][cPos] == 2) break;
        }
        //cout<<"Start :"<<rPos<< " " <<cPos<<endl;
        CharStack s(r*c);
        maze[rPos][cPos] = 1;
        int mc =0;
        maze[rPos][cPos]!=3;
        while (1){
                mc++;
                //cout<<"C Pos :"<<rPos<< " " <<cPos<<endl;
                if (cPos+1<c){
                        if(maze[rPos][cPos+1]){
                        // cout<<"In right ";
                                char tos;
                                s.topElt(&tos);
                                if (maze[rPos][cPos+1]==3) {s.push('R'); break;}
                                if (onlyPossibleMove(maze,rPos,cPos,'R',r,c) && tos=='L'){
                        // cout<<"T"<<endl;
                                        maze[rPos][cPos]=0;
                                        char t;
                                        s.pop(&t);
                                        cPos+=1;
                                        continue;
                                }
                                else{
                                        if(maze[rPos][cPos+1]==1){
                        // cout<<"N"<<endl;
                                                maze[rPos][cPos]=8;
                                                cPos+=1;
                                                s.push('R');
                                                continue;
                                        }
                        // else cout<<"R x";
                                }
                        // continue;
                        }
                        //cout<< "R X"<<endl;
                }
                if (rPos+1<r){
                        /* Check for move down */
                        if(maze[rPos+1][cPos]){
                        // cout<<"In down ";
                                char tos;
                                s.topElt(&tos);
                                if (maze[rPos+1][cPos]==3) {s.push('D') ; break; }
                                if (onlyPossibleMove(maze,rPos,cPos,'D',r,c) && tos=='U'){
                        // cout<< "T"<<endl;
                                        maze[rPos][cPos]=0;
                                        char t;
                                        s.pop(&t);
                                        rPos+=1;
                                        continue;
                                }
                                else{
                                        if(maze[rPos+1][cPos]==1){
                        // cout<< "N"<<endl;
                                                maze[rPos][cPos]=8;
                                                rPos+=1;
                                                s.push('D');
                                                continue;
                                        }
                        // else cout<<"D x";
                                }
                        // continue;
                        }
                        //cout<<"D X"<<endl;
                }
                if (cPos-1>=0){
                        /* Check for move left */
                        if(maze[rPos][cPos-1]){
                                //cout<<"In left ";
                                char tos;
                                s.topElt(&tos);
                                if (maze[rPos][cPos-1]==3) {s.push('L'); break;}
                                if (onlyPossibleMove(maze,rPos,cPos,'L',r,c) && tos=='R'){
                                        //cout<< "T"<<endl;
                                        maze[rPos][cPos]=0;
                                        char t;
                                        s.pop(&t);
                                        cPos-=1;
                                        continue;
                                }
                                else{
                                        if(maze[rPos][cPos-1]==1){
                                        // cout<<"N"<<endl;
                                                maze[rPos][cPos]=8;
                                                cPos-=1;
                                                s.push('L');
                                                continue;
                                        }
                                        //else cout<<"L x";
                                }
                        // continue;
                        }
                // cout<<"L X";
                }
                if (rPos-1>=0){
                        /* Check for move up*/
                        if(maze[rPos-1][cPos]){
                                //cout<<"In up ";
                                char tos;
                                s.topElt(&tos);
                                if (maze[rPos-1][cPos]==3) {s.push('U') ; break; }
                                if (onlyPossibleMove(maze,rPos,cPos,'U',r,c) && tos=='D'){
                                        //cout<< "T"<<endl;
                                        maze[rPos][cPos]=0;
                                        char t;
                                        s.pop(&t);
                                        rPos-=1;
                                        continue;
                                }
                                else{
                                        if(maze[rPos-1][cPos]==1){
                                                //cout<< "N"<<endl;
                                                maze[rPos][cPos]=8;
                                                rPos-=1;
                                                s.push('U');
                                                continue;
                                        }
                                        //else cout<<"U x"<<endl;
                                }
                        // continue;
                        }
                        //cout<<"U X"<<endl;
                }
                //eol:

                //mc++; //if(mc>40) break;
        }
    displayMaze(maze,r,c);
    s.display();
    cout<<endl<<"MC: "<<mc<<endl;
    for(int i=0;i<r;i++) delete[] maze[i];
    delete maze;
    return 0;
}

