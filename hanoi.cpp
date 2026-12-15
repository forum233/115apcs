#include <iostream>
using namespace std;

// 完全對應圖片的參數順序：(盤子數量, 起點, 終點, 暫存點)
void solveHT(int count, char source, char destination, char spare)
{
    if (count == 1)
    {
        cout << "將盤子從 " << source << " 移到 " << destination << '\n';
    }
    else
    {
        // 1. 將上面 count - 1 個盤子從 source 移到 spare（借用 destination 當暫存）
        solveHT(count - 1, source, spare, destination);

        // 2. 將最底下的 1 個盤子從 source 直接移到 destination
        solveHT(1, source, destination, spare);

        // 3. 將 spare 上的 count - 1 個盤子移到 destination（借用 source 當暫存）
        solveHT(count - 1, spare, destination, source);
    }
}

int main()
{
    int count = 3; // 設定盤子數量
    cout << "河內塔移動步驟 (共 " << count << " 個盤子)：\n";

    // 呼叫格式：solveHT(數量, 起點 A, 終點 C, 暫存點 B)
    solveHT(count, 'A', 'C', 'B');

    return 0;
}
