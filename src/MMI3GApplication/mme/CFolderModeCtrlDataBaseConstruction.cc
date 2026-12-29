/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN27CFolderModeCtrlDataBaseBaseD2Ev=0x087bce44 _ZN23CFolderModeCtrlDataBaseD2Ev=0x087bd26c */

class CFolderModeCtrlDataBaseBase {
public:
    ~CFolderModeCtrlDataBaseBase();

    int m_0;
};

class CFolderModeCtrlDataBase : public CFolderModeCtrlDataBaseBase {
public:
    ~CFolderModeCtrlDataBase();
};

CFolderModeCtrlDataBase::~CFolderModeCtrlDataBase()
{
}
