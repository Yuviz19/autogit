#include "git.hpp"
#include <iostream>

int main(int argc, char *argv[]) {

  if (!isGitRepo()) {
    std::cout << "Not a git repository\n";
    return 1;
  } else {
    std::cout << "Is a git repository\n";
  }

  return 0;
}
