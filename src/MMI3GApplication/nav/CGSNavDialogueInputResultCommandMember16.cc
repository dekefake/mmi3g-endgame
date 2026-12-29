/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN20CPersistenceIntArrayC1Ev=0x08099b5c _ZN40CGSNavDialogueInputResultCommandMember16C1Ev=0x08daf6c0 */

class CPersistenceIntArray {
public:
    CPersistenceIntArray();
};

class CGSNavDialogueInputResultCommandMember16 {
public:
    CGSNavDialogueInputResultCommandMember16();

private:
    int m_pad0;
    CPersistenceIntArray m_persistenceIntArray;
};

CGSNavDialogueInputResultCommandMember16::CGSNavDialogueInputResultCommandMember16()
{
}
