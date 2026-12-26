#include <stdio.h>
#include <string.h>
int main () {
    char name [50];
    int age;
    printf("Enter Your Full name is :");
    fgets(name, sizeof(name), stdin);
    name[strcspn(name, "\n")] = '\0';
    printf("Your full name is %s And your age is .... I forgot can you tell me again : ", name);
    scanf("%d", &age);
    printf("AAhh shit here we go again... Your full name is %s and Your age is %d", name, age);
    return 0;
}