/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls */
/* asmtree-syms: _ZTV14CHBTraceStream=0x093d5510 _ZN14CHBTraceStreamD1Ev=0x08079f44 _ZN18CHBTraceStreamBaseD2Ev=0x0807d4c8 */

#pragma interface

class CHBTraceStreamBase {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1c();
    virtual void vf20();
    ~CHBTraceStreamBase();
};

class CHBTraceStreamBase2 {
public:
    virtual void vf00();
};

class CHBTraceStream : public CHBTraceStreamBase, public CHBTraceStreamBase2 {
public:
    ~CHBTraceStream();
};

CHBTraceStream::~CHBTraceStream()
{
}
