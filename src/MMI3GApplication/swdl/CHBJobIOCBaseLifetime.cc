/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN10CHBIpcBaseD2Ev=0x08fa55b0 _ZN14CHBJobIOCEraseD1Ev=0x08fa3bd0 _ZN14CHBSWDLJobBaseD2Ev=0x08f9e1b8 _ZdlPv=0x0807e414 _ZTV14CHBJobIOCErase=0x0994bcb4 */
#pragma interface

class CHBIpcBase;
class CHBSWDLJobBase;
class CHBJobIOCErase;

class CHBIpcBase {
public:
    virtual ~CHBIpcBase();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1c();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
    virtual void vf2c();
    virtual void vf30();
    virtual void vf34();
    virtual void vf38();
    virtual void vf3c();
    virtual void vf40();
    virtual void vf44();

    int m_pad4[76];
};

class CHBSWDLJobBase {
public:
    virtual void vf00();
    ~CHBSWDLJobBase();
};

class CHBJobIOCErase : public CHBIpcBase, public CHBSWDLJobBase {
public:
    virtual ~CHBJobIOCErase();
};

CHBJobIOCErase::~CHBJobIOCErase()
{
}
