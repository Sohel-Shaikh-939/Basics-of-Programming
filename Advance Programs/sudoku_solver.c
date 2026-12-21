
#include <stdio.h>

int isSafe(int sudoku[9][9], int row, int col, int num)
{
    // Check row
    for (int i = 0; i < 9; i++)
    {
        if (sudoku[row][i] == num)
            return 0;
    }

    // Check column
    for (int i = 0; i < 9; i++)
    {
        if (sudoku[i][col] == num)
            return 0;
    }

    // Check 3x3 box
    int startRow = (row / 3) * 3;
    int startCol = (col / 3) * 3;

    for (int i = startRow; i < startRow + 3; i++)
    {
        for (int j = startCol; j < startCol + 3; j++)
        {
            if (sudoku[i][j] == num)
                return 0;
        }
    }

    return 1;
}

int solveSudoku(int sudoku[9][9])
{
    for (int row = 0; row < 9; row++)
    {
        for (int col = 0; col < 9; col++)
        {
            // Find empty cell
            if (sudoku[row][col] == 0)
            {
                // Try numbers from 1 to 9
                for (int num = 1; num <= 9; num++)
                {
                    if (isSafe(sudoku, row, col, num))
                    {
                        sudoku[row][col] = num;

                        if (solveSudoku(sudoku))
                            return 1;

                        // Backtrack
                        sudoku[row][col] = 0;
                    }
                }

                return 0;
            }
        }
    }

    return 1;
}

void printSudoku(int sudoku[9][9])
{
    for (int i = 0; i < 9; i++)
    {
        for (int j = 0; j < 9; j++)
        {
            printf("%d ", sudoku[i][j]);
        }
        printf("\n");
    }
}

int main()
{
    int sudoku[9][9] = {
        {5, 3, 0, 0, 7, 0, 0, 0, 0},
        {6, 0, 0, 1, 9, 5, 0, 0, 0},
        {0, 9, 8, 0, 0, 0, 0, 6, 0},
        {8, 0, 0, 0, 6, 0, 0, 0, 3},
        {4, 0, 0, 8, 0, 3, 0, 0, 1},
        {7, 0, 0, 0, 2, 0, 0, 0, 6},
        {0, 6, 0, 0, 0, 0, 2, 8, 0},
        {0, 0, 0, 4, 1, 9, 0, 0, 5},
        {0, 0, 0, 0, 8, 0, 0, 7, 9}};

    if (solveSudoku(sudoku))
    {
        printf("Solved Sudoku:\n");
        printSudoku(sudoku);
    }
    else
    {
        printf("No solution exists.\n");
    }

    return 0;
}
