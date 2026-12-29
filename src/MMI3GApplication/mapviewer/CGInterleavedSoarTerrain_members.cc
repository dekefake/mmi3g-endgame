/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
class CGInterleavedSoarTerrain;
class CGInterleavedSoarTerrainElement;

class CGInterleavedSoarTerrainElement {
public:
    short m_0;
    char m_2[2];
    int m_4;
};

class CGInterleavedSoarTerrain {
public:
    int value(int value) __asm__("FUN_0935542e");
    int vf18(int value) __asm__("FUN_093554fa");

    CGInterleavedSoarTerrainElement m_0[1];
};

int CGInterleavedSoarTerrain::value(int value)
{
    return m_0[value].m_0;
}

int CGInterleavedSoarTerrain::vf18(int value)
{
    return m_0[value].m_0;
}
