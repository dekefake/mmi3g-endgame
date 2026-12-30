/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

void decrementNonNegativeA(int *counter) __asm__("FUN_0888630a");
void decrementNonNegativeA(int *counter)
{
    int x = *counter;
    *counter = x > 0 ? x - 1 : 0;
}

void decrementNonNegativeB(int *counter) __asm__("FUN_0896ca54");
void decrementNonNegativeB(int *counter)
{
    int x = *counter;
    *counter = x > 0 ? x - 1 : 0;
}

struct CSmsQueryBuf8 {
    char m_bytes[8];
};
void initSmsQueryBuf8(CSmsQueryBuf8 *b) __asm__("FUN_08962e90");
int runSmsQueryBuf8(char *self, CSmsQueryBuf8 *b) __asm__("FUN_08966394");
void destroySmsQueryBuf8(CSmsQueryBuf8 *b) __asm__("FUN_08962ea6");

int smsQueryWithTemp8(char *self) __asm__("FUN_08966408");
int smsQueryWithTemp8(char *self)
{
    CSmsQueryBuf8 b;
    initSmsQueryBuf8(&b);
    int r = runSmsQueryBuf8(self, &b);
    destroySmsQueryBuf8(&b);
    return r;
}

struct CSmsQueryBuf12 {
    char m_bytes[12];
};
void initSmsQueryBuf12(CSmsQueryBuf12 *b) __asm__("FUN_0907a860");
void runSmsQueryBuf12(char *self, int flag, CSmsQueryBuf12 *b) __asm__("FUN_0895a7dc");
void destroySmsQueryBuf12(CSmsQueryBuf12 *b) __asm__("FUN_0871bb10");

void smsInvokeWithTemp12(char *self) __asm__("FUN_0895a85c");
void smsInvokeWithTemp12(char *self)
{
    CSmsQueryBuf12 b;
    initSmsQueryBuf12(&b);
    runSmsQueryBuf12(self, 0, &b);
    destroySmsQueryBuf12(&b);
}
