/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN11CHBIOStreamD2Ev=0x08095a84 _ZTV16CTcpSocketStream=0x09806270 _ZN16CTcpSocketStreamD2Ev=0x08c76fb8 _ZN16CTcpSocketStreamD1Ev=0x08c76fe8 */

#pragma interface

class CHBIOStream {
public:
    virtual ~CHBIOStream();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1c();
    virtual void vf20();
    virtual void vf24();
};

class CHBSecondaryInterface {
public:
    virtual void notify();
};

class CTcpSocketStream : public CHBIOStream, public CHBSecondaryInterface {
public:
    virtual ~CTcpSocketStream();
};

CTcpSocketStream::~CTcpSocketStream()
{
}
