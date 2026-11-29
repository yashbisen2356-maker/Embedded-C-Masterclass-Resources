#include <stdio.h>

struct Employee
{
	 int id;
	 struct{
		 int dd;
		 int yyyy;


	 }var_dob;
}var_Employee;

int main ()
{
	var_Employee.id = 120;
	var_Employee.var_dob.dd = 12;
	var_Employee.var_dob.yyyy = 1200;

	printf("Employee Id: %d \n ",var_Employee.id);


	printf("Employee dd: %d \n ",var_Employee.var_dob.dd);


}
