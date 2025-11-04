// Lab_05_2_variant12.cpp
// Романчук Артем, Варіант 12
// Ряд для arctg(x) при x < -1:


#include <iostream>
#include <iomanip>
#include <cmath>
using namespace std;

void S(const double x, const double eps, int& n, double& s); 
void A(const double x, const int n, double& a);             

int main()
{
    double xp, xk, x, dx, eps, s = 0.0;
    int n = 0;

    cout << "xp = "; cin >> xp;
    cout << "xk = "; cin >> xk;
    cout << "dx = "; cin >> dx;
    cout << "eps = "; cin >> eps;

    cout << fixed;
    cout << "---------------------------------------------------------------" << endl;
    cout << "|" << setw(8) << "x" << " |"
        << setw(12) << "atan(x)" << " |"
        << setw(12) << "S_series" << " |"
        << setw(6) << "n" << " |"
        << endl;
    cout << "---------------------------------------------------------------" << endl;

    x = xp;

    
    while ((dx > 0 && x <= xk) || (dx < 0 && x >= xk))
    {
        if (x >= -1.0) {
            
            cout << "|" << setw(8) << setprecision(2) << x << " |"
                << setw(12) << "  N/A" << " |"
                << setw(12) << "   N/A" << " |"
                << setw(6) << "  - " << " |" << endl;
        }
        else {
            S(x, eps, n, s); 
            cout << "|" << setw(8) << setprecision(2) << x << " |"
                << setw(12) << setprecision(6) << atan(x) << " |"
                << setw(12) << setprecision(6) << s << " |"
                << setw(6) << n << " |" << endl;
        }

        x += dx;
    }

    cout << "---------------------------------------------------------------" << endl;
    return 0;
}


void S(const double x, const double eps, int& n, double& s)
{
    
    n = 0;
    double a = -1.0 / x; 
    s = a;

    
    do {
        n++;
        A(x, n, a);   
        s += a;

    } while (fabs(a) >= eps);
}



void A(const double x, const int n, double& a)
{
    
    int k_prev = n - 1; 
    double numerator = (2.0 * k_prev + 1.0);
    double denominator = (2.0 * k_prev + 3.0);
    double R = -(numerator / denominator) / (x * x); 
    a *= R;
}
