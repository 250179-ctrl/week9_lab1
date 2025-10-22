#include <iostream>
using namespace std;
void PrintNatural ( int n) {
    if(n>50)
        return;
    cout << n << endl;
    PrintNatural(n+1);

}
int main() {

    PrintNatural (1);
    return 0;
}
