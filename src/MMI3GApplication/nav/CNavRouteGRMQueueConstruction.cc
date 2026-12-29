/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV17CNavRouteGRMQueue=0x0941337c _ZN16CRouteRingReaderC2Ev=0x08e45ecc _ZN17CNavRouteGRMQueueC1EP16CSNCNavRouteImpl=0x081eb7e0 */

#pragma interface

class CSNCNavRouteImpl;

class CRouteRingReader {
public:
    CRouteRingReader();
    virtual ~CRouteRingReader();
};

class CNavRouteGRMQueue : public CRouteRingReader {
public:
    CNavRouteGRMQueue(CSNCNavRouteImpl *sncNavRouteImpl);
    virtual ~CNavRouteGRMQueue();
    void init(int value7) __asm__("FUN_081eb708");

private:
    CSNCNavRouteImpl *m_4;
};

CNavRouteGRMQueue::CNavRouteGRMQueue(CSNCNavRouteImpl *sncNavRouteImpl)
{
    m_4 = sncNavRouteImpl;
    init(0);
}
