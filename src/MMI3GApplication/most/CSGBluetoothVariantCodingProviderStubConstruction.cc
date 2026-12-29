/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV37CSGBluetoothVariantCodingProviderStub=0x0997d190 _ZN11CHBStubBaseC2EPKci=0x0806f134 _ZN37CSGBluetoothVariantCodingProviderStubC2EPv=0x09031084 */

#pragma interface

class CHBStubBase {
public:
    CHBStubBase(const char *text, int value);
    virtual ~CHBStubBase();
};

class CSGBluetoothVariantCodingProviderStub : public CHBStubBase {
public:
    CSGBluetoothVariantCodingProviderStub(void *value);
    virtual ~CSGBluetoothVariantCodingProviderStub();
};

extern const char textSGBluetoothVariantCodingProvider[] __asm__("s_0997d1b8");

CSGBluetoothVariantCodingProviderStub::CSGBluetoothVariantCodingProviderStub(void *value)
    : CHBStubBase(textSGBluetoothVariantCodingProvider, 2)
{
}
