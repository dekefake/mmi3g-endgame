/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN15CHBMemoryStreamC1Ev=0x0807dd08 _ZN27CSGAMFMTunerEngineeringStubC1Ei=0x0844595c _ZN6AMReqDC1ERKh=0x08f6c8f4 */

#include "CHBMemoryStream.h"

class AMReqD {
public:
    AMReqD(const unsigned char &);
    AMReqD();
};

class CSGAMFMTunerEngineeringStub {
public:
    CSGAMFMTunerEngineeringStub(int value);

    int m_pad[8];
    char m_fill2[2];
    AMReqD m_amReqD;
    int m_pad3[4];
    CHBMemoryStream m_mostPayload;
};

int handle(int, CSGAMFMTunerEngineeringStub *) __asm__("FUN_08445890");

CSGAMFMTunerEngineeringStub::CSGAMFMTunerEngineeringStub(int value)
    : m_amReqD(-1)
{
    handle(value, this);
}
