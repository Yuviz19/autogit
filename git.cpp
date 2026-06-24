#include "git.hpp"
#include <array>
#include <cstdio>
#include <string>
#include <sys/wait.h>

CommandResult executeCommand(const std::string &command) {
  std::array<char, 128> buffer{};
  CommandResult result;

  FILE *pipe = popen(command.c_str(), "r");

  if (!pipe) {
    result.output = "";
    result.exitCode = 1;
    return result;
  }

  while (fgets(buffer.data(), buffer.size(), pipe) != nullptr) {
    result.output += buffer.data();
  }

  auto status = pclose(pipe);
  if (WIFEXITED(status)) {
    result.exitCode = WEXITSTATUS(status);
  }
  return result;
}

bool isGitRepo() {
  auto result =
      executeCommand("git rev-parse --is-inside-work-tree 2>/dev/null");
  return result.exitCode == 0;
}
