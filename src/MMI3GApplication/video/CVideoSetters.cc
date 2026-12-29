/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
class CVideoRect;

class CVideoRect {
public:
    CVideoRect &operator=(const CVideoRect &other) __asm__("FUN_08430bfc");

    short m_0;
    short m_2;
    short m_4;
    short m_6;
};

CVideoRect &CVideoRect::operator=(const CVideoRect &other)
{
    m_0 = other.m_0;
    m_2 = other.m_2;
    m_4 = other.m_4;
    m_6 = other.m_6;
    return *this;
}
