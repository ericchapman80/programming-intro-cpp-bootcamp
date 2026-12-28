# Programming Intro C++ Bootcamp

Build **Macro Ledger**, a terminal application for recording food macronutrients and calculating estimated calories. This course follows the Python bootcamp's read → build → run → explain → reflect → review workflow, assuming you already know Python fundamentals.

Start with [Phase 00: Developer Workstation](phases/phase-00-developer-workstation.md), then [Phase 01: First C++ Changes](phases/phase-01-first-cpp-program.md).

## Available today

- A minimal Homebrew Brewfile, portable project build/debug configurations, and a known-output workstation sample.
- Phase 00 setup, troubleshooting, and graphical debugger acceptance checks.
- Phase 01 exercises moving from Python to typed C++ input and output.
- Reflection template, PR template, and AI guidelines.

Later phases are planned, not yet written: input validation and conditionals; loops and menus; functions; vectors and structs; file persistence; tests; final demo. This first installment is not the complete curriculum.

## Layout

`main.cpp` is the Phase 00 sample and Phase 01 starting point. `.vscode/` configures this project only. `Brewfile` declares machine tools; it is not a version lock. `phases/` contains lessons, `reflections/` contains student writing. Private instructor notes live in a separate repository and are not required for the student lessons.

## Student workflow

Once a GitHub repository URL is provided, fork the instructor curriculum repository and clone your fork under `~/projects`. Set `origin` to your fork and `upstream` to the instructor repository. Verify with `git remote -v`; no remote URL is supplied until publication.

For each phase: create a branch, complete and test the work, write a reflection, commit only intended files, push to your fork, and open a PR into your fork's `main`. Demo your work before review and merge. Keep student app work out of the instructor curriculum repository.

If working from a local folder before publication, you can complete the technical lesson and save your reflection. The instructor can supply this folder as a ZIP today. On your Mac, extract it under `~/projects`, then run `git init -b main`, `git add .`, and `git commit -m "Start C++ bootcamp"` once, if no `.git` directory exists. GitHub delivery remains pending until real remotes are configured.

See [AI guidelines](AI_GUIDELINES.md) and [Start Today](START_HERE.md).
