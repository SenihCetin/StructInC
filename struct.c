#include <stdio.h>

typedef enum
{
    male,       // 0
    female      // 1
} Gender;

typedef enum
{
    monday,     // 0
    tuesday,    // 1
    wednesday,  // 2
    thursday,   // 3
    friday,     // 4
    saturday,   // 5
    sunday      // 6
} Days;

typedef struct
{
    int age;
    char * name;
    Gender g;
    Days offday;
} Human;

int main()
{
    Human Sawyer;
    Sawyer.age = 28;
    Sawyer.g = male;
    Sawyer.offday = friday;
    printf("Age: %d\n", Sawyer.age);
    printf("Gender: %u\n", Sawyer.g);
    printf("Offday: %u\n", Sawyer.offday);

    return 0;
}