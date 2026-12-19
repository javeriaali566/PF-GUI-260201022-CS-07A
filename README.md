# PF-GUI-260201022-CS-07A
# Lollipop Pixel Art Card
This program shows a lollipop made of small colored squares.
It is written in C++ using the Raylib library.
## My Details
Name: JAVERIA ALI RAJA
Reg No: 260201022
Section: CS 07-A
## What You See
The top shows the title and theme.
The left side shows the lollipop.
The right side shows the colors, how many squares use each color, and the totals.
The bottom shows my details.
## How It Works
The picture is saved in a 2D array of numbers.
Each number means one color.
A switch picks the color for each number.
Loops draw the squares one by one.
The program also counts the squares of each color.
    
## How to Run
    x86_64-w64-mingw32-g++ lollipop.cpp -o lollipop.exe -I raylib/src -L raylib/src -lraylib -lopengl32 -lgdi32 -lwinmm -static
    ./lollipop.exe
