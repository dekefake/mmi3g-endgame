/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
class CProfile;

class CProfile {
public:
    int flag() __asm__("FUN_0829b394");

    char m_0;
    signed char m_1;
};

int CProfile::flag()
{
    return ((unsigned char)m_1 >> 1) & 1;
}
