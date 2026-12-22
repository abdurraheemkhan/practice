#include<iostream>
#include<fstream>
using namespace std;

int main () {
    ofstream output;

    output.open("score.txt");

    output<<"My"<<" "<<"Name"<<" "<<"is"<<" "<<"Khan"<<endl;
    cout<<"My name is khan"<<endl;
    cout<<"No name "<<1+2+2<<endl;
    output.close();
}