/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN11CSwdlSignalC1Eii=0x08c7b6b0 _ZN11CSwdlSignalD1Ev=0x08c7b570 _ZN14CSwdlSemaphoreC1Eii=0x08c7b684 _ZN14CSwdlSemaphoreD1Ev=0x08c83c1c */
class CSwdlSemaphore {
public:
    CSwdlSemaphore(int value, int isShared);
    ~CSwdlSemaphore();

private:
    int m_data[10];
};

class CSwdlSignal {
public:
    CSwdlSignal(int value, int isShared);
    ~CSwdlSignal();

private:
    CSwdlSemaphore m_request;
    CSwdlSemaphore m_reply;
    bool m_isSet;
};

CSwdlSignal::CSwdlSignal(int value, int isShared) : m_request(value, isShared), m_reply(value, isShared), m_isSet(false)
{
}

CSwdlSignal::~CSwdlSignal()
{
}
