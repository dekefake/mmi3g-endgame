/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
class CAppMonSlaveWorkerThread;
class CWgsPosition;
class SRouteSummary;

class CAppMonSlaveWorkerThread {
public:
    CAppMonSlaveWorkerThread &operator=(const CAppMonSlaveWorkerThread &other) __asm__("FUN_08de5d58");

    int m_0[8];
    int m_32;
    short m_36;
    signed char m_38;
    char m_39;
    int m_40;
    int m_44;
    signed char m_48;
};

class CWgsPosition {
public:
    CWgsPosition &operator=(const CWgsPosition &other) __asm__("FUN_081d5bee");

    short m_0;
    char m_2[2];
    int m_4;
    int m_8;
    signed char m_12;
    char m_13;
    short m_14;
};

class SRouteSummary {
public:
    SRouteSummary &operator=(const SRouteSummary &other) __asm__("FUN_081cfdd0");

    int m_0;
    int m_4;
    short m_8;
    short m_10;
};

SRouteSummary &SRouteSummary::operator=(const SRouteSummary &other)
{
    if (&other != this) {
        m_0 = other.m_0;
        m_4 = other.m_4;
        m_8 = other.m_8;
        m_10 = other.m_10;
    }
    return *this;
}

CWgsPosition &CWgsPosition::operator=(const CWgsPosition &other)
{
    if (&other != this) {
        m_0 = other.m_0;
        m_4 = other.m_4;
        m_8 = other.m_8;
        m_12 = other.m_12;
        m_14 = other.m_14;
    }
    return *this;
}

CAppMonSlaveWorkerThread &CAppMonSlaveWorkerThread::operator=(const CAppMonSlaveWorkerThread &other)
{
    if (this != &other) {
        m_32 = other.m_32;
        m_36 = other.m_36;
        m_38 = other.m_38;
        m_40 = other.m_40;
        m_44 = other.m_44;
        m_48 = other.m_48;
    }
    return *this;
}
