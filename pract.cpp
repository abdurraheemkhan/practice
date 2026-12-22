#include<iostream>
#include<fstream>
using namespace std;

int main () {
    ofstream output;

    output.open("score.txt");

    output<<"My"<<" "<<"Name"<<" "<<"is"<<" "<<"Khan"<<endl;
    cout<<"My name is khan"<<endl;
    output.close();
}