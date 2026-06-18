/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <iostream>
using namespace std;

char b[3][3];

void reset() {
    for(int i=0;i<3;i++) for(int j=0;j<3;j++) b[i][j]='-';
}

void show() {
    for(int i=0;i<3;i++){ for(int j=0;j<3;j++) cout<<b[i][j]<<" "; cout<<endl; }
}

bool win() {
    for(int i=0;i<3;i++) if(b[i][0]!='-'&&b[i][0]==b[i][1]&&b[i][1]==b[i][2]) return true;
    for(int j=0;j<3;j++) if(b[0][j]!='-'&&b[0][j]==b[1][j]&&b[1][j]==b[2][j]) return true;
    if(b[0][0]!='-'&&b[0][0]==b[1][1]&&b[1][1]==b[2][2]) return true;
    if(b[0][2]!='-'&&b[0][2]==b[1][1]&&b[1][1]==b[2][0]) return true;
    return false;
}

int main() {
    reset();
    char p='X'; int t=0;
    while(true){
        show();
        int r,c; cout<<"Player "<<p<<" enter (0-2 0-2): ";
        cin>>r>>c;
        if(r>=0&&r<3&&c>=0&&c<3&&b[r][c]=='-'){
            b[r][c]=p;
            if(win()){ show(); cout<<"Player "<<p<<" wins\n"; break; }
            p=(p=='X')?'O':'X'; t++;
        } else cout<<"Invalid\n";
        if(t==9){ show(); cout<<"Draw\n"; break; }
    }
}

