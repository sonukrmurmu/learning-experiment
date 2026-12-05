#include <stdio.h>
int main(){
    typedef int* IntPtr;

IntPtr ptr1, ptr2; // Both ptr1 and ptr2 are pointers to int
typedef char String[50];

String username = "Alex"; // Equivalent to: char username[50] = "Alex";
// Without typedef: int (*operation)(int, int);
typedef int (*MathOperation)(int, int);

int add(int a, int b) { return a + b; }

MathOperation op = add;
int result = op(5, 3); // Evaluates to 8
typedef char String[50];

String username = "Alex"; // Equivalent to: char username[50] = "Alex";
typedef unsigned long long ull;
typedef float Temperature;

ull distance = 150000000;
Temperature body_temp = 98.6;
typedef struct {
    int x;
    int y;
} Point;

// Can declare directly as 'Point' instead of 'struct Point'
Point p1 = {10, 20};

}