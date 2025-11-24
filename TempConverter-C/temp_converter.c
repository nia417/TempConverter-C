#include <stdio.h>

/* function prototypes 
Let compiler and people know there are functions 
with this name, return type, and parameters
-even though I haven't defined it yet */
float celsius_to_fahrenheit(float c);
float fahrenheit_to_celsius(float f);
float celsius_to_kelvin(float c);

int main(){
    int choice;
    float temp, result;

    printf("Temperature Converter\n");
    printf("Menu\n");
    printf("1. Celsius to Fahrenheit\n");
    printf("2. Fahrenheit to Celsius\n");
    printf("3. Celsius to Kelvin\n");
    printf("Enter your choice(1-3): ");
    scanf("%d", &choice);

    if(choice < 1 || choice >3){
        printf("Invalid input");
        return 1;
    } //no need to put ; here haha

    printf("Enter temperature value: ");
    scanf("%f", &temp); //dont forget to use &

    switch (choice) {
        
        case 1: //seperate case label to improve readability
            //need identation to make it professional
            result = celsius_to_fahrenheit(temp);//store the result in a variable
            //better readability, reusibility, easy to debug, look tidy
            printf("%.2f Celsius is %.2f Fahrenheit\n", temp, result);
            break; //Don't forget to use break prevent from execution the next cases even if they don't match(fall-through)

        case 2:
            result = fahrenheit_to_celsius(temp);
            printf("%.2f Fahrenheit is %.2f Celcius\n", temp, result);
            break;

        case 3:
            result = celsius_to_kelvin(temp);
            printf("%.2f Celsius is %.2f Kelvin\n", temp, result);
            break; 
        
        default:
            printf("Something went wrong broooo\n");
            //use it to handle invalid inputs
    
    }
    return 0;
}

// Convert Celsius to Fahrenheit
float celsius_to_fahrenheit(float c) {
    return (c * 9 / 5) + 32;
}

// Convert Fahrenheit to Celsius
float fahrenheit_to_celsius(float f) {
    return (f - 32) * 5 / 9;
}

// Convert Celsius to Kelvin
float celsius_to_kelvin(float c) {
    return c + 273.15;
}