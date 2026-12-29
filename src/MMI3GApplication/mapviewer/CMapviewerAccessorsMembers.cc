/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
class CGInterleavedSoarTerrain;
class CGInterleavedSoarTerrainElement;

class CGInterleavedSoarTerrainElement {
public:
    unsigned short m_0;
    char m_2[2];
    int m_4;
};

class CGInterleavedSoarTerrain {
public:
    int vf24(int value) __asm__("FUN_093558ca");
    int vf18(int value) __asm__("FUN_0935599e");

    CGInterleavedSoarTerrainElement m_0[1];
};

int CGInterleavedSoarTerrain::vf24(int value)
{
    return m_0[value].m_0;
}

int CGInterleavedSoarTerrain::vf18(int value)
{
    return m_0[value].m_0;
}
