/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZTV21CSPHAMEngineeringStub=0x099d1ebc _ZN11CHBStubBaseC2EPKci=0x0806f134 _ZN21CSPHAMEngineeringStubC1Ev=0x09128848 */

#pragma interface

#include "CHBStubBase.h"

class CSPHAMEngineeringStub : public CHBStubBase {
public:
    CSPHAMEngineeringStub();
    virtual ~CSPHAMEngineeringStub();

private:
    int m_108[9];
    int m_144;
    int m_148;
    int m_152;
    int m_156;
    int m_160;
    int m_164;
    int m_168;
    int m_172;
    int m_176;
};

extern const char textSPHAMEngineering[] __asm__("s_099d1f14");

CSPHAMEngineeringStub::CSPHAMEngineeringStub()
    : CHBStubBase(textSPHAMEngineering, 14)
{
    m_144 = 0;
    m_148 = 0;
    m_152 = 0;
    m_156 = 0;
    m_160 = 0;
    m_164 = 0;
    m_168 = 0;
    m_172 = 0;
    m_176 = 0;
}
