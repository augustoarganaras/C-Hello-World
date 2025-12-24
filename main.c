#include <stdio.h>
#include <stdlib.h>
#include <math.h>

void helloWorld(void) {
    printf("Hello world!\n");
}

void variables(void) {
    char characterName[] = "John";
    int characterAge = 35;
    printf("There once was a man named %s\n", characterName);
    printf("he was %d years old.\n", characterAge);
    characterAge = 30;
    printf("He really liked the name %s\n", characterName);
    printf("but he did not like being %d.\n", characterAge);
}

void dataTypes(void) {
    int age = 40;
    double gpa = 3.7;
    char grade = 'A';
    char phrase[] = "I'm learning C coding language";
}

void print_f(void) {
    int number = 90;
    char letter = 'i';
    printf("letter: %c \n number: %d\n", letter, number);
}

void math(void) {
    printf("%d \n", 5 / 4); // 1
    printf("%f \n", 5 / 4.0); // 1.25
    printf("%d \n", pow(2, 3)); // 2^3
    printf("%f \n", sqrt(36)); // square root of 36
    printf("%f \n", ceil(36.666));
    printf("%f \n", floor(36.666));
}

void constants(void) {
    const int num = 5;
    // num = 8; ERROR
    printf("%d", num);
}

void userinput(void) {
    int age;
    printf("Enter your age: ");
    scanf("%d", &age);
    printf("%d\n", age);
    double gpa;
    printf("Enter gpa: ");
    scanf("%lf", &gpa);
    printf("%f\n", gpa);
    char grade;
    printf("Enter grade: ");
    scanf(" %c", &grade); // very important to leave a space after %c if last input was \n
    printf("%c\n", grade);
    char name[20];
    printf("Enter your name: ");
    fgets(name, 20, stdin);
    printf("%s\n", name);
}
int main()
{
    userinput();
    return 0;
}
