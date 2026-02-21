	/*edit*/

/*custom header*/

	/*end_edit*/

#include <stdio.h>
#include <math.h>
int numDigits1(int num);
void numDigits2(int num, int *result);
int square1(int num);
void square2(int num, int *result);
int digitPos1(int num, int digit);
void digitPos2(int num, int digit, int *result);
int gcd1(int num1, int num2);
void gcd2(int num1, int num2, int *result);
/*int main()
{
   int number, result=0;
   
   printf("Enter the number: \n");
   scanf("%d", &number);
   printf("numDigits1(): %d\n", numDigits1(number));   
   numDigits2(number, &result);
   printf("numDigits2(): %d\n", result);           
   return 0;
}*/
/*numDigits*/
int numDigits1(int num)
{
	/*edit*/
   /* Write your code here */
    if (num == 0){
        return 1;
    }

    int count = 0;

    while (num>0) {
        num /=10;
        count++;
    }

    return count;
	/*end_edit*/
}
void numDigits2(int num, int *result)
{
	/*edit*/
   /* Write your code here */
/*     if (num == 0){
        *result = 1;
    }
    else
        *result=0;
        while (num>0) {
            num /=10;
            (*result)++;
    } */


	/*end_edit*/
}
/*Square*/
/*int main()
{
   int number, result=0;

   printf("Enter the number: \n");
   scanf("%d", &number);
   printf("square1(): %d\n", square1(number)); 
   square2(number, &result);
   printf("square2(): %d\n", result);                
   return 0;
}*/
int square1(int num)
{ 
	/*edit*/
   /* Write your code here */
    int t;
    int result1=0;
    int x = 1;
    for (t=num;t>0;t--) {
        result1+=x;
        x+=(2);
    }
    return result1;
	/*end_edit*/
}  
void square2(int num, int *result)
{ 
	/*edit*/
   /* Write your code here */
/*     int t;
    int x = 1;
    *result=0;
    for (t=num;t>0;t--) {
        *result+=x;
        x+=(2);
    }     */

	/*end_edit*/
}

/* DigitPos*/
/* int main()
{
   int number, digit, result=0;

   printf("Enter the number: \n");
   scanf("%d", &number);
   printf("Enter the digit: \n");
   scanf("%d", &digit);            
   printf("digitPos1(): %d\n", digitPos1(number, digit));           
   digitPos2(number, digit, &result);          
   printf("digitPos2(): %d\n", result);   
   return 0;
} */
int digitPos1(int num, int digit) 
{
	/*edit*/
   /* Write your code here */
   int position = 1;
    while (num>0){
        if (num%10==digit) {
            return position;
        }
        else {
            num /= 10;
            position++;
        }
    }
    return 0;

	/*end_edit*/
}
void digitPos2(int num, int digit, int *result) 
{
	/*edit*/
   /* Write your code here */
   int position = 1;
    while (num>0){
        if (num%10==digit) {
            *result=position;
            return;
        }
        else {
            num /= 10;
            position++;
        }
    }
    *result=0;
    return;

	/*end_edit*/
}

/*    int position = 1;
    while (num>0){
        if (num%10==digit) {
            *result=position;
            return;
        }
        else {
            num /= 10;
            position++;
        }
    }
    *result=0;
    return; */

//Computer grade
/* int main() 
{
	/*edit*/
   /* Write your code here */
/*    int ID, Marks;
    printf("Enter Student ID:\n");
    scanf("%d",&ID);

    while (ID!=-1){
        printf("Enter Mark:\n");
        scanf("%d",&Marks);
        if (Marks>=0 && Marks<=44) {
            printf("Grade = F\n");
        }
        else if (Marks>44 && Marks<=54){
            printf("Grade = D\n");
        }
        else if (Marks>54 && Marks<=64){
            printf("Grade = C\n");
        }
        else if (Marks>64 && Marks<=74){
            printf("Grade = B\n");
        }
        else if (Marks>74 && Marks<=100){
            printf("Grade = A\n");
        }
        printf("Enter Student ID:\n");
        scanf("%d",&ID);
    } */

	/*end_edit*/

/*    return 0;
} */


//Print Average
/* int main() 
{
	/*edit*/
   /* Write your code here */
/*     int line,t,number;
    float result,count;
    printf("Enter number of lines:\n");
    scanf("%d",&line);
    for (t=1;t<(line+1);t++){
        result=0.000001;
        count=0.000001;
        printf("Enter line %d (end with -1):\n",t);
        scanf("%d",&number);
        while (number!=-1){
            result+=number;
            count++;
            scanf("%d",&number);
        }
        result/=count;
        printf("Average = %.2f\n",result);
        
    } */

	/*end_edit*/
