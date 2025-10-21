#include <iostream>

using namespace std;

int main() {
  const int dollars_to_cents = 100;
  const int quarters_to_cents = 25;
  const int dime_to_cents = 10;
  const int nickel_to_cents = 5;
  const int penny_to_cents = 1;

  int nbPennies{0};
  cout << "Enter an amount in cents: ";
  cin >> nbPennies;

  int nbDollars, nbQuarters, nbDimes, nbNickels{0};

  nbDollars = nbPennies / dollars_to_cents;
  nbPennies %= dollars_to_cents;

  nbQuarters = nbPennies / quarters_to_cents;
  nbPennies %= quarters_to_cents;

  nbDimes = nbPennies / dime_to_cents;
  nbPennies %= dime_to_cents;

  nbNickels = nbPennies / nickel_to_cents;
  nbPennies %= nickel_to_cents;

  cout << "This is the change:" << endl;
  cout << "dollars:  " << nbDollars << endl;
  cout << "quarters: " << nbQuarters << endl;
  cout << "dimes:    " << nbDimes << endl;
  cout << "nickels:  " << nbNickels << endl;
  cout << "pennies:  " << nbPennies << endl;
}