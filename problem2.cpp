#include <iostream>
using namespace std;

void swapNums(int *a, int *b) {
   int t=*a;
    *a=*b;
    *b=t;
    cout<<*a<<" "<<*b<<endl;
}
int main() {
    int a , b;
    cin>>a>>b;
    swapNums(&a, &b);
    return 0;

}