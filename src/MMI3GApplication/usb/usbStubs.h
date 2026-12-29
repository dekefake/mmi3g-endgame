#ifndef USBSTUBS_H
#define USBSTUBS_H

#pragma interface
#include "../object/CHBStubBase.h"
#include "../object/CSPUSBSDCAttribute1.h"
#include "../object/CSPUSBSDCAttribute2.h"

class CSPUSBSDCStub : public CHBStubBase {
public:
    CSPUSBSDCStub();
    virtual ~CSPUSBSDCStub();

    CSPUSBSDCAttribute1 m_spusbsdcAttribute1;
    CSPUSBSDCAttribute2 m_spusbsdcAttribute2;
};

#endif
