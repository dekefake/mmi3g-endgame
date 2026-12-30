/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN14CDebprotOutputC1EP8SDebprot=0x08e83614 _ZN14CDebprotOutputD1Ev=0x08e83698 */
class CDebprotStream;
class SNavPoint;

class SDebprot {
public:
};

class CNavTraceChannel : public SDebprot {
public:
};

class CDebprotOutput {
public:
    CDebprotOutput(SDebprot *);
    ~CDebprotOutput();
    CDebprotStream *getStream() __asm__("FUN_08e82d30");

    int m_pad[26];
};

class FindLinkFunction {
public:
    FindLinkFunction(const FindLinkFunction &);
};

extern const char sSs[] __asm__("d_09a1e65c");

int rgTraceEnabled(void *) __asm__("FUN_08e8319c");
void printStreamData(CDebprotStream *, const void *, int) __asm__("FUN_093888e4");
int findNamedWay(SNavPoint *, int, const char *, const char *, unsigned &, unsigned &, int, FindLinkFunction *) __asm__("FUN_0938c5d4");
void traceMemory(CNavTraceChannel &navTraceChannel, const void *value, int value2) __asm__("FUN_09388980");
int findStreetsNear(SNavPoint *navPoint, int value, const char *text, unsigned &value2, unsigned &value3, int value4, FindLinkFunction findLinkFunction) __asm__("FUN_0938c7b8");

void traceMemory(CNavTraceChannel &navTraceChannel, const void *value, int value2)
{
    if (rgTraceEnabled(&navTraceChannel)) {
        CDebprotOutput debprotOutput(&navTraceChannel);
        printStreamData(debprotOutput.getStream(), value, value2);
    }
}

int findStreetsNear(SNavPoint *navPoint, int value, const char *text, unsigned &value2, unsigned &value3, int value4, FindLinkFunction findLinkFunction)
{
    return findNamedWay(navPoint, value, text, sSs, value2, value3, value4, &findLinkFunction);
}
