#include <iostream>
#include <string>

int main() {
  // Flush after every std::cout / std::cerr
  std::cout << std::unitbuf;
  std::cerr << std::unitbuf;

  

  while (true) {
    std::cout << "$ ";

    // Capture the user's command
    std::string command {};

    if (std::getline(std::cin, command)) {
        std::cout << command << ": command not found\n";
    } 
    else {
        // This takes effect at the end of input (Ctrl+D)
        break;
    }
  }

}