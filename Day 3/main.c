#include <stdio.h>
#include <math.h> 
#include <string.h>
#include <stdbool.h>

int main()
 {
    // hello welcome to my program

    // bot asking question
    // store variable so you can use it when greeting the user
    char name[30];
    printf("Enter your name: ");
    fgets(name, sizeof(name), stdin);
    // greeting user nice to meet you
    printf("Hello %s nice to meet you\n", name);

    //developer console
    printf("Enter command into the console to begin: ");
    // text asking user to enter ext
    char userInput[30];
    fgets(userInput, sizeof(userInput), stdin);
    // making a userInput string with 30 bytes 
  userInput[strcspn(userInput, "\n")] = 0;

if (strcmp(userInput, "login") == 0) {
    printf("You have successfully logged in\n");
}
    else
        {
            printf("unrecognised command\n");
        }
        // admin check
        bool isadmin = false;
        printf("you arent currently an admin do you wish to be promoted to admin?\n ");
        fgets(userInput, sizeof(userInput), stdin);
        userInput[strcspn(userInput, "\n")] = 0;
    if (strcmp(userInput, "yes") == 0) {
        isadmin = true;
        printf("you have successfully been promoted to admin\n");
    }
    else
    {
        printf("promotion to admin Failed\n");

    }
    printf("1 to continue\n");
    printf("2 to view admin account status\n");
    printf("Is admin: %s\n", isadmin ? "true" : "false");


    char choice = '\0';
    float fahrenheit = 0.0f;
    float celsius = 0.0f;

    printf("Temperature Conversion Program\nj");
    printf("C. Celsius to Farenheit\n");
    printf("F. Farenheit to Celsius\n");
    printf("Is the temp in Celsius (C) or Farenheit (F): ");
    scanf("%c", &choice);

    if(choice == 'C'){
        printf("Enter the Temperature in Celsius: ");
        scanf("%f", &celsius);
        fahrenheit = (celsius * 9 / 5) + 32; // C to F
        printf("%.1f Celsius is qual to %.1f Fahrenheit\n", celsius, fahrenheit);
    }
    else if (choice == 'F'){
        printf("Enter the Fahrenheit in Celsius: ");

         scanf("%f", &fahrenheit);
        celsius = (fahrenheit - 32) * 5 / 9; // F to C
        printf("%.1f Fahrenheit is qual to %.1f Celsius\n", fahrenheit, celsius);
    }
    else
    {
        printf("Invalid command");
    }
    return 0;
 }