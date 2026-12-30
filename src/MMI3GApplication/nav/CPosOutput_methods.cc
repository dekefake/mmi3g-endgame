/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN10CPosOutputC1Ev=0x08ee0e70 memset=0x0804b7cc */
#pragma interface

class SData5;
class SData2;
class SData3;
class SData;

class CTmcTraceStream {
public:
    int init(SData5 *, int) __asm__("FUN_08269214");

    char m_data0[8];
};

class SData5 {
public:
    char m_data[4];
};

class CTmcTraceStream2 {
public:
    int init2() __asm__("FUN_08edeea0");

    CTmcTraceStream m_0;
    SData5 m_8;
};

class CPosOutput {
public:
    CPosOutput();
    int update() __asm__("FUN_08ee0e2c");
    void prepare() __asm__("FUN_08ee20b0");

    char m_unused0[484];
    char m_484[92];
    char m_576[20];
};

class CISPosBasket {
public:
    int clearStart() __asm__("FUN_08ee2190");

    short m_0;
};

class CPosMessages {
public:
    void query(int time) __asm__("FUN_08ee2270");
};

class CPosDatabase {
public:
    void reset() __asm__("FUN_08ee2870");
    void init3() __asm__("FUN_08ee2890");

    char m_unused0[96];
    int m_96;
};

class CISPosFaltMan {
public:
    void sortFalts(int falts, int amount, int size, int value) __asm__("FUN_08ee52f8");
};

class CISPosMainObjMember6508 {
public:
    int value() __asm__("FUN_08ee2260");

    char m_data[4];
};

class SData6 {
public:
    char m_unused0[6508];
    CISPosMainObjMember6508 m_6508;
};

class CISPosFaltKlmnRangeCleanup {
public:
    int cleanup() __asm__("FUN_08eeedd8");

    char m_data0[8];
};

class CISPosFaltRelValCleanup {
public:
    int cleanup2() __asm__("FUN_08eeebf4");

    char m_data0[8];
};

class CISPosFaltDoubleCleanup {
public:
    int cleanup3() __asm__("FUN_08eeec74");

    char m_data0[8];
};

class CISPosFaltLimitCleanup {
public:
    int cleanup4() __asm__("FUN_08eeeed4");

    char m_data0[8];
};

class CISPosFaltWaitCleanup {
public:
    int cleanup5() __asm__("FUN_08eef00c");

    char m_data0[8];
};

class CISPosFaltUturnCleanup {
public:
    int cleanup6() __asm__("FUN_08eef0cc");

    char m_data0[8];
};

class CISPosFaltZombieCleanup {
public:
    int cleanup7() __asm__("FUN_08eef1a4");

    char m_data0[8];
};

class CISPosFaltStartupCleanup {
public:
    int cleanup8() __asm__("FUN_08eef228");

    char m_data[4];
};

class SData4 {
public:
    char m_unused0[5536];
    CISPosFaltKlmnRangeCleanup m_5536;
    CISPosFaltRelValCleanup m_5544;
    CISPosFaltDoubleCleanup m_5552;
    CISPosFaltLimitCleanup m_5560;
    CISPosFaltWaitCleanup m_5568;
    CISPosFaltUturnCleanup m_5576;
    CISPosFaltZombieCleanup m_5584;
    CISPosFaltStartupCleanup m_5592;
};

class CISPosCar {
public:
    int isDrivingLeft() __asm__("FUN_08ee0cd8");

    char m_data[4];
};

class SData7 {
public:
    char m_unused0[7216];
    CISPosCar m_7216;
};

class SData8 {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1c();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
    virtual void vf2c();
    virtual void vf30();
    virtual void vf34();
    virtual SData *vf38();
};

class SData {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual int vf10(int);
};

extern SData2 g_data __asm__("d_09d2ab48");
extern const char s_sOPINITLu[] __asm__("s_09917600");
extern const char s_sOPVERSIONS[] __asm__("s_09917610");
extern SData3 g_data2 __asm__("d_09d2aac4");

extern "C" {
void *memset(void *dst, int value, unsigned size);
}

SData6 *getPosition(CPosOutput *) __asm__("FUN_08ee8698");
int rgTrace(SData2 *, const char *, int) __asm__("FUN_08e832b0");
int getSobVersion() __asm__("FUN_08ee931c");
int writeBasket(int, SData3 *, int) __asm__("FUN_08e82b04");
int getBasketCounter(int) __asm__("FUN_08e82c70");
int navSleep(unsigned short) __asm__("FUN_08e880d8");
int sortEntries(int, int, int, int) __asm__("FUN_09388e40");
int cleanup9(SData4 *object) __asm__("FUN_08ee5ac8");
int isDrivingLeft2(SData7 *position, SData8 *path) __asm__("FUN_08ee6120");

int CTmcTraceStream2::init2()
{
    return m_0.init(&m_8, 512);
}

CPosOutput::CPosOutput()
{
    memset(this, 0, 484);
    memset(m_484, 0, 92);
    memset(m_576, 0, 20);
    update();
}

void CPosOutput::prepare()
{
    rgTrace(&g_data, s_sOPINITLu, getPosition(this)->m_6508.value());
    rgTrace(&g_data, s_sOPVERSIONS, getSobVersion());
}

int CISPosBasket::clearStart()
{
    writeBasket(2, &g_data2, 1);
    int result = getBasketCounter(2);
    m_0 = result;
    return result;
}

void CPosMessages::query(int time)
{
    navSleep(time);
}

void CPosDatabase::init3()
{
    reset();
    m_96 = 0;
}

void CISPosFaltMan::sortFalts(int falts, int amount, int size, int value)
{
    sortEntries(falts, amount, size, value);
}

int cleanup9(SData4 *object)
{
    object->m_5536.cleanup();
    object->m_5544.cleanup2();
    object->m_5552.cleanup3();
    object->m_5560.cleanup4();
    object->m_5568.cleanup5();
    object->m_5576.cleanup6();
    object->m_5584.cleanup7();
    return object->m_5592.cleanup8();
}

int isDrivingLeft2(SData7 *position, SData8 *path)
{
    int result = position->m_7216.isDrivingLeft();
    SData *data = path->vf38();
    return data->vf10(result);
}
