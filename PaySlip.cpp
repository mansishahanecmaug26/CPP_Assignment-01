//============================================================================
// Name        : Question3.cpp
// Author      : Mansi Shahane
// Version     :
// Copyright   : @mansiShahane
// Description : Hello World in C++, Ansi-style
//============================================================================

#include <iostream>
using namespace std;

class Employee {
private:
    int empId;
    string name;
    string department;
    char grade;
    double basicSalary;
    bool isActive = true;

    static int employeeCount;

public:
    Employee(){
        employeeCount=employeeCount+1;
        empId=1000+employeeCount;
    }
    void setName(const string& n){
        if (n != ""){
            name = n;
        }else{
            cout<<"Name cannot be empty!"<<endl;
        }
    }
    void setDepartment(const string& dept){
    	if(dept=="Engineering" || dept=="HR" ||dept=="Finance" ||dept=="Operations"){
    		department =dept;
    	}else{
    		cout<<"Enter the department from above listed ones. "<<endl;
    	}
    }

    void setGrade(char g){
    	if(g=='A' || g=='B' ||g=='C'||g=='D'){
    		grade =g;
    	}else{
    		cout<<"Error: Invalid Grade "<<g<<"Accepted values : A, B, C, D."<<endl;
    	}
    }

    void setBasicSalary(double salary){
        if (salary > 10000 && salary < 500000){
            basicSalary = salary;
        }else{
        	cout<<"Enter the basic salary between 10,000 to 5,00,000. "<<endl;
        }
    }
    
    void deactivate(){
    	isActive = false;
    }

    //getter
	int getEmpId() const {
		return empId;
	}
	string getName() const {
		return name;
	}

	string getDepartment() const {
		return department;
	}

	char getGrade() const {
		return grade;
	}

	double getBasicSalary() const {
		return basicSalary;
	}

	bool getIsActive() const {
		return isActive;
	}

	// functions
    double computeAllowances() const{
		if (grade == 'A'){
			return basicSalary * 0.40;
		}else if (grade == 'B'){
			return basicSalary * 0.30;
		}else if (grade == 'C'){
			return basicSalary * 0.20;
		}else{
			return basicSalary * 0.10;
		}
	}
	
	double computeGrossSalary() const
	{
		return basicSalary + computeAllowances();
	}

    double computeTax() const
    {
        double grossSalary = computeGrossSalary();

        if (grossSalary <= 50000){
            return 0;
        }else if (grossSalary >= 50001 && grossSalary <= 100000)
        {
            double amount = grossSalary - 50000;
            return (amount * 10 / 100);
        }
        else
        {
            double amount = grossSalary - 100000;
            return amount * 20 / 100 + 5000;
        }
    }

    double computeNetSalary() const
    {
        double GS = computeGrossSalary();
        double CT = computeTax();
        return GS - CT;
    }
    void printPayslip() const{
        char grade = getGrade();
        int choice = 0;
		if (grade == 'A'){
			choice = 40;
		}else if (grade == 'B'){
			choice = 40;
		}
        else if (grade == 'C'){
            choice = 20;
        }
        else{
            choice = 10;
        }
         cout << endl;
        cout << "============================================"<< endl;
        cout << "EMPLOYEE PAYSLIP - AUG 2026"<< endl;

        cout << "============================================"<< endl;

        cout << "Emp ID      : " << empId << endl;
        cout << "Name        : " << name << endl;
        cout << "Department  : " << department << endl;
        cout << "Grade       : " << grade << endl;

        cout << "Status      : ";

        if (isActive)
        {
            cout << "Active";
        }
        else
        {
            cout << "Inactive";
        }

        cout << endl;

        cout << "--------------------------------------------"<< endl;

        cout << "Basic Salary     : Rs. "<< basicSalary << endl;

        cout << "Allowances ("<< choice<< "%) : Rs. "<< computeAllowances()<< endl;

             cout << "Gross Salary     : Rs. "<< computeGrossSalary()<< endl;

        cout << "--------------------------------------------"<< endl;

        cout << "Tax Deduction    : Rs. "<< computeTax()<< endl;

        cout << "Net Salary       : Rs. "<< computeNetSalary()<< endl;

        cout << "============================================"<< endl;
    
    }
     void acceptDetails(){
        string n;
        string dept;
        char g;
        double salary;

        cout << endl;

        cout << "Enter name: ";
        cin >> ws;
        getline(cin, n);

        setName(n);

        setDepartment(dept);
        cout << "Available Departments:" << endl;
        cout << "1. Engineering" << endl;
        cout << "2. HR" << endl;
        cout << "3. Finance" << endl;
        cout << "4. Operations" << endl;

        cout << "Enter department: ";
        getline(cin, dept);

        if (dept == "Engineering")
        {
            setDepartment(dept);
        }
        else if (dept == "HR")
        {
            setDepartment(dept);
        }
        else if (dept == "Finance")
        {
            setDepartment(dept);
        }
        else if (dept == "Operations")
        {
            setDepartment(dept);
        }
        else
        {
            cout << "ERROR: '" << dept<< "' is not a registered department."<< endl;
        }

        cout << "Accepted Grades: A, B, C, D" << endl;

        cout << "Enter grade: ";
        cin >> g;

        if (g == 'A')
        {
            setGrade(g);
        }
        else if (g == 'B')
        {
            setGrade(g);
        }
        else if (g == 'C')
        {
            setGrade(g);
        }
        else if (g == 'D')
        {
            setGrade(g);
        }
        else
        {
            cout << "ERROR: Invalid grade '" << g<< "'. Accepted values: A, B, C, D."<< endl;
        }

        cout << "Enter basic salary: ";
        cin >> salary;

        setBasicSalary(salary);

        while (salary <= 10000 ||
               salary >= 500000)
        {
            cout << "Enter basic salary again: ";
            cin >> salary;

            setBasicSalary(salary);
        }
    }
    // STATIC FUNCTION 

    static int getEmployeeCount()
    {
        return employeeCount;
    }
};


// STATIC MEMBER INITIALIZATION 

int Employee::employeeCount = 0;


// main

int main()
{
    // Create objects
    // One object on stack
    Employee e1;

    // Two objects on heap
    Employee* e2 = new Employee();
    Employee* e3 = new Employee();


    // Accept details
    e1.acceptDetails();

    e2->acceptDetails();

    e3->acceptDetails();


    /*
       The following statements give compiler errors
       because empId and basicSalary are PRIVATE.

       e1.empId = 999;
       e1.basicSalary = -1000;

       Private data can only be accessed through
       public member functions such as setters/getters.
    */


    // Print payslips
    e1.printPayslip();

    e2->printPayslip();

    e3->printPayslip();


    // Simulate a resignation
    e3->deactivate();

    if (!e3->getIsActive())
    {
        cout << e3->getName()
            << " is no longer active. Payroll skipped."
            << endl;
    }


    // Display total employees
    cout << "Total Employees : "
         << Employee::getEmployeeCount()
         << endl;


    // Delete heap objects
    delete e2;
    delete e3;


    return 0;
}