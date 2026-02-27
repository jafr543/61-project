#include <iostream>
#include <string>
using namespace std;

void readnumbers(int&num1,int&num2){
cout << "pleas enter number 1: " << endl;
cin >> num1;
cout << "and number 2: " << endl;
cin >> num2; }


int maxoftwonumber(int num1,int num2){
if (num1>num2) return  num1 ;
else  return num2;
 }

void printrusilt(int Max){
cout << "\n the max number betwwen your numbers is: " << Max << endl; }

int main(){
    int num1,num2;
    readnumbers(num1,num2);
printrusilt(maxoftwonumber(num1,num2)); }
