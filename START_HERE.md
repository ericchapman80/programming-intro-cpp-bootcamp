# Start today

You already know Python. Today you will learn the C++ edit → compile → run cycle and prove your debugger works.

## Get the curriculum from GitHub

Publication target: https://github.com/ericchapman80/programming-intro-cpp-bootcamp (publication still pending verification).

Once the repository is available, sign in to GitHub as yourself, open that repository, and select **Fork**. Create your fork in your own account, as you did in the Python bootcamp. Do not create a new empty repository or download a ZIP.

For Riley's account `its-arynriley`, after creating the fork:

```sh
mkdir -p ~/projects
cd ~/projects
git clone https://github.com/its-arynriley/programming-intro-cpp-bootcamp.git
cd programming-intro-cpp-bootcamp
git remote add upstream https://github.com/ericchapman80/programming-intro-cpp-bootcamp.git
git remote -v
```

If you use another GitHub account, copy your fork's HTTPS clone URL instead. If the destination folder already exists, stop and inspect it with your instructor; do not overwrite it or clone inside it. If `git` is missing, complete the Command Line Tools prerequisite in Phase 00 with your instructor, then return here. Cloning creates the Git repository; do not run `git init`.

Verify that `origin` points to your fork and `upstream` points to the instructor repository. These HTTPS clone commands need no SSH setup. Pushing later requires authentication with your own GitHub account; a GitHub password is not a Git HTTPS token. Use your existing Python bootcamp authentication or ask your instructor for help without sharing credentials.

## First session

1. Follow [Phase 00](phases/phase-00-developer-workstation.md). Check prerequisites before the Brewfile install step; approve only missing software with your instructor.
2. Run the sample and perform the breakpoint/step/Variables demo. Save your Phase 00 reflection.
3. Create your phase branch, commit and push your reflection, then open a PR into your own fork's `main`, as in Python.
4. After the instructor accepts Phase 00, follow [Phase 01](phases/phase-01-first-cpp-program.md). Enter numeric macros and test all three cases.

Allow 60–90 minutes for setup and debugging. Later curriculum phases have not yet been written. Use your own words for reflections.
