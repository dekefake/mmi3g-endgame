/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN28CSGAMFMTunerEngineeringProxy10newRequestEi=0x08fae2cc _ZN28CSGAMFMTunerEngineeringProxy8request6Ei=0x08fae320 _ZN28CSGAMFMTunerEngineeringProxy8request1Ev=0x08fae354 _ZN28CSGAMFMTunerEngineeringProxy9request13EPKv=0x08fae564 */
#include "CHBRequestProxy.h"

struct SSGAMFMTunerEngineeringParams6 {
    int m_0;

    void set0(const int &value) { m_0 = value; }
};

struct SSGAMFMTunerEngineeringRequest6 : public CHBRequestMessage {
    SSGAMFMTunerEngineeringParams6 m_data;
};

class CSGAMFMTunerEngineeringProxy : public CHBRequestProxy {
public:
    void request6(int value);
    void request1();
    int request13(const void *owner);

private:
    CHBRequestMessage *newRequest(int kind);
};

void CSGAMFMTunerEngineeringProxy::request6(int value)
{
    SSGAMFMTunerEngineeringRequest6 *request = static_cast<SSGAMFMTunerEngineeringRequest6 *>(newRequest(6));
    request->m_data.set0(value);
    post(request);
}

void CSGAMFMTunerEngineeringProxy::request1()
{
    post(newRequest(1));
}

int CSGAMFMTunerEngineeringProxy::request13(const void *owner)
{
    attach(0x80000005, ++m_sequence, owner);
    CHBRequestMessage *request = newRequest(13);
    request->m_sequence = m_sequence;
    post(request);
    return m_sequence;
}
