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

The public curriculum is [ericchapman80/programming-intro-cpp-bootcamp](https://github.com/ericchapman80/programming-intro-cpp-bootcamp). Follow [Start Today](START_HERE.md) to fork it into your account and clone your fork under `~/projects`, just as in the Python bootcamp. `origin` points to your fork; `upstream` points to the instructor curriculum.

For each phase: create a branch, complete and test the work, write a reflection, commit only intended files, push to your fork, and open a PR into your fork's `main`. Demo your work before review and merge. Keep student app work out of the instructor curriculum repository. No ZIP delivery or separate `git init` is needed when cloning.

See [AI guidelines](AI_GUIDELINES.md) and [Start Today](START_HERE.md).

## Overall goals and continuation

Macro Ledger is the evolving project for the whole course. See [Project goals and AI handoff](PROJECT_HANDOFF.md) for the proposed Phase 00–10 roadmap, repository separation, verified results, and next tasks. Only Phase 00 and Phase 01 are currently authored. Full instructor solutions belong in a separate private repository, including any solution branches.
