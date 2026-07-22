#include <stdio.h>
#include <stdlib.h>

typedef enum
{
    male,       // 0
    female      // 1
} Gender;

typedef struct
{
    int age;
    char * name;
    Gender g;
} Human;

void isRetired(Human * person);

int main()
{
    Human *furkan;
    furkan = (Human *) malloc(sizeof(Human));
    furkan -> age = 30;
    furkan -> name = "Furkan Yilmaz";
    furkan -> g = male;

    printf("Name: %s\n", furkan -> name);
    printf("Age: %d\n", furkan -> age);
    printf("Gender: %u\n", furkan -> g);

    isRetired(furkan);

    free(furkan);

    return 0;
}

void isRetired(Human * person)
{
    if(person -> age >= 65)
    {
        printf("S/He can retired.");
    }
    else
    {
        printf("S/He cannot retired.");
    }
}