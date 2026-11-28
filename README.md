# C++ CI Demo: Automated Build and Test with GitHub Actions

![C++ CI](https://github.com/YOUR-USERNAME/cpp-ci-demo/actions/workflows/main.yml/badge.svg)

A small C++ project with a Continuous Integration (CI) pipeline built on GitHub Actions. On every push to `main`, GitHub automatically installs a C++ compiler, builds the code and runs a test executable. A failing test turns the workflow red, so broken code is caught immediately.

## Why this project
- Shows the core CI idea: every code change is built and tested automatically.
- Replaces manual compile-and-run checks with a repeatable, version-controlled pipeline.
- A starting point for larger DevOps pipelines (Docker, Jenkins, deployment).

## Tech stack
- C++ (g++)
- GitHub Actions (YAML workflow)
- Git and GitHub
- Ubuntu Linux runner

## Project structure

```
cpp-ci-demo/
├── main.cpp                  # Application code
├── test.cpp                  # Simple test executable (exit code 0 = pass, 1 = fail)
├── README.md
└── .github/
    └── workflows/
        └── main.yml          # CI workflow definition
```

## How the pipeline works

Trigger: every `git push` to the `main` branch.

| Step | What it does |
|------|--------------|
| Checkout code | Downloads the repository onto a fresh Ubuntu runner |
| Install C++ compiler | Installs `g++` with `apt-get` |
| Build project | Compiles `main.cpp` into `app` and `test.cpp` into `test_runner` |
| Run test executable | Runs `./test_runner`; a non-zero exit code fails the workflow |

## Run it locally

```bash
g++ -o app main.cpp
g++ -o test_runner test.cpp
./app
./test_runner
```

Expected output:

```
Sum: 5
All tests passed
```

## See the pipeline in action
1. Push this repository to GitHub.
2. Open the **Actions** tab and click the latest run of **C++ CI**.
3. A green tick means the build and test passed.
4. To see a failure, change `!= 5` to `!= 6` in `test.cpp` and push. The run turns red and the log shows `Test failed`. Change it back to turn it green again.

## What I learned
- How a CI workflow file is structured (triggers, jobs, steps).
- How exit codes decide whether a pipeline passes or fails.
- How to read pipeline logs to debug a failed build.

## Future improvements
- Use a test framework such as GoogleTest
- Build with CMake or Make
- Add a build matrix for multiple compilers
- Build and push a Docker image from the workflow

## Author

**Sharvil Wange**
[LinkedIn](https://www.linkedin.com/in/sharvil-wange-618b17290) | [GitHub](https://github.com/Sharvilwange)
