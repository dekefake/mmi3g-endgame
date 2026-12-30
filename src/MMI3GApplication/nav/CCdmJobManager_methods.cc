/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN12CCdmFileNameC1Ev=0x08e91208 */
class SData;

class SData2 {
public:
    char m_data[4];
};

class CCdmJobManager {
public:
    void waitForJob() __asm__("FUN_08e90c00");

    char m_unused0[4];
    int m_4;
    char m_unused8[8];
    SData2 m_16;
};

class CCdmFileName {
public:
    CCdmFileName();
    int clear() __asm__("FUN_08e911c4");

    char m_unused0[768];
    int m_768;
    int m_772;
};

class CCdmRIMMember {
public:
    int doNavTime() __asm__("FUN_08e9146c");

    int m_0;
    int m_4;
};

class CCdmMultiDatabaseAccessOps {
public:
    void eject(int driver, int root) __asm__("FUN_08e91794");
};

extern short g_value __asm__("d_0987991e");
extern SData g_data __asm__("d_09a5bbe4");
extern const char s_multiDatabaseAccessDoesNot[] __asm__("s_09879f40");
extern const char s_cdmIsoResetRoot[] __asm__("s_0987a300");

int waitForSignal(int, SData2 *) __asm__("FUN_08e85a60");
int forwardCNavService_3_6(CCdmRIMMember *) __asm__("FUN_081fca78");
int forwardCNavService_3_7() __asm__("FUN_081fca94");
int rgTrace(SData *, const char *, int) __asm__("FUN_08e832b0");
void clearIsoDisc(int, const char *) __asm__("FUN_08e92320");
int resetIsoRoot(int driver) __asm__("FUN_08e92394");

void CCdmJobManager::waitForJob()
{
    m_4 = 3;
    waitForSignal(g_value, &m_16);
}

CCdmFileName::CCdmFileName()
    : m_768(0), m_772(0)
{
    clear();
}

int CCdmRIMMember::doNavTime()
{
    m_0 = forwardCNavService_3_6(this);
    int result = forwardCNavService_3_7();
    m_4 = result;
    return result;
}

void CCdmMultiDatabaseAccessOps::eject(int driver, int root)
{
    rgTrace(&g_data, s_multiDatabaseAccessDoesNot, root);
}

int resetIsoRoot(int driver)
{
    clearIsoDisc(driver, s_cdmIsoResetRoot);
    return 0;
}
