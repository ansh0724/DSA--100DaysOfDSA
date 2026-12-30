#include <stdio.h>
#include <math.h>
void change(int *x)
{
    *x = 100;
}

// int main()
// {
//     int number;

//     printf("Enter an integer: ");
//     scanf("%d", &number);

//     if (number % 2 == 0)
//     {
//         printf("%d is even\n", number);
//     }
//     else
//     {
//         printf("%d is odd\n", number);
//     }

//     return 0;
// }

// #include <stdio.h>

// int main()
// {
//     int n, first = 0, second = 1, next, i;

//     printf("Enter the number of terms: ");
//     scanf("%d", &n);

//     printf("Fibonacci Sequence: ");

//     for (i = 1; i <= n; i++)
//     {
//         printf("%d ", first);

//         next = first + second;
//         first = second;
//         second = next;
//     }

//     printf("\n");

//     return 0;
// }

// #include <stdio.h>
// int main()
// {
//     int number;
//     int sum = 0;
//     printf("Enter numbers:\n");
//     while (1)
//     {
//         printf("Enter a number: ");
//         scanf("%d", &number);
//         if (number == 0)
//         {
//             break;
//         }
//         if (number < 0)
//         {
//             continue;
//         }
//         sum = sum + number;
//     }

//     printf("\nThe sum of positive numbers only: %d\n", sum);
//     return 0;
// }

// #include <stdio.h>

// int main()
// {
//     int number, i;
//     unsigned long long factorial = 1;
//     printf("Enter an integer: ");
//     scanf("%d", &number);
//     if (number < 0)
//     {
//         printf("Factorial of a negative number doesn't exist.\n");
//     }
//     else
//     {
//         for (i = 1; i <= number; i++)
//         {
//             factorial = factorial * i;
//         }
//         printf("Factorial of %d = %llu\n", number, factorial);
//     }
//     return 0;
// }

// #include <stdio.h>
// int main()
// {
//     int i, j, isPrime;
//     printf("Prime numbers between 1 and 50 are:\n");
//     for (i = 2; i <= 50; i++)
//     {
//         isPrime = 1;
//         for (j = 2; j <= i / 2; j++)
//         {
//             if (i % j == 0)
//             {
//                 isPrime = 0;
//                 break;
//             }
//         }
//         if (isPrime == 1)
//         {
//             printf("%d ", i);
//         }
//     }
//     printf("\n");
//     return 0;
// }

// #include <stdio.h>

// int main()
// {
//     float a, b, result;
//     char op;

//     printf("Enter first number: ");
//     scanf("%f", &a);
//     printf("Enter operator (+, -, *, /): ");
//     scanf(" %c", &op);
//     printf("Enter second number: ");
//     scanf("%f", &b);

//     switch (op)
//     {
//     case '+':
//         result = a + b;
//         printf("Result = %.2f", result);
//         break;
//     case '-':
//         result = a - b;
//         printf("Result = %.2f", result);
//         break;
//     case '*':
//         result = a * b;
//         printf("Result = %.2f", result);
//         break;
//     case '/':
//         if (b != 0)
//         {
//             result = a / b;
//             printf("Result = %.2f", result);
//         }
//         else
//         {
//             printf("Division by zero is not possible");
//         }
//         break;
//     default:
//         printf("Invalid operator");
//     }
//     return 0;
// }

// #include <stdio.h>

// int main() {
//     int day;

//     printf("Enter day number (1-7): ");
//     scanf("%d", &day);

//     switch (day) {
//         case 1:
//             printf("Monday");
//             break;
//         case 2:
//             printf("Tuesday");
//             break;
//         case 3:
//             printf("Wednesday");
//             break;
//         case 4:
//             printf("Thursday");
//             break;
//         case 5:
//             printf("Friday");
//             break;
//         case 6:
//             printf("Saturday");
//             break;
//         case 7:
//             printf("Sunday");
//             break;
//         default:
//             printf("Please enter a number between 1 and 7");
//     }
//     return 0;
// }

// #include <stdio.h>

// int main() {
//     int num, rem, rev = 0;

//     printf("Enter a number: ");
//     scanf("%d", &num);

//     while (num != 0) {
//         rem = num % 10;
//         rev = rev * 10 + rem;
//         num = num / 10;
//     }

//     printf("Reversed number = %d", rev);
//     return 0;
// }

// #include <stdio.h>

// int main() {
//     int num, temp, rem, sum = 0;

//     printf("Enter a number: ");
//     scanf("%d", &num);

//     temp = num;

//     while (temp != 0) {
//         rem = temp % 10;
//         sum = sum + (rem * rem * rem);
//         temp = temp / 10;
//     }

//     if (sum == num)
//         printf("%d is an Armstrong number", num);
//     else
//         printf("%d is not an Armstrong number", num);

//     return 0;
// }

// #include <stdio.h>

// int main() {
//     int num, i, sum = 0;

//     printf("Enter a number: ");
//     scanf("%d", &num);

//     for (i = 1; i < num; i++) {
//         if (num % i == 0) {
//             sum = sum + i;
//         }
//     }

//     if (sum == num && num > 0)
//         printf("%d is a perfect number", num);
//     else
//         printf("%d is not a perfect number", num);

//     return 0;
// }

// int a =10,b=3;
// printf("%d",a%3);

// int age =10;
// if(age >= 18){
//     printf("Edigble to vote as he is %d year old", age);
// }
// else{
//     printf("This son of s bitch is just %d",age);
// }

