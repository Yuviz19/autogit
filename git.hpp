// avoid the file being included twice (once by itself and onother time via
// other file)
#ifndef GIT_HPP
#define GIT_HPP
#include <string>

struct CommandResult {
  std::string output;
  int exitCode = -1;
};

CommandResult executeCommand(const std::string &command);
bool isGitRepo();

#endif
