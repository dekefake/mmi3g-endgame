/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CSPUSBSDCNotificationAttributes {
public:
    void reset0() __asm__("FUN_089be7ca");

private:
    int m_0;
};

class SUsbData {
public:
    SUsbData *self() __asm__("FUN_089bf8fc");
};
void CSPUSBSDCNotificationAttributes::reset0()
{
    m_0 = 0;
}

SUsbData *SUsbData::self()
{
    return this;
}
