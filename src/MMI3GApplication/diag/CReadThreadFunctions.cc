/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN9CHBStringD1Ev=0x08077774 _ZN9CHBStringC1ERKS_=0x08078b38 _ZdlPv=0x0807e414 _ZN16CReadThreadEntryC1ERK9CHBString=0x085e5ea0 _ZN16CReadThreadEntryD1Ev=0x085e5eb4 _ZN23CDiagModuleFunctionBaseD2Ev=0x086f5ef8 _ZN23CDiagModuleFunctionItemC1Ev=0x086f6004 _ZN23CDiagModuleFunctionItemD1Ev=0x086f60d4 _ZN19CDiagModuleFunctionD0Ev=0x086f7d74 _ZN14CMemoryRequestD1Ev=0x086f7df0 _ZTV14CMemoryRequest=0x095d2700 _ZTV19CDiagModuleFunction=0x095d2700 */
#include "CHBString.h"

#pragma interface

class CReadThreadEntry {
public:
    CReadThreadEntry(const CHBString &);
    ~CReadThreadEntry();

    int m_pad;
};

class CDiagModuleFunctionBase {
public:
    virtual ~CDiagModuleFunctionBase();

};

class CDiagModuleFunction : public CDiagModuleFunctionBase {
public:
    virtual ~CDiagModuleFunction();

    int m_value;
};

class CDiagModuleFunctionItem {
public:
    CDiagModuleFunctionItem();
    ~CDiagModuleFunctionItem();

    int m_pad[7];
};

class CMemoryRequest : public CDiagModuleFunctionBase {
public:
    virtual ~CMemoryRequest();

    int m_value;
};

class CReadThreadData {
public:
    int m_pad[14];
    CHBString m_string;
};

extern char g_data2[] __asm__("d_09cf5c6c");
extern char g_data[] __asm__("d_09cf5c88");

void handle(CReadThreadEntry *) __asm__("FUN_085e63ac");
int assign(void *, CDiagModuleFunctionItem *) __asm__("FUN_086f6b58");
void update(CReadThreadData *readThreadData) __asm__("FUN_085e63cc");

void update(CReadThreadData *readThreadData)
{
    CReadThreadEntry readThreadEntry(CHBString(readThreadData->m_string));
    handle(&readThreadEntry);
}

CDiagModuleFunction::~CDiagModuleFunction()
{
    {
        CDiagModuleFunctionItem diagModuleFunctionItem;
        assign(g_data, &diagModuleFunctionItem);
    }
    {
        CDiagModuleFunctionItem diagModuleFunctionItem2;
        assign(g_data2, &diagModuleFunctionItem2);
    }
    m_value = 0;
}

CMemoryRequest::~CMemoryRequest()
{
    {
        CDiagModuleFunctionItem diagModuleFunctionItem;
        assign(g_data, &diagModuleFunctionItem);
    }
    {
        CDiagModuleFunctionItem diagModuleFunctionItem2;
        assign(g_data2, &diagModuleFunctionItem2);
    }
    m_value = 0;
}
