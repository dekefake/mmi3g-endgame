/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZdlPv=0x0807e414 _ZN19CASWDLDownloadStateD0Ev=0x08689ee4 _ZN9CSwdlLockC1EP10CSwdlMutex=0x086eb0e4 _ZN9CSwdlLockD1Ev=0x086eb108 _ZTV19CASWDLDownloadState=0x095bdc04 */
#pragma interface

class CSwdlMutex;

class CASWDLDownloadState {
public:
    virtual ~CASWDLDownloadState();
    int isSelected() __asm__("FUN_08689f24");
    int isStarted() __asm__("FUN_08689f58");
    void setSelected(int) __asm__("FUN_08689fc4");
    void setStarted(int value) __asm__("FUN_08689fec");
    void setFinished(int value) __asm__("FUN_0868a04c");
    int isFinished() __asm__("FUN_0868a084");
    int isCancelled() __asm__("FUN_0868a0fc");

    int m_value;
    int m_value2;
    int m_pad;
    int m_value3;
    int m_value4;
    CSwdlMutex *m_swdlMutex;
    int m_value5;
};

class CSwdlLock {
public:
    CSwdlLock(CSwdlMutex *);
    ~CSwdlLock();

    int m_pad[2];
};

CASWDLDownloadState::~CASWDLDownloadState()
{
    CSwdlLock swdlLock(m_swdlMutex);
}

int CASWDLDownloadState::isSelected()
{
    CSwdlLock swdlLock(m_swdlMutex);
    return m_value;
}

int CASWDLDownloadState::isStarted()
{
    CSwdlLock swdlLock(m_swdlMutex);
    return m_value2;
}

void CASWDLDownloadState::setSelected(int)
{
    CSwdlLock swdlLock(m_swdlMutex);
}

void CASWDLDownloadState::setStarted(int value)
{
    CSwdlLock swdlLock(m_swdlMutex);
    m_value3 = value;
}

void CASWDLDownloadState::setFinished(int value)
{
    CSwdlLock swdlLock(m_swdlMutex);
    m_value4 = value;
}

int CASWDLDownloadState::isFinished()
{
    CSwdlLock swdlLock(m_swdlMutex);
    return m_value4;
}

int CASWDLDownloadState::isCancelled()
{
    CSwdlLock swdlLock(m_swdlMutex);
    return m_value5;
}
