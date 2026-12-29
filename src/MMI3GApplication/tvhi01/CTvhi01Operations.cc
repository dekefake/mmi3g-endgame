/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
class CISPosMapFactory;
class CTVHI01Adapter;

class CISPosMapFactory {
public:
    virtual void vf00();
    virtual void vf04(int);
};

class CTVHI01Adapter {
public:
    void getMapFactory() __asm__("FUN_093a45cc");
};

CISPosMapFactory *getMapFactory() __asm__("FUN_08ea9b94");
extern int s_tVHI01AdapterValue __asm__("d_09a60624");

void CTVHI01Adapter::getMapFactory()
{
    if (s_tVHI01AdapterValue)
        ::getMapFactory()->vf04(s_tVHI01AdapterValue);
    s_tVHI01AdapterValue = 0;
}
