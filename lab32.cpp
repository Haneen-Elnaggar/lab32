#include <iostream>
using namespace std;

int power(int, int);
int convert(int);

int main()
{
    int num;

    cout << "enter the number : ";
    cin >> num;

    int output = convert(num);
    cout << output;
}

int convert(int dec) {
    int bin = 0, temp;

    for (int i = 0;i < 8;i++) {
        temp = dec % 2;
        if (temp != 0) {
            bin = bin + power(10, i);
        }
        dec /= 2;
    }
    return bin;
}

int power(int num, int times) {
    int result = 1;
    if (times == 0) {
        return result;
    }
    for (int i = 1;i <= times;i++) {
        result = result * num;
    }
    return result;
}