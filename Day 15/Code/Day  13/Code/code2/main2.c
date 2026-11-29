#include <stdio.h>

struct var{
		 int dd;
		 int yyyy;


}var_dob;
struct Employee
{
	 int id;
	 struct var var1;

}var_Employee;

int main ()
{
	var_Employee.id = 120;
	var_Employee.var1.dd = 12;
	var_Employee.var1.yyyy = 1200;

	printf("Employee Id: %d \n ",var_Employee.var1.dd);


	printf("Employee dd: %d \n ",var_Employee.var1.yyyy);


}
