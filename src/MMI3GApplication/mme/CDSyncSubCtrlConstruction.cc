/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV13CDSyncSubCtrl=0x095ffbf8 _ZN13CDSyncSubCtrlC2Ev=0x0878a3f0 _ZTV14CFolderSubCtrl=0x095ffbf8 _ZN14CFolderSubCtrlD2Ev=0x0878a408 */

#pragma interface

class CDSyncSubCtrl {
public:
    CDSyncSubCtrl();
    virtual ~CDSyncSubCtrl();
};

class CFolderSubCtrl {
public:
    virtual ~CFolderSubCtrl();
};

CDSyncSubCtrl::CDSyncSubCtrl()
{
}

CFolderSubCtrl::~CFolderSubCtrl()
{
}
