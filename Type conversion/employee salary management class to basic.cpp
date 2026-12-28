/*A multinational company wants to develop a salary management system using C++.

The company stores employee information in a class named Employee,
 including the employee's name, basic salary, years of experience and performance rating.

At the end of each month, the company calculates the employee's final salary based on allowances, 
performance bonuses and deductions.
Salary calculation policy
1. House Rent Allowance (HRA)
Basic salary	HRA
Below ₹30,000	10%
₹30,000–₹60,000	15%
Above ₹60,000	20%

2. Experience bonus
Years of experience	      Bonus
Below 3 years	           ₹0
3–5 years	             ₹2,000
Above 5 years	         ₹5,000

3. Performance bonus
Performance rating	     Bonus
1 or 2	                  ₹0
3	                     ₹1,500
4	                     ₹3,000
5	                     ₹5,000

4. Provident Fund (PF) deduction

A fixed 12% of the basic salary is deducted.*/
#include<iostream>
#include<string>
using namespace std;

class Employee
{
    string name;
    float salary, HRA, pf;
    float experience_bonus, performance_bonus;

    int experience, performance;

public:

    Employee(string n, float sal, int exp, int rating)
    {
        name = n;
        salary = sal;
        experience = exp;
        performance = rating;
    }

    operator float()
    {
        // HRA Calculation
        if(salary < 30000)
            HRA = salary * 10 / 100;

        else if(salary <= 60000)
            HRA = salary * 15 / 100;

        else
            HRA = salary * 20 / 100;

        // Experience Bonus
        if(experience < 3)
            experience_bonus = 0;

        else if(experience <= 5)
            experience_bonus = 2000;

        else
            experience_bonus = 5000;

        // Performance Bonus
        if(performance == 1 || performance == 2)
            performance_bonus = 0;

        else if(performance == 3)
            performance_bonus = 1500;

        else if(performance == 4)
            performance_bonus = 3000;

        else
            performance_bonus = 5000;

        // PF Deduction
        pf = salary * 12 / 100;

        // Return Final Salary
        return salary + HRA + experience_bonus
               + performance_bonus - pf;
    }

    void display()
    {
        cout << "Employee Name: " << name << endl;
        cout << "Basic Salary: " << salary << endl;
        cout << "HRA: " << HRA << endl;
        cout << "Experience Bonus: " << experience_bonus << endl;
        cout << "Performance Bonus: " << performance_bonus << endl;
        cout << "PF Deduction: " << pf << endl;
    }
};

int main()
{
    string n;
    float sal, total;
    int exp, rating;

    cout << "Enter Employee Name: ";
    cin >> n;

    cout << "Enter Basic Salary: ";
    cin >> sal;

    cout << "Enter Years of Experience: ";
    cin >> exp;

    cout << "Enter Performance Rating: ";
    cin >> rating;

    Employee E1(n, sal, exp, rating);

    total = E1;

    E1.display();

    cout << "Final Salary: " << total << endl;

    return 0;
}