# Implementation Data Structures and Algorithms

A collection of data structures and algorithms implemented in C++.

## Features

- Coming soon...

## Requirements

- Windows 10/11
- [MSYS2](https://www.msys2.org/)
- [Visual Studio Code](https://code.visualstudio.com/)

## Setup

### 1. Install MSYS2

Download and install MSYS2 from https://www.msys2.org/ (it installs to `C:\msys64` by default).

### 2. Install the compiler

Open **MSYS2 UCRT64** and run:

```bash
pacman -S mingw-w64-ucrt-x86_64-gcc
```

### 3. Add the compiler to your PATH

1. Open **Edit the system environment variables**.
2. Click **Environment Variables**.
3. Choose either **User variables** or **System variables** (your choice).
4. Select the **Path** variable and click **Edit**.
5. Click **New** and enter:

   ```
   C:\msys64\ucrt64\bin
   ```

6. Click **OK** to save, then restart VS Code.

Verify the installation:

```bash
g++ --version
```

### 4. Open the project in VS Code

1. Clone this repository.
2. Open VS Code, go to **File > Open Folder**, and select the cloned project folder.

### 5. Configure the build task

1. Run a file for the first time. An error will appear, but this is expected.
2. Open `.vscode/tasks.json`.
3. In the `"args"` section, change to:

   ```json
   "-fdiagnostics-color=always",
   "-g",
   "${file}",
   "-I",
   "${workspaceFolder}/includes",
   "-o",
   "${fileDirname}\\${fileBasenameNoExtension}.exe"
   ```

4. Save the file and run again.

## Usage

Open the `.cpp` file you want to run, press `Ctrl + Shift + B` to build, then run the generated `.exe` file.