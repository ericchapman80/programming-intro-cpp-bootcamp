# Macro Ledger C++ bootcamp: project goals and AI handoff

Last updated: December 30, 2026. Read this file, README.md, AI_GUIDELINES.md, and the existing lessons before continuing. This document preserves decisions and proposed next work; a roadmap row is not proof that a lesson has been authored or tested.

## Purpose and audience

Build a reusable C++ bootcamp for a student who completed our Python bootcamp. Riley is the first learner. Use the Python project's guided working-session approach: read a little, build a little, run it, explain it, reflect, open a PR, and demo. Teach engineering habits alongside language syntax. Do not assume Python knowledge means familiarity with compilation, native executables, C++ types, or source-level debugging.

The instructor has authorized developing the curriculum around **Macro Ledger**, a terminal application for recording food macronutrients and estimating calories. Keep this single project as the thread across the lessons instead of using disconnected exercises.

## Project goals

Start with the supplied calculator and progressively add validated input, multiple food entries, summaries, reusable functions, structured data, persistence, and tests. The basic calculation is:

```text
estimated calories = protein_grams * 4 + carbohydrate_grams * 4 + fat_grams * 9
```

The sample inputs 100 g protein, 200 g carbohydrates, and 50 g fat produce 1650 calories. These values are programming fixtures, not dietary recommendations. Use fictional data and avoid requiring personal food logs or health information in public work.

By the final demo, the intended app can accept a named food entry and nonnegative macro grams, store multiple entries, list them, compute per-entry and aggregate calories, save/load a documented text format, handle malformed input safely, and demonstrate deterministic calculation tests. These are curriculum targets, not implemented features. Keep the interface in the terminal. A web app, nutrition API, database, account system, dietary advice, deployment platform, and GUI are outside the initial course scope.

## Repository and instructor separation

- Public curriculum: `ericchapman80/programming-intro-cpp-bootcamp`, local folder `~/projects/programming-intro-cpp-bootcamp`. Student lessons, workstation sample, Brewfile, project VS Code files, reflection/PR templates, and this handoff belong here.
- Riley forks that public repository into her own GitHub account, clones her fork under `~/projects`, and adds the instructor curriculum as `upstream`. She works on phase branches and opens PRs into her own fork's `main`, following the Python workflow. Do not merge student solutions into the instructor curriculum.
- Instructor materials: local folder `~/projects/programming-intro-cpp-bootcamp-instructor`. Keep full solution implementations, answer keys, detailed expected answers, and coaching notes here. It is currently a local Git repository; do not describe it as published or access-controlled on GitHub until remote visibility is verified.
- If publishing instructor materials, use a **private instructor repository**. Per-phase solution branches (for example `solution/phase-02`) may live there. Branches in the public curriculum are public too; they do not hide answers. Do not publish solution branches to the student repository.
- Public acceptance criteria, expected numerical outputs, small teaching examples, and rubrics are fine. Full solutions to assigned exercises remain instructor-only. Instructor publication has not been authorized as a public repository.
- The separate `~/projects/macro-ledger` folder is empty. No separate app repository is needed now: Riley develops Macro Ledger in her curriculum fork. Optionally extract the finished app into a portfolio repository in the final phase, preserving history/work and inspecting destination conflicts first.
- `~/projects/cpp-workstation-test` is the preserved instructor workstation test. Its `bootcamp-draft` directory is an older staging artifact, not the active curriculum source. Do not overwrite the active repositories from that draft.
- Keep all Git repositories and worktrees under `~/projects`. Preserve the Python bootcamp, existing Python environments, unrelated repositories, and unfinished local work.

## Curriculum structure and proposed roadmap

Mirror the Python numbering: phases **00 through 10**, meaning ten programming phases plus setup (eleven sessions total). If changing that count, ask the instructor first. The detailed progression below is a proposed implementation plan derived from our discussed topics; only phases 00 and 01 currently exist. Refine lesson boundaries as needed without claiming the course is complete.

| Phase | Focus | Macro Ledger increment | State |
| --- | --- | --- | --- |
| 00 | Workstation and debugging | Compile/run the fixed sample, breakpoint, step, inspect variables | Written; instructor original project tested |
| 01 | First C++ edits; Python comparison; typed input/output | Prompt for three numeric macros and calculate calories | Written exercises; student solution not implemented |
| 02 | Conditionals and input validation | Reject failed extraction and negative grams; explain stream state and recovery | To write |
| 03 | Loops and terminal menus | Repeated calculations and a clear exit path; recover from invalid menu input | To write |
| 04 | Functions and parameter/return types | Separate calorie calculation, validated input, and presentation | To write |
| 05 | Structs and vectors | Represent named food entries; add/list multiple foods | To write |
| 06 | Aggregation and const/reference basics | Per-entry and aggregate macro/calorie summaries; avoid unnecessary copying | To write |
| 07 | File persistence | Save/load entries with documented format, errors, and no silent data loss | To write |
| 08 | Tests and debugging | Deterministic calculation/validation tests and malformed-file cases | To write |
| 09 | Integration and usability | Refine menu, messages, boundaries, README, and reproducible build | To write |
| 10 | Final demo and retrospective | Independent demo, live change, explanation, review, optional portfolio extraction | To write |

Do not add inheritance, manual memory management, elaborate templates, or a framework merely to fill sessions. Introduce C++ concepts when they solve a problem in the app. Explain doubles, initialization, scope, stream failure, value versus reference, `const`, and vector bounds at the appropriate phase. Prefer standard-library C++17 and readable functions. CMake is optional and is not a Phase 00 dependency; if introducing it later, update build and debugger instructions together and obtain approval for installations.

