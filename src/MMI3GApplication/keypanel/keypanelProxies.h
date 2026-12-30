#ifndef KEYPANELPROXIES_H
#define KEYPANELPROXIES_H

#pragma interface
#include "../object/CEncoderEvent.h"
#include "CHBProxyBase.h"
#include "../object/CKeyEvent.h"

class CSPHKeyPanelProxy : public CHBProxyBase {
public:
    CSPHKeyPanelProxy();
    virtual ~CSPHKeyPanelProxy();

    CKeyEvent m_keyEvent;
    CEncoderEvent m_encoderEvent;
};

#endif
