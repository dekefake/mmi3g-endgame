/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV26CtemicbluetoothserviceStub=0x09722fdc _ZN11CHBStubBaseC2EPKci=0x0806f134 _ZN26CtemicbluetoothserviceStubC2Ev=0x089d6b94 */

#pragma interface

class CHBStubBase {
public:
    CHBStubBase(const char *text, int value);
    virtual ~CHBStubBase();
};

class CtemicbluetoothserviceStub : public CHBStubBase {
public:
    CtemicbluetoothserviceStub();
    virtual ~CtemicbluetoothserviceStub();
};

extern const char textTemicbluetoothservice[] __asm__("s_09722ffc");

CtemicbluetoothserviceStub::CtemicbluetoothserviceStub()
    : CHBStubBase(textTemicbluetoothservice, 0)
{
}
