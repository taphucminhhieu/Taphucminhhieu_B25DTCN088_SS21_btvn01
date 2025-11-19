#include <stdio.h>
#include <string.h> 
struct Car {
    char model[50]; 
    int year;
    double price;
};

int main() {
    struct Car myCar;
    strcpy(myCar.model, "my back"); 

    myCar.year = 1945;
    myCar.price = 42.75;

    printf("Model (Mau xe): %s\n", myCar.model);
    printf("Year (Nam san xuat): %d\n", myCar.year);
    printf("Price (Gia cua xe): $%.2f\n", myCar.price);

    return 0;
}
