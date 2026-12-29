#ifndef KEYPANELSTUBS_H
#define KEYPANELSTUBS_H

#pragma interface
#include "../object/CEncoderEvent.h"
#include "../object/CHBStubBase.h"
#include "../object/CKeyEvent.h"

class CSPHKeyPanelStub : public CHBStubBase {
public:
    CSPHKeyPanelStub();
    virtual ~CSPHKeyPanelStub();

    CKeyEvent m_keyEvent;
    CEncoderEvent m_encoderEvent;
};

#endif
