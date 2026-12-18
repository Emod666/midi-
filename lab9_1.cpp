#include <iostream>
using namespace std;

int main()
{
  char dum;
  cout << "Input your rank: ";
  cin >> dum;
  if(dum == 'S'){
    cout << "You have received Super Ultra Rare Unit!!!\n";
  }
  else if(dum == 'A'){
    cout << "You have received 5 gems.\n";
  }
  else if(dum == 'B'){
    cout << "You have received 1 gems.\n";
  }
  else if(dum == 'C'){
    cout << "You have received 2000 coins.\n";
  }
  else if(dum == 'D'){
    cout << "You have received very KAK items.\n";
  }

}
