#ifndef USBPROXIES_H
#define USBPROXIES_H

#pragma interface
#include "CHBProxyBase.h"
#include "CHBString.h"
#include "../object/CSPUSBSDCAttribute1.h"
#include "../object/CSPUSBSDCAttribute2.h"

class CSPUSBSDCProxy : public CHBProxyBase {
public:
    CSPUSBSDCProxy();
    virtual ~CSPUSBSDCProxy();

    CSPUSBSDCAttribute1 m_spusbsdcAttribute1;
    CSPUSBSDCAttribute2 m_spusbsdcAttribute2;
    CHBString m_string;
};

#endif
