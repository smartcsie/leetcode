static bool isVowel(char c) {
    unsigned d = (c | 0x20) - 'a';             // 轉小寫後的字母序號
    return d < 26 && ((0x104111 >> d) & 1);    // bit 0,4,8,14,20 = a,e,i,o,u
}
