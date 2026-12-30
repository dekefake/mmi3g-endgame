/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: memcpy=0x08049910 */
#pragma interface

class SData2;

class CISPosFalt {
public:
    void enumerate(int value, int maximum) __asm__("FUN_08ee6108");

    char m_unused0[112];
    SData2 *m_112;
};

class SData2 {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual void vf14();
};

class SData3 {
public:
    char m_unused0[4];
    int m_4;
    int m_8;
};

class SData4 {
public:
    char m_unused0[4];
    int m_4;
    int m_8;
};

class SData {
public:
    char m_unused0[4];
    int m_4;
    int m_8;
};

class SData5 {
public:
    char m_unused0[4];
    int m_4;
    int m_8;
};

class CPosSensors {
public:
    int current() __asm__("FUN_08ede53c");
    int addr5776() __asm__("FUN_08edf334");
    int setCalibration(int) __asm__("FUN_08ee0604");

    char m_data[4];
};

class SData6 {
public:
    char m_unused0[7216];
    CPosSensors m_7216;
};

extern const char s_sysReset[] __asm__("s_0987708c");

extern "C" {
void *memcpy(void *dst, const void *src, unsigned size);
}

int exitNavigation(const char *) __asm__("FUN_08e896ec");
void exitAfterFatalError() __asm__("FUN_08e8b9d0");
int writeLongParameter(int, int, int, int) __asm__("FUN_08e9fd8c");
int fillParamC(SData3 *view, int value, int value2) __asm__("FUN_08e9fe18");
int writePointParameter(int, int, int, int) __asm__("FUN_08e9ff60");
int fillParamB(SData4 *view, int value, int value2) __asm__("FUN_08e9ffec");
int writeBlockParameter(int, int, int, int) __asm__("FUN_08ea0374");
int writeBlockParameter2(SData *data, int value, int value2) __asm__("FUN_08ea0400");
int writeTextParameter(int, int, int, int) __asm__("FUN_08ea0430");
int fillParamA(SData5 *view, int value, int value2) __asm__("FUN_08ea04bc");
void copyWay(void *way, void *source) __asm__("FUN_08eccc34");
SData6 *getPosition() __asm__("FUN_08ee8698");
int currentMotion() __asm__("FUN_08edf5e4");
int currentPosition() __asm__("FUN_08edf608");
int setMounting(int yaw, int pitch, int distance) __asm__("FUN_08ee0634");

void exitAfterFatalError()
{
    exitNavigation(s_sysReset);
}

int fillParamC(SData3 *view, int value, int value2)
{
    return writeLongParameter(view->m_8, view->m_4, value, value2);
}

int fillParamB(SData4 *view, int value, int value2)
{
    return writePointParameter(view->m_8, view->m_4, value, value2);
}

int writeBlockParameter2(SData *data, int value, int value2)
{
    return writeBlockParameter(data->m_8, data->m_4, value, value2);
}

int fillParamA(SData5 *view, int value, int value2)
{
    return writeTextParameter(view->m_8, view->m_4, value, value2);
}

void copyWay(void *way, void *source)
{
    memcpy(way, source, 888);
}

int currentMotion()
{
    return getPosition()->m_7216.current();
}

int currentPosition()
{
    return getPosition()->m_7216.addr5776();
}

int setMounting(int yaw, int pitch, int distance)
{
    getPosition()->m_7216.setCalibration(distance);
    return 0;
}

void CISPosFalt::enumerate(int value, int maximum)
{
    m_112->vf14();
}
