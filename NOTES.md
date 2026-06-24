# The Setup (The Order)

```cpp
CommandResult executeCommand(const std::string &command) {
  std::array<char, 128> buffer{};
  CommandResult result;
```

- command: This is the input—the exact command you want to run (e.g., "ping google.com" or "ls").

- buffer: A tiny temporary notepad (128 characters wide) used to grab pieces of the text output as it comes in.

- result: A custom structure or container that will hold two things: the final text output and the exit code (a number telling us if the command succeeded or failed).

1. Opening the Pipe (Starting the Errand)

```cpp
  FILE *pipe = popen(command.c_str(), "r");

  if (!pipe) {
    result.output = "";
    result.exitCode = 1;
    return result;
  }
```

- popen(...): This tells the operating system, "Hey, open up a hidden terminal window, run this command, and give me a pipeline (pipe) so I can read ("r") what it prints out."

- if (!pipe): If the system fails to even start the command (e.g., out of memory), the function gives up, sets an error code of 1, and returns immediately.

1. Reading the Output (Taking Notes)

```cpp
  while (fgets(buffer.data(), buffer.size(), pipe) != nullptr) {
    result.output += buffer.data();
  }
```

- fgets(...): This reads the command's output line-by-line (or chunk-by-chunk) into our 128-byte buffer.

- while (...): As long as the command is still spitting out text, this loop keeps running. It takes whatever is in the buffer and appends (+=) it to our final result.output string.

1. Closing Up and Checking the Result (The Report)

```cpp
  auto status = pclose(pipe);
  if (WIFEXITED(status)) {
    result.exitCode = WEXITSTATUS(status);
  }
  return result;
}
```

- pclose(pipe): Closes the pipeline and waits for the external program to finish completely. It returns a status number.

- WIFEXITED & WEXITSTATUS: These are standard helper macros. They translate that raw status number into a clean, standard exit code (usually 0 means "Success" and anything else means an error occurred).

- Finally, it returns the result containing the full text output and the exit code back to you.
