/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZdlPv=0x0807e414 _ZN19CPNADGeneralHandlerD1Ev=0x0842367c _ZN19CPNADGeneralHandlerD0Ev=0x0842369c _ZTV19CPNADGeneralHandler=0x0950ebf4 _ZN22CPNADTelStartupHandlerD1Ev=0x08424020 _ZN22CPNADTelStartupHandlerD0Ev=0x08424040 _ZTV22CPNADTelStartupHandler=0x0950eee8 _ZN22CPNADTelLogDevListenerD1Ev=0x08424440 _ZN22CPNADTelLogDevListenerD0Ev=0x08424460 _ZTV22CPNADTelLogDevListener=0x0950f0b8 _ZN17CTunerInfoAdapterD1Ev=0x08fa7104 _ZN17CTunerInfoAdapterD0Ev=0x08fa7124 _ZTV17CTunerInfoAdapter=0x0994dcdc _ZN23CPNADGeneralHandlerBaseD2Ev=0x08413b74 _ZN19CGTelStartupHandlerD2Ev=0x08415b90 _ZN19CGTelLogDevListenerD2Ev=0x0840cd88 _ZN14CTVHI01AdapterD2Ev=0x093a4c50 */
#include "tvhi01Objects.h"

CPNADGeneralHandler::~CPNADGeneralHandler()
{
}

CPNADTelStartupHandler::~CPNADTelStartupHandler()
{
}

CPNADTelLogDevListener::~CPNADTelLogDevListener()
{
}

CTunerInfoAdapter::~CTunerInfoAdapter()
{
}
