/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV9CBtObject=0x09507234 _ZN23CTelephonyDevCtrlObjectD2Ev=0x08416ac0 _ZN9CBtObjectD1Ev=0x0840936c _ZN9CBtObjectD0Ev=0x0840938c _ZdlPv=0x0807e414 _ZTV20CBtNADGeneralHandler=0x09507454 _ZN23CPNADGeneralHandlerBaseD2Ev=0x08413b74 _ZN20CBtNADGeneralHandlerD1Ev=0x084093dc _ZN20CBtNADGeneralHandlerD0Ev=0x084093fc _ZTV17CBtTelCallHandler=0x095074c4 _ZN16CGTelCallHandlerD2Ev=0x0840ed24 _ZN17CBtTelCallHandlerD1Ev=0x084094a4 _ZN17CBtTelCallHandlerD0Ev=0x084094c4 */

#pragma interface

class CPNADGeneralHandlerBase {
public:
    virtual ~CPNADGeneralHandlerBase();
};

class CBtNADGeneralHandler : public CPNADGeneralHandlerBase {
public:
    virtual ~CBtNADGeneralHandler();
};

class CTelephonyDevCtrlObject {
public:
    virtual ~CTelephonyDevCtrlObject();
};

class CBtObject : public CTelephonyDevCtrlObject {
public:
    virtual ~CBtObject();
};

class CGTelCallHandler {
public:
    virtual ~CGTelCallHandler();
};

class CBtTelCallHandler : public CGTelCallHandler {
public:
    virtual ~CBtTelCallHandler();
};

CBtObject::~CBtObject()
{
}

CBtNADGeneralHandler::~CBtNADGeneralHandler()
{
}

CBtTelCallHandler::~CBtTelCallHandler()
{
}
