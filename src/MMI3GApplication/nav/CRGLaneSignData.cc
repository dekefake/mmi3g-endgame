/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CRGLaneSignData {
public:
    int get796() const __asm__("FUN_082d181c");
    int reset796() __asm__("FUN_082ed27c");

private:
    int m_pad0[199];
    int m_796;
};

int CRGLaneSignData::get796() const
{
    return m_796;
}

int CRGLaneSignData::reset796()
{
    m_796 = 0;
    return 796;
}
