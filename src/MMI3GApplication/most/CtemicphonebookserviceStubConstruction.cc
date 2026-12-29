/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZTV26CtemicphonebookserviceStub=0x09724ba0 _ZN11CHBStubBaseC2EPKci=0x0806f134 _ZN26CtemicphonebookserviceStubC2Ev=0x089dd260 */

#pragma interface

#include "CHBStubBase.h"

class CtemicphonebookserviceStub : public CHBStubBase {
public:
    CtemicphonebookserviceStub();
    virtual ~CtemicphonebookserviceStub();
};

extern const char textTemicphonebookservice[] __asm__("s_09724bc0");

CtemicphonebookserviceStub::CtemicphonebookserviceStub()
    : CHBStubBase(textTemicphonebookservice, 0)
{
}
