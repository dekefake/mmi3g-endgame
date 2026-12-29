/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -fomit-frame-pointer */
struct SRequestPart1 {
    int m_0[161];
    int m_644;
    int m_648[67];
    int m_916;
};

class Request {
public:
    int getNavigablePosition(int &position) const __asm__("FUN_08c8415e");

private:
    int m_0[4];
    SRequestPart1 *m_result;
};

int Request::getNavigablePosition(int &position) const
{
    const SRequestPart1 *result = m_result;
    position = result->m_644;
    return result->m_916;
}
