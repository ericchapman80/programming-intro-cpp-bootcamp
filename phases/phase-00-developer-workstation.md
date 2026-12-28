# Phase 00: Developer workstation

Goal: independently build, run, and debug a C++17 program on your Mac. Budget 60–90 minutes, allowing extra time for downloads. Work with your instructor for installation prompts. Save exact error messages when something fails.

## 1. Find the folder and inspect first

Keep projects under `~/projects`. Open Terminal and change into the folder containing this README and Brewfile. The curriculum folder is:

```sh
cd ~/projects/programming-intro-cpp-bootcamp
pwd
ls -la
```

If your folder has a different name, use that name. Open the entire folder in VS Code, not only `main.cpp`.

Check existing tools before installing anything:

```sh
uname -m
sw_vers
brew --version
git --version
code --version
xcode-select -p
/usr/bin/clang++ --version
/usr/bin/lldb --version
make --version
python3 --version
```

Apple Silicon should report `arm64`. Record your versions; they need not match the instructor's exactly. A missing command is a setup finding, not a reason to reinstall everything. Python is checked only to preserve the environment from your previous bootcamp.

## 2. Install prerequisites only if missing

Clang is the compiler: it translates C++ into a native executable. LLDB is the debugger. Apple's Command Line Tools include both; do not install a second compiler for this lesson.

If `xcode-select -p` fails, ask your instructor to approve:

```sh
xcode-select --install
```

Complete the macOS dialog, then repeat the compiler and LLDB checks. If a developer directory exists but tools fail, stop and ask for help rather than changing the selected directory yourself.

If Homebrew is missing, use the instructions at https://brew.sh with your instructor. Read the installer and its `Next steps`; apply its shell setup only when needed. Reopen Terminal and verify `brew --version`. Homebrew and Command Line Tools must exist before the bundle can work.

## 3. Bootstrap from the Brewfile

Read `Brewfile`. Like the Python bootcamp, it lists tools another Mac needs. This C++ version adds Microsoft C/C++ and CodeLLDB extensions and leaves the existing Python installation alone. It does not install CMake, GCC, or Homebrew LLVM.

Inspect the declared dependencies and check their installed state without requesting upgrades:

```sh
brew bundle list --all --file=Brewfile
HOMEBREW_NO_AUTO_UPDATE=1 brew bundle check --no-upgrade --verbose --file=Brewfile
```

A nonzero check means one or more declared dependencies are not satisfied. It does not automatically authorize installation. If everything is satisfied, skip installation.

After reviewing missing items with your instructor, the install command is:

```sh
HOMEBREW_NO_AUTO_UPDATE=1 HOMEBREW_NO_INSTALL_CLEANUP=1 brew bundle install --no-upgrade --file=Brewfile
```

This installs missing declared items and disables routine bundle upgrades and automatic cleanup. Homebrew notes that installing missing items can still require dependency upgrades; VS Code extension installation is also not a guarantee that existing extension versions stay frozen. If version preservation is critical, stop and have the instructor handle the missing item individually.

If VS Code is already in Applications but the cask is not registered with Homebrew, do not force an overwrite or delete the application. Use the manual fallback below with your instructor. Do not use `brew bundle cleanup`, `--force`, `brew upgrade`, or `brew bundle dump` for this setup.

Recheck after installation:

```sh
HOMEBREW_NO_AUTO_UPDATE=1 brew bundle check --no-upgrade --verbose --file=Brewfile
code --list-extensions --show-versions
```

Look for `ms-vscode.cpptools` and `vadimcn.vscode-lldb`. If `code` is missing, open VS Code, use Command + Shift + P, and select **Shell Command: Install 'code' command in PATH**; reopen Terminal. Alternatively install the two extensions manually through VS Code's Extensions view. Keep existing Python extensions.

Official reference: https://docs.brew.sh/Brew-Bundle-and-Brewfile

## 4. Build and run from Terminal

The supplied `main.cpp` is a diagnostic sample. Read it and predict the result before running it.