## Expected lesson and instructor deliverables

Each phase needs prerequisites, goals, a suggested time budget, a Python-to-C++ connection, short explanations, incremental student tasks, exact build/run steps, test inputs with expected outputs, troubleshooting, reflection prompts, branch/PR instructions, AI disclosure, a live demo, and a clear readiness checkpoint. Students should implement the next increment themselves; do not put a complete exercise answer in the public lesson.

For each authored phase, add a corresponding instructor checklist and full reference solution in the instructor repository. Build and test the solution independently. A branch snapshot should record its phase and starting commit so another instructor can reproduce it. Keep student and instructor commands consistent. Never mark a lesson validated solely because its prose or JSON looks plausible.

Use synthetic tests: zero macros -> 0; 100/200/50 -> 1650; 12.5/20/5 -> 175. Later include text input, negative values, EOF, invalid menu choices, empty collections, malformed records, and missing/unwritable files. Define numeric limits and precision/rounding when those lessons are authored; do not invent requirements silently.

## Workstation/bootstrap decisions

C++17 on Apple Silicon macOS, VS Code, Apple Clang and LLDB from Xcode Command Line Tools. Brewfile declares Git, VS Code, Microsoft C/C++, and CodeLLDB. It deliberately does not reinstall Python, GCC, Homebrew LLVM, or CMake. Homebrew and Command Line Tools are prerequisites outside the bundle.

Inspect installed tools first. Use `brew bundle check --no-upgrade --verbose --file=Brewfile`; install only reviewed missing tools with instructor approval. The documented install disables routine auto-update/cleanup and bundle upgrades, but dependency installation or extension handling can still change versions. No promise of a fully pinned environment is made. Never run bundle cleanup/force overwrites, modify global VS Code settings, delete existing files, or change system security settings as a setup shortcut.

The project task uses `/usr/bin/clang++ -std=c++17 -Wall -Wextra -g`, workspace-relative paths, and output `macro-test`. CodeLLDB's `preLaunchTask` exactly matches `C++: Build Macro Test`. The file must be `.vscode/tasks.json` (plural): the instructor's `task.json` typo caused build discovery and F5 failures. Document this troubleshooting scenario and preserve existing contents/configurations when correcting files.

## Actual validation and limits

- December 14: instructor M2 original workstation project passed compilation, exact output, ARM64 binary/debug symbols, and actual graphical VS Code build/F5 breakpoint/F10 variable inspection/Continue with exit 0. Values verified after initialization: 100, 200, 50, and 1650 after calculation.
- Instructor reported interactive command-line LLDB working in Mac Terminal. LLDB launched through the Codex shell failed with `process exited with status -1 (no such process)`. The context-specific root cause is unconfirmed. Do not disable protections to work around it.
- December 28: copied student sample built warning-free and matched expected output; Brewfile dependencies satisfied on instructor Mac; Markdown links and JSON validated. No software was installed.
- December 30: instructor pushed the student repository; GitHub connector verified published `main` at `36b445cc46d0767c45aacf714442cca8fad04bd3`. A fresh local clone of that identical commit passed build, exact output/exit 0, ARM64/debug-symbol inspection, dependency check, generated-file ignores, links, and a local phase branch/reflection commit. Temporary test checkout was deleted afterward as requested.
- Direct GitHub clone/API commands from this Codex shell failed DNS lookup, while the instructor's Mac Terminal authenticated and pushed successfully. The GitHub connector can operate through a separate connection. Do not conclude credentials are invalid from a failed network lookup. Never display tokens. Publication updates must be verified after pushing.
- Riley's actual workstation, fresh-machine installation, GitHub fork/push/PR completion, and graphical debugging of the copied student repository have not been verified. No complete Phase 01 student app or later phase implementation exists. Do not report these as passed.

## Immediate next work for another AI

1. Inspect Git status/remotes and applicable AGENTS.md instructions in both active repositories. Preserve unrelated changes. Fetch/reconcile published main when network access permits; do not force-push.
2. Read this handoff and existing Phase 00/01 lessons. Maintain Student Mode for Riley; use Instructor Mode for curriculum authoring. AI may coach/review but must not write student reflections or substitute for the live demo.
3. Build out phases 02–10 around the same evolving Macro Ledger app, with instructor reference implementations stored separately. Keep README's completion table truthful and link each lesson as it becomes available. Validate changes at appropriate checkpoints.
4. Establish the private instructor remote if requested, verify visibility before pushing full solutions, and document per-phase branches or solution directories. Do not publish private instructor files with the public curriculum.
5. Re-run relevant build/tests, links, task consistency, and repository ignore checks. Graphical debugging requires actual UI execution to count as passed; otherwise provide a manual acceptance checklist. Clean up only explicitly disposable test checkouts created for validation.
6. Commit and push curriculum changes to the public student repository when authorized; verify remote SHA/content. Report blockers clearly. Never equate local commits, a ZIP, or an unverified push with a successful GitHub handoff.

## Scope still open

Lesson timing, detailed numeric limits, file format, rounding policy, test framework (if any), and final solution branch layout are not finalized. Propose simple choices while writing the relevant lesson. Do not claim that all ten programming sessions are already built. The course goal is student understanding and a demonstrable terminal app, not a production nutrition product.
