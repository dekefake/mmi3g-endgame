/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV12CPersistence=0x0954f298 _ZN11CHBStubBaseC2EPKci=0x0806f134 _ZN12CPersistenceC2Ev=0x08527134 */

#pragma interface

class CHBStubBase {
public:
    CHBStubBase(const char *text, int value);
    virtual ~CHBStubBase();
};

class CPersistence : public CHBStubBase {
public:
    CPersistence();
    virtual ~CPersistence();
};

extern const char textSGPersistencyClient[] __asm__("s_0954f2d0");

CPersistence::CPersistence()
    : CHBStubBase(textSGPersistencyClient, 6)
{
}
