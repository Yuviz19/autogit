#include "git.hpp"
#include <array>
#include <cstdio>
#include <string>
#include <sys/wait.h>

CommandResult executeCommand(const std::string &command) {
  std::array<char, 128> buffer{};
  CommandResult result;

  // popen is a c function
  // hence command.c_str is used to convert the command to a c-style string
  FILE *pipe = popen(command.c_str(), "r");

  if (!pipe) {
    result.output = "";
    result.exitCode = 1;
    return result;
  }

  // a dynamic reader, that reads the output, line by line from the pipe stream
  while (fgets(buffer.data(), buffer.size(), pipe) != nullptr) {
    result.output += buffer.data();
  }

  auto status = pclose(pipe);
  if (WIFEXITED(status)) {
    result.exitCode = WEXITSTATUS(status);
  }
  return result;
}

bool isGitRepo();
