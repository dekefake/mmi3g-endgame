/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV23CMmeIfFolderMmeListener=0x094fe1e0 _ZN19CMediastoreListenerC2Ev=0x084666e0 _ZN23CMmeIfFolderMmeListenerC1Ev=0x083e641c */

#pragma interface

class CMediastoreListener {
public:
    CMediastoreListener();
    virtual ~CMediastoreListener();
};

class CMmeIfFolderMmeListener : public CMediastoreListener {
public:
    CMmeIfFolderMmeListener();
    virtual ~CMmeIfFolderMmeListener();
};

CMmeIfFolderMmeListener::CMmeIfFolderMmeListener()
{
}
