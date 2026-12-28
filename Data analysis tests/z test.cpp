
#include <iostream>
#include <cmath>
using namespace std;

int main()
{
    // Data
    double sample_mean, population_mean;
    double population_sd, alpha;
    int n;

    cout << "Enter Sample Mean: ";
    cin >> sample_mean;

    cout << "Enter Population Mean: ";
    cin >> population_mean;

    cout << "Enter Population Standard Deviation: ";
    cin >> population_sd;

    cout << "Enter Sample Size: ";
    cin >> n;

    cout << "Enter the Level of Significance: ";
    cin >> alpha;

    // Calculate Z-statistic
    double z = (sample_mean - population_mean) / (population_sd / sqrt(n));

    // Calculate P-value (Two-tailed)
    double p_value = erfc(abs(z) / sqrt(2.0));//abs(z)->Absolute value erfc->Complementary Error Function 

    cout << "\nZ-statistic: " << z << endl;
    cout << "P-value: " << p_value << endl;

    // Decision
    if (p_value < alpha)
    {
        cout << "Reject Null Hypothesis";
    }
    else
    {
        cout << "Fail to Reject Null Hypothesis";
    }

    return 0;
}
