#include <iostream>
using namespace std;

int main()
{
    int image[100][100];
    int m, n;

    cin >> m >> n;
    for (int i = 0; i < m; i++)
    {
        for (int j = 0; j < n; j++)
        {
            cin >> image[i][j];
        }
    }

    int minRow = m;
    int maxRow = -1;
    int minCol = n;
    int maxCol = -1;

    // TODO 2：遍历二维数组
    for (int i = 0; i < m; i++)
    {
        for (int j = 0; j < n; j++)
        {
            if (image[i][j] == 1)
            {
                if (i < minRow)
                {
                    minRow = i;
                }
                if (i > maxRow)
                {
                    maxRow = i;
                }
                if (j < minCol)
                {
                    minCol = j;
                }
                if (j > maxCol)
                {
                    maxCol = j;
                }
            }
        }
    }

    // TODO 3：判断图像中是否存在人体
    if (maxRow == -1)
    {
        cout << "NO PERSON" << endl;
        return 0;
    }

    // TODO 4：计算人体宽度、高度及宽高比
    double height = maxRow - minRow + 1;
    double width = maxCol - minCol + 1;
    double r = width / height;

    // TODO 5：根据宽高比输出检测结果
    if (r >= 1.5)
    {
        cout << "FALL" << endl;
    }
    else
    {
        cout << "NORMAL" << endl;
    }

    return 0;
}