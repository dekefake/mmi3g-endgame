/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CDeviceDispatcher;
class CTcpSocketStreamTarget;

class CCOMConnectionObject {
public:
    int vf18() const __asm__("FUN_08c76f14");
    int vf24() const __asm__("FUN_08c76f46");
};

class CCOMConnectionWorker {
public:
    void vf0c() __asm__("FUN_08c76aec");

    int m_0[2];
    CDeviceDispatcher *m_8;
    int m_12;
};

class CDeviceDispatcher {
public:
    void close() __asm__("FUN_08c76e1c");
};

class CTcpSocketStream {
public:
    void vf20() __asm__("FUN_08c77048");
    void vf0c() __asm__("FUN_08c7717c");

    int m_0[2];
    CTcpSocketStreamTarget *m_8;
};

class CTcpSocketStreamTarget {
public:
    virtual void vf00() = 0;
    virtual void vf04() = 0;
    virtual void vf08() = 0;
    virtual int vf0c() = 0;
};

void CCOMConnectionWorker::vf0c()
{
    m_12 = 0;
    m_8->close();
}

int CCOMConnectionObject::vf18() const
{
    return 1000;
}

int CCOMConnectionObject::vf24() const
{
    return 0;
}

void CTcpSocketStream::vf20()
{
    m_8->vf0c();
}

void CTcpSocketStream::vf0c()
{
}
