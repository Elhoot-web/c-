#include <iostream>
using namespace std;

int main()
{
  int n;
  cin >> n;

  if (n % 2 == 1){
    cout << "NO";
  }
  else if (n == 2){
    cout << "NO";
  }
  else {
    cout << "YES";
  }
}





include <iostream>
using namespace std;

int main() {
    int n;
    cin >> n;

    if (n % 2 == 0 && n > 2){
        cout << "YES";
    }
    else {
        cout << "NO";
    }

    return 0;
}




#include <iostream>
using namespace std;

int main()
{
int n;
cin >> n;
if(n % 2 == 0 && n % 3 == 0 && n > 10)
    cout << "YES";
else
     cout << "NO";

    return  0;
}

