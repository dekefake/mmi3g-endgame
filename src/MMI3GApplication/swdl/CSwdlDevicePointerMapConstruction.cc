/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN11SSwdlItem42C1Ev=0x0866d908 _ZN21CSwdlDevicePointerMapC1Ev=0x0866dda8 */

class CSwdlDevicePointerMap {
public:
    CSwdlDevicePointerMap();
    void init(int value7) __asm__("FUN_0866dd78");
};

class SSwdlItem42 {
public:
    SSwdlItem42();

    int m_0;
    int m_4;
};

SSwdlItem42::SSwdlItem42()
{
    m_0 = 0;
    m_4 = 0;
}

CSwdlDevicePointerMap::CSwdlDevicePointerMap()
{
    init(0);
}
