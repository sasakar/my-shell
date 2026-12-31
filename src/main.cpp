#include <iostream>
#include <string>
#include <sstream>
#include <vector>
#include <algorithm>

std::vector<std::string> splitWhitespace(const std::string& input) {
  std::istringstream stream {input};
  std::vector<std::string> tokens {};
  std::string word {};

  while (stream >> word) {
    tokens.push_back(word);
  }

  return tokens;
}

int main() {
  // Flush after every std::cout / std::cerr
  std::cout << std::unitbuf;
  std::cerr << std::unitbuf;

  // User's command
  std::string command {};
  std::vector<std::string> args {};

  std::vector<std::string> builtins {"exit", "echo", "type"};

  while (true) {
    std::cout << "$ ";

    // Exit the loop on Ctrl+D (EOF) or input error
    if (!std::getline(std::cin, command)) {
      break;
    }

    args = splitWhitespace(command);
    auto length { std::ssize(args) };

    if (!length) {
      continue;
    }

    if (args[0] == "exit") {
      break;
    }

    if (args[0] == "echo") {
      for (int i = 1; i < length; i++) {
        // Add a space before every token after the first to avoid 
        // leading/trailing spaces
        if (i > 1) {
          std::cout << " ";
        }

        std::cout << args.data()[i];
      }

      std::cout << "\n";
      continue;
    }

    if (args[0] == "type") {
      for (int i = 1; i < length; i++) {
        if (std::find(builtins.begin(), builtins.end(), args.data()[i]) 
          != builtins.end()) {
            std::cout << args.data()[i] << " is a shell builtin\n";
        }
        else {
          std::cout << args.data()[i] << ": not found\n";
        }
      }

      continue;
    }

    std::cout << args[0] << ": command not found\n";
  }

}