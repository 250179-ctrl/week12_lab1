#include <iostream>
using namespace std;


int ctrLength(char*c) {
    int length = 0;
    while (*c != '\0') {
        length++;
        c++;
    }
    return length;

}
int main() {
    char str[100];
    cin.getline(str, 100);
    cout<<ctrLength(str);

    return 0;
}