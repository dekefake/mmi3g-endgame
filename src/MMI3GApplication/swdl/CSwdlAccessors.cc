/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
class CASWDLManagerStates;
class CSwdlDeviceJob;
class CSwdlFlash;
class CSwdlFlashCount;
class CSwdlHandle;
class CSwdlString;
class CSwdlStringItem;

class CSwdlString {
public:
    int isEmpty() const __asm__("FUN_08609c70");

    CSwdlStringItem *m_0;
};

class CSwdlStringItem {
public:
    int m_0[3];
    int m_12;
};

class CASWDLManagerStates {
public:
    bool isActive(int state) __asm__("FUN_086cc5e0");
};

class CSwdlDeviceJob {
public:
    int prepare() __asm__("FUN_086dadb0");

    int m_0[14];
    int m_56;
};

class CSwdlFlashCount {
public:
    int value() const { return m_value; }

    int m_value;
};

class CSwdlFlash {
public:
    bool isState() __asm__("FUN_086eb2e8");

    int m_0[30];
    CSwdlFlashCount m_120;
};

class CSwdlHandle {
public:
    int isOpen() const __asm__("FUN_086edbc6");

    int m_0;
};

int CSwdlString::isEmpty() const
{
    return !m_0->m_12;
}

bool CASWDLManagerStates::isActive(int state)
{
    return (state == 3) | (state == 5) || (state == 6) | (state == 10);
}

int CSwdlDeviceJob::prepare()
{
    return !m_56;
}

bool CSwdlFlash::isState()
{
    return !m_120.value();
}

int CSwdlHandle::isOpen() const
{
    if (m_0 == 2)
        return 1;
    return m_0 == 1;
}
