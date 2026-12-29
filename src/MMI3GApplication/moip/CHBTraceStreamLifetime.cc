/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN14CHBTraceStreamC1Ev=0x08079f10 _ZN15CHBMemoryStreamC2Ev=0x0807dd58 _ZTV14CHBTraceStream=0x093d5510 */
#pragma interface

class MoipObject2;
class MoipObject3;
class CHBMemoryStream;
class CHBTraceStream;

class MoipObject2 {
public:
    virtual ~MoipObject2();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1c();
    virtual void vf20();
};

class MoipObject3 {
public:
    virtual void vf00();
};

class CHBMemoryStream : public MoipObject2, public MoipObject3 {
public:
    CHBMemoryStream();
};

class CHBTraceStream : public CHBMemoryStream {
public:
    CHBTraceStream();
    virtual ~CHBTraceStream();
};

CHBTraceStream::CHBTraceStream()
{
}
