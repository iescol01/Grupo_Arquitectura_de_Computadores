#include <iostream>

//codigo del menu
void menu(){
  std::cout << "Choose an option" << std::endl
  std::cout << "1-hello world" << std::endl
  std::cout << "2-Maximum and Minimum" << std::endl
  std::cout << "3-Operations" << std::endl
  std::cout << "4-Bubble" << std::endl
  std::cout << "5-Bubble Sort" << std::endl
  std::cout << "6-Sort File" << std::endl
  std::cout << "7-Exit" << std::endl
}

void helloWorld(){
  std::cout << "Hello world" << std::endl;
}


int main (int argc, char *argv[]) {
  double option;
  do {
    menu();
    std::cin >> option;
    switch (option) {
      case 1:
        helloWorld();
        break;
      case 2:
        MaxMin();
        break;
      case 3:
        Operations();
        break;
      case 4:
        Bubble();
        break;
      case 5:
        BubbleShort();
        break;
      case 6:
        FileShort();
        break;
      default:
        std::cout << "choose a number from 1 to 7" std::endl;
        break;
    }
  } while(option != 7);

  return 0;
}

