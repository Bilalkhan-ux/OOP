
class Payroll
{
private:
    double hourlyPayRate;
    int numOfHoursWorked;

public:
    Payroll() : hourlyPayRate(0), numOfHoursWorked(0){}
    void sethourlyPayRate(double n)
    {
        hourlyPayRate = n;
    }
    void sethoursWorked(int n)
    {
        numOfHoursWorked = n;
    }
    double totalPay() const
    {
        return numOfHoursWorked * hourlyPayRate;
    }
};