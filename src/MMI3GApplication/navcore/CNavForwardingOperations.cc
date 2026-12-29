/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing */
/* asmtree-syms: .LC0=0x09427e90 */

struct NavcoreObject2;

struct NavcoreObject2 {
    int m_0;
    char m_4[4];
};

void encodeToText(void *, int, void *, int) __asm__("FUN_08e7c978");
void traceInfo(const char *, void *) __asm__("FUN_08e830f0");

void flushDump(NavcoreObject2 *line) __asm__("FUN_0824d4e0");

void flushDump(NavcoreObject2 *line)
{
    int value;
    int data[20];

    value = line->m_0;
    if (value) {
        encodeToText(data, 77, line->m_4, value);
        traceInfo("~TMC EK %s\n", data);
    }
    line->m_0 = 0;
}
