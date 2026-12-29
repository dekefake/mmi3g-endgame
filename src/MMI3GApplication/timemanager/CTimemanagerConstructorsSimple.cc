/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN30CGeneralTimeSettingsDataObjectC1Ev=0x085562a8 _ZN34CGeneralTimeSettingsDataObjectBaseC2Ev=0x08c74e60 _ZTV30CGeneralTimeSettingsDataObject=0x0955b358 */
#pragma interface

class CGeneralTimeSettingsDataObject;
class CGeneralTimeSettingsDataObjectBase;

class CGeneralTimeSettingsDataObjectBase {
public:
    CGeneralTimeSettingsDataObjectBase();
    virtual ~CGeneralTimeSettingsDataObjectBase();
};

class CGeneralTimeSettingsDataObject : public CGeneralTimeSettingsDataObjectBase {
public:
    virtual ~CGeneralTimeSettingsDataObject();
    CGeneralTimeSettingsDataObject();

    int m_4;
};

CGeneralTimeSettingsDataObject::CGeneralTimeSettingsDataObject()
{
    m_4 = 0;
}
