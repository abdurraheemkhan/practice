#include<iostream>
#include<fstream>
using namespace std;

int main () {
    ofstream output;

    output.open("score.txt");

    output<<"My"<<" "<<"Name"<<" "<<"is"<<" "<<"Khan"<<endl;

    output.close();
}