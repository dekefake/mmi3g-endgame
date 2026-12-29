/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN29CMMEDSyncAutoplayDataDataBaseD2Ev=0x087d0074 _ZN25CMMEDSyncAutoplayDataDataD1Ev=0x087d008c */

class CMMEDSyncAutoplayDataDataBase {
public:
    ~CMMEDSyncAutoplayDataDataBase();

    int m_0;
};

class CMMEDSyncAutoplayDataData : public CMMEDSyncAutoplayDataDataBase {
public:
    ~CMMEDSyncAutoplayDataData();
};

CMMEDSyncAutoplayDataData::~CMMEDSyncAutoplayDataData()
{
}
