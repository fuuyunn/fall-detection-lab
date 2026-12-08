#include <iostream>
#include <cmath>
using namespace std;

int main()
{
    int n;
    double sensor[1000][3];
    double acceleration[1000];

    cin >> n;
    for (int i = 0; i < n; i++)
    {
        cin >> sensor[i][0] >> sensor[i][1] >> sensor[i][2];
    }
    for (int i = 0; i < n; i++)
    {
        acceleration[i] = sqrt(sensor[i][0] * sensor[i][0] + sensor[i][1] * sensor[i][1] + sensor[i][2] * sensor[i][2]);
    }

    // TODO 3：遍历数组，寻找最大合加速度
    double Maxa = acceleration[0];
    for (int i = 1; i < n; i++)
    {
        if (acceleration[i] > Maxa)
        {
            Maxa = acceleration[i];
        }
    }

    // TODO 4：根据阈值输出检测结果
    /*
    double yuzhi = 2.5;
    if (Maxa >= yuzhi)
    {
         cout << "FALL" << endl;
    }
    else
    {
         cout << "NORMAL" << endl;
    }
    */
    bool fall = false;

    for (int i = 0; i < n - 4; i++)
    {
        if (acceleration[i] >= 0.5 || acceleration[i + 1] < 2.5)
        {
            continue;
        }

        int j = i + 2;
        for (; j < i + 5; j++)
        {
            if (acceleration[j] < 0.8 || acceleration[j] > 1.2)
            {
                break;
            }
        }
        if(j == i + 5)
        {
            fall = true;
        }
    }

    if (!fall)
    {
        cout << "NORMAL" << endl;
    }
    else
    {
        cout << "FALL" << endl;
    }
    return 0;
}