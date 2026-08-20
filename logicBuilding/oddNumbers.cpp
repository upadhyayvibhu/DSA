// print all odd numbers form 1 to 100
//  #include <iostream>
//  #include <vector>
//  using namespace std;

// int main()
// {
//     int i = 1;
//     while (i <= 100)
//     {
//        if(i % 2 != 0){
//         cout<< i <<endl;
//        }
//        i++;
//     }

//     return 0;
// }

// start by i and later on add 2
#include <iostream>
#include <vector>
using namespace std;

int main()
{
    int i = 1;
    while (i <= 100)
    {
        cout << i <<endl;
        i += 2;
    }

    return 0;
}
