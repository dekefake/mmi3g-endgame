/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
class CGInterleavedSoarTerrain;

class CGInterleavedSoarTerrain {
public:
    int vf20(int value) __asm__("FUN_093558b4");
    int vf14(int value) __asm__("FUN_09355988");

    int m_0[1];
};

int CGInterleavedSoarTerrain::vf20(int value)
{
    return (unsigned short)m_0[value];
}

int CGInterleavedSoarTerrain::vf14(int value)
{
    return (unsigned short)m_0[value];
}
