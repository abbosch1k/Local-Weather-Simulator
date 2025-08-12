#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int main() {
    srand(time(0));
    string conditions[] = {"Sunny", "Cloudy", "Rainy", "Stormy", "Snowy"};
    cout << "Today's Weather: " << conditions[rand() % 5] 
         << " | Temp: " << (rand()%30+1) << "°C\n";
}
