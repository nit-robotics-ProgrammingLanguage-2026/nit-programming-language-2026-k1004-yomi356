
#include <stdio.h>

int main(void)
{
    int matrix[3][3];
    int *matrixPointer = &matrix[0][0];
    int row, column;

    // 9個の整数を入力する
    for (int index = 0; index < 9; index++)
    {
        scanf("%d", matrixPointer + index);
    }

    // ポインタを使って行列を転置して出力する
    for (row = 0; row < 3; row++)
    {
        for (column = 0; column < 3; column++)
        {
            printf("%d", *(matrixPointer + column * 3 + row));

            if (column < 2)
                printf(" ");
        }
        printf("\n");
    }

    return 0;
}
