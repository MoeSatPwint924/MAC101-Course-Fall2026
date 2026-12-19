#include <iostream> // Library to get inputs and outputs

using namespace std;

int main()
{
  int coffeeBronx = 1;
  int coffeeBrooklyn = 2;

  int temp = coffeeBronx;
  coffeeBronx = coffeeBrooklyn;
  coffeeBrooklyn = temp;

  std::cout << "coffeeBronx is " << coffeeBronx << " & coffeeBrooklyn is " << coffeeBrooklyn << endl;

  return 0;
}
