/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CBthsCradle {
public:
    int getBthsCount() __asm__("FUN_087f40cc");

private:
    int m_0[43];
    int m_bthsCount;
};

int CBthsCradle::getBthsCount()
{
    return m_bthsCount;
}