// int marks = 35;
// if(marks >=45){
//     printf("he qualify the exam with %d marks ahead", marks - 45);
// }
// else{
//     printf("he fails exam with %d marks back", 45-marks);
// }
// int num1,num2;
// printf("Enter two numbers: ");
// scanf("%d %d", &num1, &num2);
// if(num1>num2){
//     printf("num1 is greater");
// }else if (num2>num1)
// {
//     printf("num 2 is greater");
// }
// else{
//     printf("both are same");
// }

// int num1,num2;
// printf("enter two number");
// scanf("%d %d", &num1,&num2);
// if(num1%2 == 0 && num2%2 == 0)
//     printf("both are even");
// else if (num1 % 2 == 0)
//     printf("num1 is even");
// else if (num2 % 2 == 0)
//     printf("num2 is even");
// else
//     printf("both are odd");

// int year;
// printf("Enter the year:");
// scanf("%d",&year);
// if((year % 4==0 && year%100 != 0) || (year%400==0) ){

//         printf("Its a leap year");

// }else{
//     printf("not a leap year");
// }
// return 0;
// int a =10,b=20;
// if(a>b){
//     printf("a");
// }else{
//     printf("b");
// }
// printf("c");
// return 0;

// int a, b, choice;
// printf("1.Add");
// printf("2.Subs");
// printf("3.Multiply");
// printf("4.divide");
// scanf("%d", &choice);
// printf("Enter numbers: ");
// scanf("%d %d", &a, &b);

// switch (choice)
// {

// case 1:
//     printf("%d", a + b);
//     break;
// case 2:
//     printf("%d", a - b);
//     break;
// case 3:
//     printf("%d", a * b);
//     break;
// case 4:
//     printf("%d", a / b);
//     break;

// default:
//     printf("invalid input");
// }

// int num = 10;
// int sum =0;
// for(int i =0; i <=10;i++){
//     sum += i;
// }
// printf("%d",sum);

// int num;
// printf("Enter the number: ");
// scanf("%d", &num);
// int newNum =0;
// while(num >0){
//     int x = num%10;
//     newNum = newNum*10 + x;
//     num = num/10;
// }
// printf("new num is %d", newNum);

// for(int i =1;i<=6;i++){
//     if(i == 4){
//         continue;
//     }
//     printf("%d", i);
// }

// for(int i = 0;i<=20;i++){
//     if(i%2 ==0){
//         continue;
//     }
//     printf("%d", i);
// }
// for (int i = 1; i <= 3; i++)
// {
//     for (int j = 1; j <= 2; j++)
//     {
//         printf("%d ", j);
//     }
//     printf("\n");
// }

// for(int i=1;i<=5;i++){
//     for(int j =0;j<i;j++){
//         printf("%d",i);
//     }
//     printf("\n");
// }

// int a[5] = {1,2,3,4,5};

// for(int i =0;i <= 5;i++){
//     printf("%d",a[i]);
//     printf("\n");
// }

// int a[5] = {5,10,15,20};
// int n= 5;
// int num =12;
// int idx =2;
// for(int i = n;i > idx;i--){
//     a[i] = a[i-1];
// }
// a[2] = num;

// for(int i =0; i <=n;i++){
//     printf("%d", a[i]);
//     printf("\n");
// }

// int a[5] = {10, 20, 30, 41, 50};
// int key = 40;
// int found = 0;
// for (int i = 0; i < 5; i++)
// {
//     if (a[i] == key)
//     {
//         printf("Element found at index %d", i);
//         found = 1;
//         break;
//     }
// }
// if (found == 0)
// {
//     printf("Element not found");
// }

// int a[5] = {5,3,4,1,2};
// int temp;
// for(int i =0;i<4;i++){
//     for(int j=0;j<4-i;j++){
//         if(a[j] >a[j+1]){
//             temp = a[j];
//             a[j] = a[j+1];
//             a[j+1] = temp;
//         }
//     }
// }
// for(int i =0;i <5;i++){
//     printf("%d", a[i]);
// }

// int a[5] = {5,3,4,1,2};
// for(int i =1;i < 5;i++){
//     int key = a[i];
//     int j = i-1;
//     while(j >=0 && a[j] > key){
//         a[j+1] = a[j];
//         j--;
//     }
//     a[j+1] = key;
// }
// for(int i =0;i <5;i++){
//     printf("%d", a[i]);
// }

// int a[5] = {5,3,4,1,2};
// for(int i =0;i<4;i++){
//     int min =i;
//     for(int j =i+1;j<5;j++){
//         if(a[j]<a[min]){
//             min =j;
//         }
//     }
//     int temp = a[i];
//     a[i] = a[min];
//     a[min] = temp;
// }

// float a,b,c,d,x1,x2;
// printf("Enter a,b,c: ");
// scanf("%f%f%f", &a,&b,&c);
// d = (b*b) - (4*a*c);
// if(d>0){
//     x1 = (-b + sqrt(d))/(2*a);
//     x2 = (-b - sqrt(d))/(2*a);
//     printf("Two distinct roots: %f,%f", x1,x2);
// }else if (d==0)
// {
//     x1 = -b /(2*a);
//     printf("Two equal roots: %f",x1);
// }else{
//     printf("Roots are imaginary");
// }
// void show(int n){
//     if(n == 0)
//     return;
//     printf("%d", n);
//     show(n-1);
// }

// int main()
// {
//     // // int a = 10;
//     // change(&a);

//     // printf("%d", a);
//     show(4);


// }
