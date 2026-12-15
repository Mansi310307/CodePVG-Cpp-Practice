#include <iostream>
using namespace std;
int glo=100;    //Global Variable

int main()

{
    int glo=90;    //Local Variable
    cout<<"Global variable is:"<<::glo;
    return 0;
    
}

//Output: Global Variable is:100
