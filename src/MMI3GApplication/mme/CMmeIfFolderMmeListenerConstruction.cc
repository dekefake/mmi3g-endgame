/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV23CMmeIfFolderMmeListener=0x094fe1e0 _ZN18CFolderMmeListenerD2Ev=0x08466704 _ZN23CMmeIfFolderMmeListenerD1Ev=0x083e6440 _ZN23CMmeIfFolderMmeListenerD0Ev=0x083e6460 _ZdlPv=0x0807e414 */

#pragma interface

class CFolderMmeListener {
public:
    virtual ~CFolderMmeListener();
};

class CMmeIfFolderMmeListener : public CFolderMmeListener {
public:
    virtual ~CMmeIfFolderMmeListener();
};

CMmeIfFolderMmeListener::~CMmeIfFolderMmeListener()
{
}
