/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN16CPersistenceDataD1Ev=0x0835cd58 _ZN9CHBStringD1Ev=0x08077774 _ZN11SIOCRequestD1Ev=0x09078d6c */
#include "CHBString.h"

class CPersistenceData {
public:
    ~CPersistenceData();

    int m_0;
};

class SIOCRequest {
public:
    ~SIOCRequest();

private:
    int m_0[4];
    CHBString m_16;
    CPersistenceData m_20;
};

SIOCRequest::~SIOCRequest()
{
}
