# Temperature Converter in C

A very simple temperature conversion program in C using functions, switch-case, and basic user input.
This project helped me practice function prototypes, indentation, switch-case logic, and formatting with printf & scanf.

-----------------------------------------------------------

## Features

- Celsius to Fahrenheit
- Fahrenheit to Celsius
- Celsius to Kelvin 
- Uses function prototypes to declare functions before defining them
- Uses switch-case for menu selection
- Includes basic input validation (choice must be between 1 and 3)

-----------------------------------------------------------

## What I practiced and I Learned

### Fuction prototypes
Declaring functions before 'main()' lets the compiler know:
-the function name
-return type
-parameter types

So the compiler (or maybe another user for this code) already understands the function even if the body is written later.

-----------------------------------------------------------

### Indentation and  readability
Indentation doesn't affect program execution,
but it makes code easier to read and looks way more professional.

-----------------------------------------------------------

### Storing funtion results in a variable
Using a variable makes the code easier to read, reuse, and debug.
It also keeps the 'printf' statement clean and clear.

-----------------------------------------------------------

### Using break in switch-case
'break' is necessary to prevent fall-through(execution of the next cases unintentionally)

-----------------------------------------------------------

### printf Formatting
To print decimal numbers correctly, we use `%.2f` instead of just `%.2`(I accidently wrote like that haha) because:
- `%f` tells `printf` to format a float  
- `.2` means "show 2 decimal places"  

So it must be written together as: `%.2f`

-----------------------------------------------------------

## Things I Can Improve Later

- Add more options (like Kelvin to Celsius)
- Use a loop
- Arduino version using real temperature sensor

-----------------------------------------------------------

## Author
Park Eun-young(Nia)

