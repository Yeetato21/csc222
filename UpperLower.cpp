#include <iostream>
using namespace std;

int main()
{
unsigned char x;

cin >> x;

if ('A' <= x and x <= 'Z') {
    x += ' ';
} else if ('a' <= x and x <= 'z') {
    x -= ' ';
}

cout << x << endl;        

return 0;
}
