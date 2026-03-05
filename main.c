C PRACTICAL PROGRAMS WITH OUTPUT
================================

----------------------------------------
1. Area of Triangle (triangle.c)
----------------------------------------
CODE:
#include <stdio.h>
#include <math.h>

int main() {
    float a, b, c, s, area;
    printf("Enter three sides of triangle: ");
    scanf("%f %f %f", &a, &b, &c);
    s = (a + b + c) / 2;
    area = sqrt(s * (s - a) * (s - b) * (s - c));
    printf("Area of triangle = %.2f", area);
    return 0;
}

// OUTPUT:
// Enter three sides of triangle: 5
// Area of triangle = 14.70
2. Area of Circle (area.c)
----------------------------------------
CODE:
#include <stdio.h>

int main() {
    float r, area;
    printf("Enter radius: ");
    scanf("%f", &r);
    area = 3.14 * r * r;
    printf("Area of circle = %.2f", area);
    return 0;
}
//OUTPUT:
//Enter radius: 6
//Area of circle = 113.04
Enum Example (enum.c)
----------------------------------------
CODE:
#include <stdio.h>

enum day {Sunday = 1, Monday, Tuesday, Wednesday, Thursday, Friday, Saturday};

int main() {
    enum day d = Tuesday;
    printf("Day number = %d", d);
    return 0;
}

//OUTPUT:
//Day number = 3
Typedef Example (typedef.c)
----------------------------------------
CODE:
#include <stdio.h>
typedef int number;

int main() {
    number a = 10;
    printf("Value of a = %d", a);
    return 0;
}

//OUTPUT:
//Value of a = 10
Size of Data Types (size.c)
----------------------------------------
CODE:
#include <stdio.h>

int main() {
    printf("Size of char = %lu byte\n", sizeof(char));
    printf("Size of int = %lu bytes\n", sizeof(int));
    printf("Size of float = %lu bytes\n", sizeof(float));
    printf("Size of double = %lu bytes\n", sizeof(double));
    return 0;
}

//OUTPUT:
//Size of char = 1 byte
//Size of int = 4 bytes
//Size of float = 4 bytes
//Size of double = 8 bytes
Square Root (sqrt.c)
----------------------------------------
CODE:
#include <stdio.h>
#include <math.h>

int main() {
    float n;
    printf("Enter a number: ");
    scanf("%f", &n);
    printf("Square root = %.2f", sqrt(n));
    return 0;
}

//OUTPUT:
//Enter a number: 5
//Square root = 2.24
Power Function (power.c)
----------------------------------------
CODE:
#include <stdio.h>
#include <math.h>

int main() {
    int base, power;
    printf("Enter base and power: ");
    scanf("%d %d", &base, &power);
    printf("Result = %.0lf", pow(base, power));
    return 0;
}

//OUTPUT:
//Enter base and power:
//5
//6
//Result = 15625
Arithmetic Operations (mod.c)
----------------------------------------
CODE:
#include <stdio.h>

int main() {
    int a, b;
    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);
    printf("Addition = %d\n", a + b);
    printf("Subtraction = %d\n", a - b);
    printf("Multiplication = %d\n", a * b);
    printf("Division = %d\n", a / b);
    printf("Modulus = %d", a % b);
    return 0;
}

/*OUTPUT:
Enter two numbers:
5
6
Addition = 11
Subtraction = -1
Multiplication = 30
Division = 0
Modulus = 5*/
Escape Sequences (escape.c)
----------------------------------------
CODE:
#include <stdio.h>

int main() {
    printf("Hello World\n");
    printf("This is a new line\n");
    printf("She said \"Welcome to C programming\"\n");
    printf("Backslash example: \\");
    return 0;
}

/*OUTPUT:
Hello World
This is a new line
She said "Welcome to C programming"
Backslash example: \*/

