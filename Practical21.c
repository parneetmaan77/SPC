/*Experiment with auto, static, register, and extern variables.*/
#include <stdio.h>

// Global variable (used by extern)
int ext = 10;

void test() {
    auto int a = 1;      // Resets every time function runs
    static int s = 1;    // Remembers its value between runs
    register int r = 1;  // Stored in fast CPU register; resets every run
    extern int ext;      // Uses the global 'ext' variable above

    printf("auto = %d, static = %d, register = %d, extern = %d\n", a, s, r, ext);

    a++;
    s++;
    r++;
    ext++;
}

int main() {
    test(); // 1st call
    test(); // 2nd call
    test(); // 3rd call
    return 0;
}