```sh
/usr/bin/clang++ -std=c++17 -Wall -Wextra -g main.cpp -o macro-test
./macro-test
echo $?
file macro-test
```

The compiler should finish with no diagnostics. `-std=c++17` chooses the language version, `-Wall -Wextra` enable useful warnings, `-g` includes debugger information, and `-o` names the executable. Unlike your Python script, this program must be rebuilt after a source change. `./` means run the executable in this folder.

Expected program output:

```text
Macro Ledger - Workstation Test
Protein: 100 g
Carbohydrates: 200 g
Fat: 50 g
Estimated calories: 1650
```

`echo $?` immediately after the run should print `0`. `file` should identify an ARM64 Mach-O executable on Apple Silicon. Calculate the expected result independently: `100 × 4 + 200 × 4 + 50 × 9 = 1650`. These are programming sample values, not dietary advice.

## 5. Build and debug in VS Code

```sh
code .
```

Inspect `.vscode/tasks.json` and `.vscode/launch.json` before changing anything. The task uses `/usr/bin/clang++`, C++17, warnings, debug symbols, and workspace-relative paths. Its label must exactly match `preLaunchTask`. These files affect only this folder; preserve global settings.

1. Press Command + Shift + B. Confirm **C++: Build Macro Test** completes without errors.
2. Open `main.cpp`. Click the gutter beside `double protein = 100.0;` to set a breakpoint.
3. Select **C++: Debug Macro Test** and press F5 (or use Run → Start Debugging). Depending on keyboard settings, function shortcuts may require Fn.
4. Confirm execution stops before that initialization.
5. Use F10 / Step Over through the three initializations. Inspect `protein = 100`, `carbohydrates = 200`, `fat = 50` in Variables.
6. Continue stepping until the calculation and assignment finish and execution reaches the first numeric output statement. Confirm `calories = 1650`. A multiline expression can take several steps and revisit its first line.
7. Use Continue / F5. Confirm the expected output in the program terminal and `Process exited with code 0` in Debug Console.

Uninitialized variables can display arbitrary values. Only inspect a value as an acceptance result after its assignment has executed. A screenshot of configuration alone does not prove debugging works.

## Troubleshooting

| Symptom | Check and next step |
| --- | --- |
| Intended build task missing; F5 says task not found | Filename must be `.vscode/tasks.json` (plural), not `task.json`. Check before renaming; preserve contents and do not overwrite an existing destination. Confirm exact label matching. This typo caused the instructor beta-test failure. |
| `brew` missing | Follow Homebrew's own installation and PATH instructions with your instructor. |
| `code` missing | Use VS Code's Shell Command action, then reopen Terminal. |
| Cask reports an existing VS Code application | Keep the application; use manual extension setup and ask the instructor to resolve package registration. Do not force replacement. |
| Compiler reports missing `main.cpp` | Run `pwd` and `ls`; change into this project's root. |
| `macro-test` missing or output is stale | Resolve build errors and rebuild before running. |
| Breakpoint unresolved | Build with `-g`; verify the launch program matches the task output and you opened the correct folder. |
| LLDB launch fails only inside an AI tool | Test from Mac Terminal and VS Code; record the context. Do not disable system protections. The instructor's Codex shell failed while local CodeLLDB passed. |
| Variables look random | Step past their initialization before checking them. |

## 6. Demo, reflect, and review

Show the instructor: a clean build, exact output, a breakpoint hit, initialized variables, stepping, and normal exit. Explain source code versus executable, compiler versus debugger, and the 4/4/9 calculation.

Create `reflections/phase-00-reflection.md` from the [template](../reflections/template.md). Record tool versions, actual pass/fail results, one error and its fix, and AI help. Do not include passwords or private machine details.

In a Git checkout, check `git status` and create `phase-00-setup` (or switch to it if it already exists). Stage your reflection only, commit, push to your fork, and open a PR into your fork's main branch. Use the PR template. In a local package without Git, save the reflection and defer the PR until publication.

Ready for Phase 01 when the instructor has observed the build/debug acceptance demo and you can explain what each tool does.
