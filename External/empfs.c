/*By applying the concept of a function having structure as an argument to that
function, write the following C Program.

Create a structure DATA to store the information for 10 employees. This
information contains Employee’s ID number, name, salary, and joining year.
It’s decided to increase the salary as per the following rules.

 Salary<=20000 and experience>5 years: 20% increase.
 Salary<=50000 but >20000 and experience>10 years: 10% increase.
 Salary > 50000 and experience>20 years: 5% increase.
 (Consider Experience=current year-joining year)*/

//Here pointers are used to pass the aaddress, its not asked in the question to use pointers but i have used for practice
#include<stdio.h>
struct ed
{
	int id;
	char name[20];
	int salary;
	int jy;
};
void exp5(struct ed *emp);
void exp10(struct ed *emp);
void exp20(struct ed *emp);
int main()
{   
	struct ed emp[10];

    for(int i=0;i<3;i++)
    {
	scanf("%d",&emp[i].id);
	scanf("%s",emp[i].name);
	scanf("%d",&emp[i].salary);
	scanf("%d",&emp[i].jy);
     int exp=2027-emp[i].jy;
    if(emp[i].salary<=20000&&exp>5)
    {
    	exp5(&emp[i]);
    }
    if(emp[i].salary<=50000&&emp[i].salary>20000&&exp>10)
    {
    	exp10(&emp[i]);
    }
    if(emp[i].salary>50000&&exp>20)
    {
    	exp20(&emp[i]);
    }
}
    for(int i=0;i<3;i++)
    {
	printf("%d\n",emp[i].id);
	printf("%s\name",emp[i].name);
	printf("%d\n",emp[i].salary);
	printf("%d\n",emp[i].jy);
}
return 0;
}

void exp5(struct ed *emp)
{
  emp->salary=1.2*emp->salary;
}
void exp10(struct ed *emp)
{
  emp->salary=1.1*emp->salary;
}
void exp20(struct ed *emp)
{
  emp->salary=1.05*emp->salary;
}
