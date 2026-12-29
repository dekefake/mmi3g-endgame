/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN18CMapObjectInfoBaseC2Ev=0x0810faa8 _ZN15CGMapObjectInfoC1Ev=0x081119d0 */

class CMapObjectInfoBase {
public:
    CMapObjectInfoBase();

    int m_0;
};

class CGMapObjectInfo : public CMapObjectInfoBase {
public:
    CGMapObjectInfo();
};

CGMapObjectInfo::CGMapObjectInfo()
{
}
