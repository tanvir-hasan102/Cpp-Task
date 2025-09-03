
#include <iostream>
using namespace std;

// Forward declaration
class VolumeCalculator;
class Box {
private:
    int length;
    int width;
int height;

public:
    Box(int l, int w, int h) {
       length = l;
      width = w;
    height = h;
 }
  friend void showDimension(Box b);
   friend class VolumeCalculator;
};

void showDimension(Box b) {
 cout << "Box Dimensions:" << endl;
  cout << "Length: " << b.length << endl;
 cout << "Width : " << b.width << endl;
 cout << "Height: " << b.height << endl;
}

class VolumeCalculator {
public:
    double calculateVol(Box b) {
 return b.length * b.width * b.height;
 }
};

int main() {
   
 Box myBox(19,12,5);

   showDimension(myBox);
  VolumeCalculator calc;
    double volume = calc.calculateVol(myBox);

cout << "Volume of the box: " << volume << endl;

return 0;



}

