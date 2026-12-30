/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN24CNADGeneralHandlerObjectC1Eii=0x08423648 _ZN28CNADGeneralHandlerObjectBaseC2Ev=0x08413b58 _ZTV24CNADGeneralHandlerObject=0x0950ebf4 */
#pragma interface

class CNADGeneralHandlerObject;
class CNADGeneralHandlerObjectBase;

class CNADGeneralHandlerObjectBase {
public:
    CNADGeneralHandlerObjectBase();
    virtual ~CNADGeneralHandlerObjectBase();
};

class CNADGeneralHandlerObject : public CNADGeneralHandlerObjectBase {
public:
    virtual ~CNADGeneralHandlerObject();
    CNADGeneralHandlerObject(int value2, int value);

    int m_4[2];
    int m_12;
};

CNADGeneralHandlerObject::CNADGeneralHandlerObject(int value2, int value)
{
    m_12 = value + 744;
}
