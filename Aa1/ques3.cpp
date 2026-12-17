#include<iostream>
using namespace std;
int main(){
  /*
  Take the age from the user and then decide accordingly
  1. If age < 18,
     print-> not eligible for job
  2. If age >= 18 and age <= 54,
     print-> eligible for job
  3. If age >=55and age <=57
    print->eligible for job, but retirement soon
  4. If age>57
    print-> retirement time    
  
  */

  int age;
  cin >> age;
  if(age<18)
    cout << "Not eligible for job";
  else if(age<55)
    cout << "Eligible for job";
  else if(age <58)
    cout << "Eligible for job, but retirement soon.";
  else
    cout << "retirement time";
}