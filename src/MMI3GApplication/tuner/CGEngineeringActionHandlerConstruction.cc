/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV26CGEngineeringActionHandler=0x09492b54 _ZN29CEngineeringActionHandlerBaseD2Ev=0x08365184 _ZN26CGEngineeringActionHandlerD0Ev=0x0835aa64 _ZdlPv=0x0807e414 */

#pragma interface

class CEngineeringActionHandlerBase {
public:
    virtual ~CEngineeringActionHandlerBase();

    int m_4[4];
};

class CGEngineeringActionHandler : public CEngineeringActionHandlerBase {
public:
    virtual ~CGEngineeringActionHandler();

private:
    int m_20;
};

CGEngineeringActionHandler::~CGEngineeringActionHandler()
{
    m_20 = 0;
}
