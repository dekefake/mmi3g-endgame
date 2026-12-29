/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV17CNavRouteGRMQueue=0x0941337c _ZN14CMrdRingReaderD2Ev=0x08e45ee4 _ZN17CNavRouteGRMQueueD1Ev=0x081eb7b0 _ZN17CNavRouteGRMQueueD0Ev=0x081eb778 _ZdlPv=0x0807e414 */

#pragma interface

class CMrdRingReader {
public:
    virtual ~CMrdRingReader();
};

class CNavRouteGRMQueue : public CMrdRingReader {
public:
    virtual ~CNavRouteGRMQueue();
    void release(int value7) __asm__("FUN_081eb708");
};

CNavRouteGRMQueue::~CNavRouteGRMQueue()
{
    release(1);
}
