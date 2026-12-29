/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CGtmDestination;

class CGtmDestinationList {
public:
    CGtmDestination *getCurrent() __asm__("FUN_08233e68");

private:
    int m_pad0[267];
    CGtmDestination *m_current;
};

CGtmDestination *CGtmDestinationList::getCurrent()
{
    return m_current;
}
