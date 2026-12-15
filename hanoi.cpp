#include <iostream>
using namespace std;

// 參數順序：(盤子數量, 起點, 終點, 暫存點)
void solveHT(int count, char source, char destination, char spare)
{
    if (count == 1)
    {
        cout << "將盤子從 " << source << " 移到 " << destination << '\n';
    }
    else
    {
        solveHT(count - 1, source, spare, destination);

        cout << "將盤子從 " << source << " 移到 " << destination << '\n';

        solveHT(count - 1, spare, destination, source);
    }
}

int main()
{
    int count = 3;
    cout << "河內塔移動步驟 (共 " << count << " 個盤子)：\n";

    solveHT(count, 'A', 'C', 'B');

    return 0;
}
