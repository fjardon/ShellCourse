#include <iostream>
using namespace std;

/**
 * Prints the number of arguments and their value
 */
int main(int argc, char* argv[]) {
  cout << "argc: " << argc << endl;

  for (int i=0; i<argc; ++i) {
    cout << "argv[" << i << "] = '" << argv[i] << "'" << endl;
  }
  return 0;
}

