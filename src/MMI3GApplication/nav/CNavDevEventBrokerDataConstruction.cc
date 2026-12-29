/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN22CNavDevEventBrokerDataC1Ev=0x08da1de0 */

class CNavDevEventBrokerData {
public:
    CNavDevEventBrokerData();
    void init(int value7, int value8) __asm__("FUN_08da1db8");
};

CNavDevEventBrokerData::CNavDevEventBrokerData()
{
    init(1, 200);
}
