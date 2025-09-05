/*///////////////////////////////////
author: tyler
date: sep 5 2025 11 am
assignment: perimeter calculation

     THIS PROGRAM SIMPLY PROMPTS THE USER
     TO ENTER A LENGTH.
     IT DOES A CALCULATION AND THEN SPITS OUT 
     TWO NUMBERS, THE LENGTH AND THE WIDTH.

////////////////////////////////////
*/

#include <iostream>

using namespace std;

double length;
double width;
const double WIDTH_MULTIPLIER = 1.5;


int main() {

    cout << "Please input a length: ";
    cin >> length;
    cout << "The length is : " << length << " and the width is: "
    << length * WIDTH_MULTIPLIER << endl;



    return 0;
}
