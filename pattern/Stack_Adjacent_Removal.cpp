// ============================================================
// Stack：相鄰消除（Adjacent Removal）
// 適用：掃描字串，若「堆疊頂端」與「目前字元」湊成可消除的組合，
//       就彈出頂端、不推入目前字元；否則推入。
// 例題：1047 / 2696 / 1544 / 3174 / 2390
// 時間 O(N)，空間 O(1)（原地）或 O(N)（另開 stack）
// ============================================================

// ---------- 版本 1：原地（用字串前段當 stack，top = 大小 = 下一個寫入位置）----------
// top <= 目前讀取位置，所以寫入不會蓋到還沒讀的字元
string removeInPlace(string s) {
    int top = 0;
    for (char c : s) {                       // 傳值：迴圈中會寫入 s，避免別名
        if (top > 0 && canRemove(s[top - 1], c)) {
            top--;                           // 消除：彈出頂端，c 也不推入
        } else {
            s[top++] = c;                    // 沒消除才推入（一定要 else，否則會又推回去）
        }
    }
    s.resize(top);                           // 只需要長度時直接 return top
    return s;
}

// ---------- 版本 2：另開 stack（不想改輸入時）----------
string removeWithStack(const string& s) {
    string st;                               // string 當 stack：push_back / pop_back / back
    for (char c : s) {
        if (!st.empty() && canRemove(st.back(), c)) st.pop_back();
        else st.push_back(c);
    }
    return st;
}

// ---------- 消除條件：依題目替換 ----------
// 1047 相同字元相消     : return a == c;
// 2696 "AB" 或 "CD"     : return (a == 'A' && c == 'B') || (a == 'C' && c == 'D');
// 1544 同字母大小寫相消 : return a != c && tolower(a) == tolower(c);   // 或 abs(a - c) == 32
bool canRemove(char a, char c) {
    return a == c;
}

// ---------- 易錯點 ----------
// 1. 消除成功後一定要 else / continue，不能再執行推入
// 2. 判斷前先確認 top > 0（stack 非空）
// 3. 若要重複消除（k 個相同才消，如 1209），stack 要改存 (字元, 連續次數)
