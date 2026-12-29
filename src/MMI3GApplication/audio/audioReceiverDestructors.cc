/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN11CHBIOStreamD2Ev=0x08095a84 _ZTV17CHBIODeviceStream=0x093d5828 _ZN17CHBIODeviceStreamD1Ev=0x0807c9b8 */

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
};

class CHBSecondaryInterface {
public:
    virtual void notify();
};

class CHBIODeviceStream : public CHBIOStream, public CHBSecondaryInterface {
public:
    virtual ~CHBIODeviceStream();
};

CHBIODeviceStream::~CHBIODeviceStream()
{
}
