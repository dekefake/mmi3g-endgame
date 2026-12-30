/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
class CAmpBits;
class CCipherStatusRequest;

class CAmpBits {
public:
    bool test(int index) const __asm__("FUN_0809b520");
    void mark(int index) __asm__("FUN_0809b566");
};

class CCipherStatusRequest {
public:
    int prepare() __asm__("FUN_08fe50c4");

    int m_0[97];
    CAmpBits m_388;
};

int CCipherStatusRequest::prepare()
{
    if (!m_388.test(0))
        m_388.mark(0);
    if (!m_388.test(1))
        m_388.mark(1);
    if (!m_388.test(2))
        m_388.mark(2);
    if (!m_388.test(3))
        m_388.mark(3);
    return 1;
}
