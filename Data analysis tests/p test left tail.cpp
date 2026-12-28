
#include <iostream>
#include <cmath>
using namespace std;

int main()
{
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

    cout << "Enter Level of Significance: ";
    cin >> alpha;

    // Calculate Z-statistic
    double z = (sample_mean - population_mean) /
               (population_sd / sqrt(n));

    // Calculate Left-tailed P-value
    double p_value = 0.5 * erfc(-z / sqrt(2.0));

    cout << "\nZ-statistic: " << z << endl;
    cout << "P-value: " << p_value << endl;

    if (p_value < alpha)
        cout << "Reject Null Hypothesis";
    else
        cout << "Fail to Reject Null Hypothesis";

    return 0;
}