/*     return 0;
} */

//GCD
/* int main()
{
   int x,y,result=-1;       
   printf("Enter 2 numbers: \n");
   scanf("%d %d", &x, &y);
   printf("gcd1(): %d\n", gcd1(x, y));  
   gcd2(x,y,&result);
   printf("gcd2(): %d\n", result);       
   return 0;
} */
/* int gcd1(int num1, int num2)  
{
    int big,small,t;
    int GCD=1;

    if (num1>num2){
        big=num1;
        small=num2;
    }
    else {
        big=num2;
        small=num1;
    }

    for (t=1;t<=small;t++){
        if (big%t==0 && small%t==0){
            GCD=t;
        }

    }
    return GCD;
} */

/* void gcd2(int num1, int num2, int *result)  
{
    int big,small,t;
    int GCD=1;

    if (num1>num2){
        big=num1;
        small=num2;
    }
    else {
        big=num2;
        small=num1;
    }

    for (t=1;t<=small;t++){
        if (big%t==0 && small%t==0){
            GCD=t;
        }

    }
    *result=GCD;
} */

//octToDec
/* int main()
{
    int octal,dec=0,digit,exp=0;
    printf("Enter an octal number:\n");
    scanf("%d",&octal);
    while (octal!=0){
        digit=octal%10;
        dec+=digit*pow(8,exp);
        octal/=10;
        exp++;
    }
    printf("The equivalent decimal number: %d",dec);


    return 0;
}  */

//Series 2
/* int main()
{
    /* Write your code here */

/*     float result=1,num,numerator=1,denominator=1;
    int t;
    printf("Enter a number:\n");
    scanf("%f",&num);
    for (t=1;t<=20;t++){
        numerator*=num;
        denominator*=t;
        if (t % 2==0) {
            result+=(numerator/denominator);
        }
        else {
            result-=(numerator/denominator);
        }
    }
    printf("Result = %.2f",result);

    return 0; */
//}


//Compute Salary

/* void readInput(int *id, int *noOfHours, int *payRate);
double computeSalary1(int noOfHours, int payRate); 
void computeSalary2(int noOfHours, int payRate, double *grossPay);
int main()
{
   int id = -1, noOfHours, payRate;
   double grossPay;
          
   readInput(&id, &noOfHours, &payRate);     
   while  (id != -1) {
      printf("computeSalary1(): ");
      grossPay = computeSalary1(noOfHours, payRate);
      printf("ID %d grossPay %.2f \n", id, grossPay);
      printf("computeSalary2(): ");
      computeSalary2(noOfHours, payRate, &grossPay);
      printf("ID %d grossPay %.2f \n", id, grossPay);
      readInput(&id, &noOfHours, &payRate);
   }
   return 0;
} */
void readInput(int *id, int *noOfHours, int *payRate)
{
	/*edit*/
   /* Write your code here */
    printf("Enter ID (-1 to end):\n");
    scanf("%d",id);
    if (*id==-1){
        return;
    }
    printf("Enter number of hours:\n");
    scanf("%d",noOfHours);
    printf("Enter hourly pay rate:\n");
    scanf("%d",payRate);


	/*end_edit*/
}   
double computeSalary1(int noOfHours, int payRate)
{
	/*edit*/
   /* Write your code here */
    double salary;
    if (noOfHours<=160){
        salary = noOfHours*payRate;
    }
    else {
        salary = (160*payRate)+((noOfHours-160)*1.5*payRate);
    }

    return salary;


	/*end_edit*/
}
void computeSalary2(int noOfHours, int payRate, double *grossPay)
{
	/*edit*/
   /* Write your code here */
    
    if (noOfHours<=160){
        *grossPay = noOfHours*payRate;
    }
    else {
        *grossPay = (160*payRate)+((noOfHours-160)*1.5*payRate);
    }


    


	/*end_edit*/
}

int main()
{
	/*edit*/
   /* Write your code here */
    double lprice,cost=0;
    int category;
    printf("Please enter the list price:\n");
    scanf("%lf",&lprice);
    printf("Please enter the category:\n");
    scanf("%d",&category);
    cost = lprice * 0.9;
    if (cost > 100000) {
        cost += (cost - 100000) * 0.1;
    }
    cost *= 1.03;
    switch (category){
        case 1:
            cost+=70000;
            break;
        
        case 2:
            cost+=80000;
            break;

        case 3:
            cost+=23000;
            break;

        case 4:
            cost+=600;
            break;
    }
    printf("Total price is $%.2lf",cost);
	/*end_edit*/
   return 0;  

}