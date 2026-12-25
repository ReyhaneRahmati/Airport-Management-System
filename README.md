<div align="center">

# ✈️ Airport Management System in C++ | University OOP Project


**A university C++ project demonstrating Object-Oriented Programming (OOP), inheritance, classes, and file handling through a Windows console-based Airport Management System.**

[![C++](https://img.shields.io/badge/C%2B%2B-C%2B%2B11-00599C?style=for-the-badge&logo=cplusplus&logoColor=white)](https://isocpp.org/)
[![Platform](https://img.shields.io/badge/Platform-Windows-0078D6?style=for-the-badge&logo=windows&logoColor=white)](https://www.microsoft.com/windows)
[![Compiler](https://img.shields.io/badge/Compiler-MinGW--w64-8A2BE2?style=for-the-badge)](https://www.mingw-w64.org/)
[![Project](https://img.shields.io/badge/Project-Learning%20%2F%20Demo-orange?style=for-the-badge)](#-about-the-project)

*A small terminal project for practicing object-oriented programming, menus, and file handling in C++.*

</div>

---

## 🌟 About the project

**Airport Management System** is a menu-driven C++ application that demonstrates how a simple airport administration workflow can be organized in a Windows console. It brings several types of airport records together in one program, allowing the user to add, view, edit, and delete records for supported entities.

The project was created as a practical exercise in **classes and inheritance, structures, functions, console interaction, and text-file persistence**. It uses local `.txt` files to keep records between runs, so no database server or third-party C++ library is needed.

## 🎬 Demo

The preview starts with the aircraft animation, then moves to the main menu and demonstrates a sample ticket workflow. The GIF is intentionally slowed down so the movement and menus are easier to follow.

<div align="center">

![Airport Management System — animated demo](demo.gif)

<sub>🛫 Aircraft intro · Main menu · Ticket entry · Ticket details</sub>

</div>

## 🧩 Features

| Module | Available operations |
|---|---|
| 🎟️ **Ticket management** | Add, view, edit, and delete ticket records |
| 🧍 **Passenger management** | Add, view, edit, and delete passenger records |
| 👩‍✈️👨‍✈️ **Pilot management** | Add, view, edit, and delete pilot records |
| 👩‍✈️👨‍✈️ **Stewardess management** | Add, view, edit, and delete stewardess records |
| 🛩️ **Aircraft management** | Add, view, edit, and delete aircraft records |
| 🚚 **Delivery truck management** | Add, view, edit, and delete truck records |
| 🗺️ **Flight information** | View flight-related information collected from the local ticket, passenger, aircraft, truck, stewardess, and pilot files |
| 💾 **Local data persistence** | Save records in plain-text files, so data remains available after restarting the program |
| 🖥️ **Console interface** | Menu navigation, cursor positioning, screen clearing, and an animated aircraft intro |

> **Please note:** Flight information is a read-only overview in the current version. It is not a live flight-tracking or airline reservation service.

## 🛠️ Prerequisites

Before building and running the project, make sure you have:

- **Operating system:** Windows 10 or Windows 11.
- **C++ compiler:** MinGW-w64 GCC/G++ with C++11 support.
- **Recommended IDE:** [Code::Blocks with MinGW](https://www.codeblocks.org/downloads/binaries/). Choose the Windows installer with `mingw` in its filename.
- **Terminal:** Windows Command Prompt or PowerShell. A console width of around **120 columns** is recommended for the intro animation.
- **Libraries:** No external libraries are required. The source uses Windows APIs from `Windows.h` and `_getch()` from `conio.h`, which are available in the Windows/MinGW toolchain.

<div>

[![Download Code::Blocks](https://img.shields.io/badge/Download-Code%3A%3ABlocks-2E8B57?style=flat-square&logo=codeblocks&logoColor=white)](https://www.codeblocks.org/downloads/binaries/)
[![C++11](https://img.shields.io/badge/Standard-C%2B%2B11-blue?style=flat-square)](https://en.cppreference.com/w/cpp/11)

</div>

> ⚠️ **Platform compatibility:** This source is Windows-specific. It will not compile unchanged on Linux or macOS because it relies on Windows headers and console functions.

## 🚀 Installation and running

### 1. Get the project

Download the repository as a ZIP and extract it, or clone it with Git:

```bash
git clone https://github.com/<YOUR-USERNAME>/Airport-Management-System.git
cd Airport-Management-System
```

Replace `<YOUR-USERNAME>` with the GitHub account or organization that hosts the repository. You can also use GitHub's **Code → Download ZIP** option.

### 2. Install the compiler

1. Open the [official Code::Blocks downloads page](https://www.codeblocks.org/downloads/binaries/).
2. Download the Windows installer whose name includes `mingw-setup.exe`.
3. Run the installer and keep the bundled MinGW compiler selected.
4. Open Command Prompt or PowerShell and check that the compiler is available:

```powershell
g++ --version
```

If Windows reports that `g++` cannot be found, add the MinGW `bin` folder to the Windows `PATH`, or use the prepared Code::Blocks project and select the installed GNU GCC Compiler toolchain.

### 3. Build the application

**Option A — Code::Blocks (recommended)**

1. Open `Airport-Management-System.cbp`.
2. If prompted, select **GNU GCC Compiler**.
3. Choose **Build → Build** (or press `Ctrl + F9`).
4. The project is configured for the C++11 standard.

**Option B — Build script**

Double-click `build.bat`, or run it from the project directory:

```powershell
.\build.bat
```

The script looks for `g++`, compiles `src\airport-project.cpp`, and creates `AirportManagement.exe` in the project folder.

**Option C — Compile manually**

Run this command from the project root:

```powershell
g++ -std=c++11 -Wall -Wextra -o AirportManagement.exe src\airport-project.cpp
```

### 4. Run the application

After a successful build, run:

```powershell
.\run.bat
```

Or launch the executable directly:

```powershell
.\AirportManagement.exe
```

The program opens in a console window. Follow the numbered menu options and enter the requested values. Select `0` to return to the previous menu or exit where that option is provided.

## 📁 Data files

The application stores its records as plain-text files in the **current working directory** (normally the project folder when started with `run.bat`):

| File | Contents |
|---|---|
| `Ticket.txt` | Ticket and flight-related ticket details |
| `passenger.txt` | Passenger information |
| `Pilot.txt` | Pilot information |
| `stewardess.txt` | Stewardess information |
| `Aircraft.txt` | Aircraft information |
| `truck.txt` | Delivery truck information |

These files are created or updated as you use the program. They are excluded by `.gitignore` because they may contain personal information. **Do not commit real names, national identification numbers, dates of birth, or other personal data to a public repository.** Back up the files separately if you need to keep your local records.

## 🧯 Troubleshooting

- **`g++` is not recognized:** Install the MinGW bundle or add its `bin` directory to `PATH`, then open a new terminal.
- **The console layout looks cramped:** Increase the Command Prompt/PowerShell window width; around 120 columns is recommended for the intro.
- **The program cannot find existing records:** Start it from the project folder using `run.bat`, so it reads and writes the text files in the expected location.
- **The Code::Blocks compiler is not selected:** Open **Settings → Compiler → Toolchain executables** and select the MinGW installation directory.

## 📝 Notes and limitations

- This is an educational/demo project, not production airport software.
- Data is stored in plain-text files rather than a database.
- Several fields use fixed-size character arrays and whitespace-delimited input. Keep entries within the expected field lengths and avoid spaces in values where the program reads input with `cin >>`.
- Robust input validation, user authentication, encryption, database transactions, and automated backups are not implemented.
- The animated GIF is a compatibility preview of the console workflow. Build the native Windows executable locally by following the steps above.

## 📂 Repository structure

```text
Airport-Management-System/
├── assets/
│   └── demo.gif
├── src/
│   └── airport-project.cpp
├── .gitignore
├── Airport-Management-System.cbp
├── build.bat
├── run.bat
└── README.md
```

## 📜 License

No license has been added yet. Until a license is included, the repository does not grant blanket permission to reuse, modify, or redistribute the code. Add a `LICENSE` file if you want to specify reuse terms.

---

<div align="center">

## 🎉 Ready for takeoff?

**Pick a menu, manage your airport records, and enjoy the flight!**

🟦 🟩 🟨 🟧 🟥 🟪

*Built with C++, a little patience, and a lot of terminal time.* ☕

**Happy coding & safe travels!** ✈️

</div>
