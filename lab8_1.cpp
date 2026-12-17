#include <iostream>
using namespace std ;

int main() {
    float a  =  20, b = 30;
    float c = 4, output;

    output = a - ((b*0.1)/(c*0.1)) ;
    cout << "output: " << output << "\n";
    return 0;
}