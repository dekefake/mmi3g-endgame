#ifndef CPHONEVIEWMANAGER_H
#define CPHONEVIEWMANAGER_H

#pragma interface
#include "CDialog1.h"
#include "CDialog16.h"
#include "CDialog2.h"
#include "CDialog3.h"
#include "CDialog4.h"
#include "CDialog48.h"
#include "CDialog5.h"
#include "CHBDeviceBase.h"
#include "CPanel32.h"
#include "CPanel33.h"
#include "CPanel34.h"
#include "CPanel35.h"
#include "CPanel36.h"
#include "CPhoneView1.h"
#include "CPhoneView12.h"
#include "CPhoneView17.h"
#include "CPhoneView19.h"
#include "CPhoneView4.h"
#include "CPhoneView8.h"
#include "CPhoneView9.h"

class CPhoneViewManager : public CHBDeviceBase {
public:
    CPhoneViewManager();
    virtual ~CPhoneViewManager();

    CPhoneView1 m_phoneView1;
    CPanel34 m_panel34;
    CDialog2 m_dialog2;
    CPhoneView4 m_phoneView4;
    CDialog3 m_dialog3;
    int m_2500[7];
    CDialog4 m_dialog4;
    int m_2952[7];
    CDialog5 m_dialog5;
    CPhoneView8 m_phoneView8;
    CPhoneView9 m_phoneView9;
    CPanel35 m_panel35;
    CPanel36 m_panel36;
    CPhoneView12 m_phoneView12;
    CDialog16 m_dialog16;
    int m_6300[7];
    CDialog1 m_dialog1;
    CPanel32 m_panel32;
    CPanel33 m_panel33;
    CPhoneView17 m_phoneView17;
    CDialog48 m_dialog48;
    CPhoneView19 m_phoneView19;
};

#endif
