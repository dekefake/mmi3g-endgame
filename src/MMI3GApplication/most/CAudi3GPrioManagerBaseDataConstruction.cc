/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN30CAudi3GPrioManagerBaseDataBaseD2Ev=0x09043754 _ZN26CAudi3GPrioManagerBaseDataD1Ev=0x0904376c */

class CAudi3GPrioManagerBaseDataBase {
public:
    ~CAudi3GPrioManagerBaseDataBase();

    int m_0;
};

class CAudi3GPrioManagerBaseData : public CAudi3GPrioManagerBaseDataBase {
public:
    ~CAudi3GPrioManagerBaseData();
};

CAudi3GPrioManagerBaseData::~CAudi3GPrioManagerBaseData()
{
}
