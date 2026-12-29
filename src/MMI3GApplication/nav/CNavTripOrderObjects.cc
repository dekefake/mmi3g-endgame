/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV13CNavTripOrder=0x0986903c _ZN17CNavTripOrderDataD1Ev=0x08e347d0 _ZN13CNavTripOrderD0Ev=0x08e347f8 _ZdlPv=0x0807e414 */

#pragma interface

class CNavTripOrderData {
public:
    ~CNavTripOrderData();

    int m_0;
};

class CNavTripOrder {
public:
    virtual ~CNavTripOrder();
    void release() __asm__("FUN_0937458c");

private:
    CNavTripOrderData m_4;
};

CNavTripOrder::~CNavTripOrder()
{
    release();
}
