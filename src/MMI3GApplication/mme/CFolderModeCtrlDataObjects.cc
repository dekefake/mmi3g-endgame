/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN23CFolderModeCtrlDataBaseD2Ev=0x087bd26c _ZN19CFolderModeCtrlDataD1Ev=0x087bd284 */

class CFolderModeCtrlDataBase {
public:
    ~CFolderModeCtrlDataBase();

    int m_0;
};

class CFolderModeCtrlData : public CFolderModeCtrlDataBase {
public:
    ~CFolderModeCtrlData();
};

CFolderModeCtrlData::~CFolderModeCtrlData()
{
}
