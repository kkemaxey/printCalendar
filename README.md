# 📅 Annual Calendar Generator 📅

> A specialized C++ utility designed to calculate and render a mathematically accurate calendar for any year following 1800. This system uses discrete structures logic to determine day-of-the-week offsets without relying on prohibited external formulas.

## 🎮 How to Play
* **Initialize the System**: Enter any year greater than 1800 when prompted by the system.
* **View the Output**: The program generates a complete 12-month calendar in a clean, single-column format.
* **Structural Alignment**: Observe the precise formatting where month and year headings are centered while numerical dates are right-aligned.
* **Algorithmic Calculation**: The engine calculates the first day of the year based on the anchor date of **January 1, 1800 (Wednesday)**.

## ✨ Features
* **Custom Date Logic**: Implements a manual algorithmic approach to determine the "first day" of any given year rather than using pre-made web formulas.
* **Independent Implementation**: Designed using original logic to satisfy strict academic integrity requirements regarding shared code.
* **Precise Formatting**: Utilizes specific spacing and alignment to ensure the grid perfectly matches the required structural output provided in the example.
* **Standard Library Constraints**: Built using only the most essential headers (<iostream>, <string>, and <iomanip>) to ensure compliance.
* **Single-Column Rendering**: Prints all twelve months in a continuous vertical stream with single-line breaks between months.

## 🛠️ Tech Stack
* **Language**: C++.
* **Logic**: Discrete Structures & Algorithmic Time Calculation.
* **Allowed Dependencies**: 
    * `<iostream>`: For standard input/output.
    * `<string>`: For month and heading manipulation.
    * `<iomanip>`: For strict grid alignment and spacing.

## 🚀 Quick Start

### Compilation

If you have the files locally and the g++ compiler, first navigate to the file location and just run `g++ main.cpp -o [your_desired_file_name].exe`

To clone and run locally:
```bash
git clone https://github.com
cd printCalendar
