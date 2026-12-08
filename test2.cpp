#include <iostream>
#include <cmath>
using namespace std;

int main()
{
    int n;
    double sensor[1000][3];
    double acceleration[1000];

    cin >> n;

    // TODO 1：输入三轴加速度数据
    for (int i = 0; i < n; i++)
    {
        cin >> sensor[i][0] >> sensor[i][1] >> sensor[i][2];
    }

    // TODO 2：计算每个采样点的合加速度
    // 将计算结果保存到acceleration数组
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
    double yuzhi = 2.5;
    if (Maxa >= yuzhi)
    {
        cout << "FALL" << endl;
    }
    else
    {
        cout << "NORMAL" << endl;
    }

    return 0;
}
