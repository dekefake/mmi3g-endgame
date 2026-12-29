/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZdlPv=0x0807e414 _ZN17CLwtListItemValueD1Ev=0x08f1e66c _ZN17CLwtListItemValueD0Ev=0x09389e98 _ZTV17CLwtListItemValue=0x09a1e3c8 _ZN20CLwtIdentifierDetailD1Ev=0x09389ec4 _ZN20CLwtIdentifierDetailD0Ev=0x09389ee4 _ZTV20CLwtIdentifierDetail=0x09a1e3e4 _ZN14CLwtNameDetailD1Ev=0x09389f10 _ZN14CLwtNameDetailD0Ev=0x09389f30 _ZTV14CLwtNameDetail=0x09a1e400 _ZN17CLwtAddressDetailD1Ev=0x09389f5c _ZN17CLwtAddressDetailD0Ev=0x09389f7c _ZTV17CLwtAddressDetail=0x09a1e41c _ZN14CLwtFlagDetailD1Ev=0x09389fa8 _ZN14CLwtFlagDetailD0Ev=0x09389fc8 _ZTV14CLwtFlagDetail=0x09a1e438 _ZN14CLwtPairDetailD1Ev=0x09389ff4 _ZN14CLwtPairDetailD0Ev=0x0938a014 _ZTV14CLwtPairDetail=0x09a1e454 _ZN14CLwtTypeDetailD1Ev=0x0938ab4c _ZN14CLwtTypeDetailD0Ev=0x09391f5c _ZTV14CLwtTypeDetail=0x09a1f370 _ZN18CLwtPositionDetailD1Ev=0x0938abdc _ZN18CLwtPositionDetailD0Ev=0x09391f88 _ZTV18CLwtPositionDetail=0x09a1f38c _ZN14CLwtWaysDetailD1Ev=0x0938ac78 _ZN14CLwtWaysDetailD0Ev=0x09391cb8 _ZTV14CLwtWaysDetail=0x09a1f300 _ZN14CLwtMarkDetailD1Ev=0x0938ace8 _ZN14CLwtMarkDetailD0Ev=0x09391ce4 _ZTV14CLwtMarkDetail=0x09a1f31c _ZN14CLwtAreaDetailD1Ev=0x0938ad58 _ZN14CLwtAreaDetailD0Ev=0x09391d10 _ZTV14CLwtAreaDetail=0x09a1f338 _ZN15CLwtEntryDetailD2Ev=0x08f1e580 */
#include "lwtEntryDetails.h"

CLwtListItemValue::~CLwtListItemValue()
{
}

CLwtIdentifierDetail::~CLwtIdentifierDetail()
{
}

CLwtNameDetail::~CLwtNameDetail()
{
}

CLwtAddressDetail::~CLwtAddressDetail()
{
}

CLwtFlagDetail::~CLwtFlagDetail()
{
}

CLwtPairDetail::~CLwtPairDetail()
{
}

CLwtTypeDetail::~CLwtTypeDetail()
{
}

CLwtPositionDetail::~CLwtPositionDetail()
{
}

CLwtWaysDetail::~CLwtWaysDetail()
{
}

CLwtMarkDetail::~CLwtMarkDetail()
{
}

CLwtAreaDetail::~CLwtAreaDetail()
{
}

int getItemKind() __asm__("FUN_08f1e68c");

int getItemKind()
{
    return 0;
}
