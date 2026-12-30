#include <iostream>
#include <string>

int main() {
  // Flush after every std::cout / std::cerr
  std::cout << std::unitbuf;
  std::cerr << std::unitbuf;

  // Capture the user's command
  std::string command {};

  while (true) {
    std::cout << "$ ";

    // Exit the loop on Ctrl+D (EOF) or input error
    if (!std::getline(std::cin, command)) {
      break;
    }

    if (command == "exit") {
      break;
    }

    std::cout << command << ": command not found\n";
  }

}