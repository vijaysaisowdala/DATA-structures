struct employee
{
	int eno;
	char ename[10];
	float esalary;
	
}
e1={101,"ramya",7900},e2;
int main()
{
	struct employee e3={103,"raju",7899},e4;
	e2.eno=102;
	strcpy(e2.ename,"ramu");
	e2.esalary=8192;
	printf("enter e4 eno");
	scanf("%d",&e4.eno);
	printf("enter e4 ename");
	scanf("%s",&e4.ename);
	printf("enter s4 esalary");
	scanf("%f",&e4.esalary);
	printf("%d%s%f",e1.eno,e1.ename,e1.esalary);
	printf("\n%d%s%f",e2.eno,e2.ename,e2.esalary);	
	printf("\n%d%s%f",e3.eno,e3.ename,e3.esalary);
	printf("\n%d%s%f",e4.eno,e4.ename,e4.esalary);
	return 0;	
}
