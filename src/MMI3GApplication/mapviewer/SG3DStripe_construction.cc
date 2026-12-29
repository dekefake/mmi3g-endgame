/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN10SG3DStripeC1ERK11CScreenRectP20CPersistenceIntArray=0x092f72ec _ZN11CScreenRectC1ERKS_=0x08121ba0 _ZN20CPersistenceIntArrayC1ERKS_=0x0831b288 */

class CScreenRect {
public:
    CScreenRect(const CScreenRect &other);
    ~CScreenRect();

    char m_data0[16];
};

class CPersistenceIntArray {
public:
    CPersistenceIntArray(const CPersistenceIntArray &other);
    ~CPersistenceIntArray();

    char m_data[4];
};

class SG3DStripe {
public:
    SG3DStripe(const CScreenRect &screenRect, CPersistenceIntArray *persistenceIntArray);

    CScreenRect m_0;
    CPersistenceIntArray m_16;
};

SG3DStripe::SG3DStripe(const CScreenRect &screenRect, CPersistenceIntArray *persistenceIntArray)
    : m_0(screenRect), m_16(*persistenceIntArray)
{
}
