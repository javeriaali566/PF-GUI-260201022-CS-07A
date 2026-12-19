#include "raylib.h"
#include <string>
using namespace std;

// ----- Student details: EDIT THESE -----
string studentName = "Javeria Ali Raja";
string regNumber   = "260201022";
string section     = "CS 07-A";

// ----- Card text -----
string title     = "LOLLIPOP";
string theme     = "Theme: Candy Pixel Art";
string cardLabel = "Pixel Art Gallery Card";

const int ROWS = 24;
const int COLUMNS = 24;
const int COLOR_COUNT = 9;
const int CELL = 20;

// 2D array: each number is a color code
int art[ROWS][COLUMNS] = {
    {0,0,0,0,0,0,0,0,0,0,0,1,1,0,0,0,0,0,0,0,0,0,0,0},
    {0,0,0,0,0,0,0,0,1,1,1,5,5,1,1,1,0,0,0,0,0,0,0,0},
    {0,0,0,0,0,0,0,1,5,5,2,2,2,2,5,5,1,0,0,0,0,0,0,0},
    {0,0,0,0,0,0,1,5,2,2,5,5,5,5,2,2,5,1,0,0,0,0,0,0},
    {0,0,0,0,0,1,5,2,5,5,4,4,4,4,5,5,2,5,1,0,0,0,0,0},
    {0,0,0,0,0,1,5,2,5,4,3,3,3,3,4,5,2,5,1,0,0,0,0,0},
    {0,0,0,0,0,1,2,5,4,3,3,2,2,3,3,4,5,2,1,0,0,0,0,0},
    {0,0,0,0,1,5,2,5,4,3,2,6,6,2,3,4,5,2,5,1,0,0,0,0},
    {0,0,0,0,1,5,2,5,4,3,2,6,6,2,3,4,5,2,5,1,0,0,0,0},
    {0,0,0,0,0,1,2,5,4,3,3,2,2,3,3,4,5,2,1,0,0,0,0,0},
    {0,0,0,0,0,1,5,2,5,4,3,3,3,3,4,5,2,5,1,0,0,0,0,0},
    {0,0,0,0,0,1,5,2,5,5,4,4,4,4,5,5,2,5,1,0,0,0,0,0},
    {0,0,0,0,0,0,1,5,2,2,5,5,5,5,2,2,5,1,0,0,0,0,0,0},
    {0,0,0,0,0,0,0,1,5,5,2,2,2,2,5,5,1,0,0,0,0,0,0,0},
    {0,0,0,0,0,0,0,0,1,1,1,5,5,1,1,1,0,0,0,0,0,0,0,0},
    {0,0,0,0,0,0,0,0,0,0,0,7,8,0,0,0,0,0,0,0,0,0,0,0},
    {0,0,0,0,0,0,0,0,0,0,0,7,8,0,0,0,0,0,0,0,0,0,0,0},
    {0,0,0,0,0,0,0,0,0,0,0,7,8,0,0,0,0,0,0,0,0,0,0,0},
    {0,0,0,0,0,0,0,0,0,0,0,7,8,0,0,0,0,0,0,0,0,0,0,0},
    {0,0,0,0,0,0,0,0,0,0,0,7,8,0,0,0,0,0,0,0,0,0,0,0},
    {0,0,0,0,0,0,0,0,0,0,0,7,8,0,0,0,0,0,0,0,0,0,0,0},
    {0,0,0,0,0,0,0,0,0,0,0,7,8,0,0,0,0,0,0,0,0,0,0,0},
    {0,0,0,0,0,0,0,0,0,0,0,7,8,0,0,0,0,0,0,0,0,0,0,0},
    {0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0}
};

// 1D string array: color names, same order as the codes
string colorNames[COLOR_COUNT] = {
    "Background", "Outline", "Red", "Orange", "Yellow",
    "Green", "White", "Stick", "Stick Shadow"
};

int colorTotals[COLOR_COUNT] = {0};

// switch-based color mapper
Color getColor(int code) {
    switch (code) {
        case 0:  return Color{30, 32, 48, 255};
        case 1:  return Color{120, 30, 90, 255};
        case 2:  return Color{225, 45, 60, 255};
        case 3:  return Color{245, 140, 35, 255};
        case 4:  return Color{255, 215, 60, 255};
        case 5:  return Color{70, 170, 90, 255};
        case 6:  return Color{255, 255, 255, 255};
        case 7:  return Color{225, 195, 150, 255};
        case 8:  return Color{165, 125, 85, 255};
        default: return BLACK;
    }
}

// scan the 2D array and count every color
void countColors() {
    for (int r = 0; r < ROWS; r++) {
        for (int c = 0; c < COLUMNS; c++) {
            colorTotals[art[r][c]]++;
        }
    }
}

void drawBox(int x, int y, int w, int h) {
    DrawRectangle(x, y, w, h, Color{255, 248, 235, 255});
    DrawRectangleLines(x, y, w, h, MAROON);
}

int main() {
    InitWindow(900, 700, "Pixel Art Gallery Card");
    countColors();

    while (!WindowShouldClose()) {
        BeginDrawing();
        ClearBackground(Color{245, 222, 179, 255});

        // Box 1: outer frame
        DrawRectangleLines(10, 10, 880, 680, MAROON);

        // Box 2: header
        drawBox(25, 25, 850, 80);
        DrawText(title.c_str(), 355, 35, 36, MAROON);
        DrawText(theme.c_str(), 350, 77, 18, DARKGRAY);

        // Box 3: canvas
        drawBox(25, 120, 520, 500);
        for (int r = 0; r < ROWS; r++) {
            for (int c = 0; c < COLUMNS; c++) {
                int x = 45 + c * CELL;
                int y = 130 + r * CELL;
                DrawRectangle(x, y, CELL, CELL, getColor(art[r][c]));
                DrawRectangleLines(x, y, CELL, CELL, DARKGRAY);
            }
        }

        // Box 4: legend and stats
        drawBox(560, 120, 315, 500);
        DrawText("COLOR LEGEND", 580, 132, 20, MAROON);
        int colorsUsed = 0;
        for (int i = 0; i < COLOR_COUNT; i++) {
            int y = 164 + i * 32;
            DrawRectangle(580, y, 22, 22, getColor(i));
            DrawRectangleLines(580, y, 22, 22, BLACK);
            DrawText(colorNames[i].c_str(), 612, y + 3, 18, BLACK);
            DrawText(TextFormat("%d", colorTotals[i]), 820, y + 3, 18, BLACK);
            if (colorTotals[i] > 0) colorsUsed++;
        }
        int totalCells = ROWS * COLUMNS;
        int artworkPixels = totalCells - colorTotals[0];
        DrawText(TextFormat("Total Cells: %d", totalCells), 580, 534, 18, BLACK);
        DrawText(TextFormat("Artwork Pixels: %d", artworkPixels), 580, 560, 18, BLACK);
        DrawText(TextFormat("Colors Used: %d", colorsUsed), 580, 586, 18, BLACK);

        // Box 5: footer
        drawBox(25, 635, 850, 40);
        string footer = "Name: " + studentName + " | Reg No: " + regNumber +
                        " | Section: " + section + " | " + cardLabel;
        DrawText(footer.c_str(), 40, 646, 18, BLACK);

        EndDrawing();
    }

    CloseWindow();
    return 0;
}
