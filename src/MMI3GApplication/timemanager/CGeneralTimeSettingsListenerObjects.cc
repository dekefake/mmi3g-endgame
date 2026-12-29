/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV28CGeneralTimeSettingsListener=0x0955ab78 _ZN28CGeneralTimeSettingsListenerD1Ev=0x08552e3c _ZN28CGeneralTimeSettingsListenerD0Ev=0x08552e54 _ZdlPv=0x0807e414 */

#pragma interface

class CGeneralTimeSettingsListener {
public:
    virtual ~CGeneralTimeSettingsListener();
};

CGeneralTimeSettingsListener::~CGeneralTimeSettingsListener()
{
}
