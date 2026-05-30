# Product Requirements Document (PRD)

## Product Name

Auto Git

## Version

1.0.0

## Product Type

Command Line Utility (CLI)

## Overview

Auto Git is a command-line tool designed to simplify common Git workflows by automating repository checks, staging, committing, and pushing changes through an interactive interface.

The tool aims to reduce repetitive Git commands while maintaining user control over every important action.

---

## Problem Statement

Developers frequently execute the same Git workflow:

1. Check status
2. Add files
3. Commit changes
4. Push to remote

While Git is powerful, these repetitive commands create friction for simple daily commits.

Auto Git reduces that friction through an interactive guided workflow.

---

## Target Users

* Student developers
* Open source contributors
* Linux users
* Developers who use Git daily

---

## Goals

* Reduce Git workflow friction
* Prevent accidental commits
* Provide clear commit previews
* Improve commit consistency

---

## Non-Goals

* Replacing Git
* Implementing Git internals
* GUI application
* GitHub API integration
* Authentication management

---

## Functional Requirements

### Repository Detection

When executed:

* Verify current directory is a Git repository
* Exit with error if not

### Status Inspection

Display:

* Modified files
* Untracked files
* Deleted files

### Staging

Allow user to:

* Stage all files
* Select files manually
* Cancel operation

### Commit Message

* Require commit message
* Reject empty messages

### Commit Preview

Display:

* Current branch
* Files being committed
* Commit message

Ask for confirmation before commit.

### Commit Execution

Execute commit only after confirmation.

### Remote Detection

Check whether a remote exists.

If no remote exists:

* Ask user whether to add one
* Request remote URL

### Push Operation

Ask user whether to push.

If yes:

* Push current branch

### Clean Repository Handling

If no changes exist:

* Inform user
* Exit gracefully

---

## Future Features

### v1.1

* Colored output
* Command flags

Examples:

autogit --no-push
autogit --all
autogit --message

### v1.2

* Configuration file
* Conventional commit templates

### v2.0

* TUI interface
* Multi-repository support

---

## Success Metrics

* User completes workflow with a single command
* Reduced manual Git commands
* Stable execution on Linux systems

---

## Technology Stack

Language: C++17 or C++20

Libraries:

* std::filesystem
* std::vector
* std::string
* std::iostream

External Dependency:

* Git executable installed on system

