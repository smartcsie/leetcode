//ä¸éœ€è¦è™•ç†æ¯ä¸€å€‹level
int top = 0;
for(char c : s) {
    if(/* ±ø¥ó¡Gc ­n©M°ïÅ|³»ºİ s[top-1] ©è®ø */) top--;
    else s[top++] = c;
}
s.resize(top);
