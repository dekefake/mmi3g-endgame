/* asmtree-cflags: -gcc=q3.3 -O2 -fomit-frame-pointer -frename-registers -fno-exceptions -linkonce= */
#pragma interface

struct INvRefCount {
    virtual unsigned long AddRef() = 0;
    virtual unsigned long Release() = 0;
    virtual ~INvRefCount() {}
};

struct INvRefCountImpl : virtual INvRefCount {
    unsigned long m_ulRefCount;
    INvRefCountImpl() : m_ulRefCount(1) {}
};

struct INvDirectoryMonitor : INvRefCount {
};

struct CNvDirectoryMonitor : INvDirectoryMonitor, INvRefCountImpl {
    CNvDirectoryMonitor();
    unsigned long AddRef();
    unsigned long Release();
};

__asm__(".set _ZTV11INvRefCount, 0x082a6894");
__asm__(".set _ZTV19INvDirectoryMonitor, 0x082bcabc - 8");
__asm__(".set _ZTV19CNvDirectoryMonitor, 0x082bca34");
__asm__(".set _ZTT19CNvDirectoryMonitor, 0x082bca78");
__asm__(".global FUN_0822f1a0\n.set FUN_0822f1a0, _ZN19CNvDirectoryMonitorC2Ev");
__asm__(".global FUN_0822f1e0\n.set FUN_0822f1e0, _ZN19CNvDirectoryMonitorC1Ev");

CNvDirectoryMonitor::CNvDirectoryMonitor()
{
}
