#include "Mylibraty.h"
#include <iostream>

using namespace std;

int main()
{
    system("chcp 1251");
    system("cls");

    Pingwin pg("Linuxoid", 10, "North America");
    pg.Print();
    pg.Eat();
    pg.Fly();
    pg.Sound();
    pg.Swim();
    pg.Continent();

    cout << "\n--- Universal Function Test ---" << endl;

    Parrot p("Ara", 2);
    Airplane a;

    p.Print();
    MakeItFly(&p);
    MakeItFly(&a);

    return 0;
}


