#include <iostream>
using namespace std;
class OverLoading
{
public:
    void tanvir()
    {
        cout << "no paramiter" << endl;
    }

    void tanvir(int a)
    {
        cout << "int type parmiter" << endl;
    }
    void tanvir(float a)
    {
        cout << "float type parmiter" << endl;
    }
    void tanvir(int a, int b)
    {
        cout << "int type 2 parmiter" << endl;
    }
};

int main()
{
    OverLoading obj;
    obj.tanvir();
    obj.tanvir(3);
    obj.tanvir(43.632f);
    // In C++ =>
    // 43.632 → double
    // 43.632f → float
    obj.tanvir(5, 6);
}