/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CGtmDestination {
public:
    int getType() __asm__("FUN_0822fd18");

private:
    int m_pad0[9];
    int m_type;
};

int CGtmDestination::getType()
{
    return m_type;
}
