/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN19CHydraContainerListD2Ev=0x080afab8 _ZN16CFolderSyncStateD1Ev=0x087dbd7c */

class CHydraContainerList {
public:
    ~CHydraContainerList();

    int m_0;
};

class CFolderSyncState : public CHydraContainerList {
public:
    ~CFolderSyncState();
};

CFolderSyncState::~CFolderSyncState()
{
}
