/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CRoundaboutData {
public:
    int value() const __asm__("FUN_082ede62");
    int reset404() __asm__("FUN_082ede88");

private:
    int m_pad0[101];
    int m_404;
};

int CRoundaboutData::value() const
{
    return 100;
}

int CRoundaboutData::reset404()
{
    m_404 = 0;
    return 404;
}
