#include<iostream>
using namespace std;
int main(){
  // write a program that takes an inpur of ages 
  // and prints if you are adults or not

  // I am going to solve my way

  int age;
  cin >> age;
  if(age<18){
    cout << "You are a minors" << endl;
  }else if(age<55){
    cout << "yes!,You are an adults" << endl;
  }else{
    cout << "You are a senior citizens." << endl;
  }
}