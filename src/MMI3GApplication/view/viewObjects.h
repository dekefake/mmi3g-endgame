#ifndef VIEWOBJECTS_H
#define VIEWOBJECTS_H

#pragma interface
#include "../object/CMmeRemoteBlock.h"
#include "../object/CNavigationView10.h"
#include "../object/CNavigationView12.h"
#include "../object/CNavigationView13.h"
#include "../object/CNavigationView14.h"
#include "../object/CNavigationView15.h"
#include "../object/CNavigationView16.h"
#include "../object/CNavigationView17.h"
#include "../object/CNavigationView18.h"
#include "../object/CNavigationView19.h"
#include "../object/CNavigationView3.h"
#include "../object/CNavigationView4.h"
#include "../object/CNavigationView5.h"
#include "../object/CNavigationView6.h"
#include "../object/CNavigationView7.h"
#include "../object/CNavigationView8.h"
#include "../object/CNavigationView9.h"

class CNavigationView1 {
public:
    CNavigationView1();
    ~CNavigationView1();

    int m_0[118];
};

class CPanelView {
public:
    CPanelView();
    ~CPanelView();

    int m_0[95];
};

class CNavigationView11 {
public:
    CNavigationView11();
    ~CNavigationView11();

    int m_0[119];
};

class CNavigationViewManager : public CMmeRemoteBlock {
public:
    CNavigationViewManager();
    virtual ~CNavigationViewManager();

    CNavigationView1 m_navigationView1;
    CPanelView m_panelView;
    CNavigationView3 m_navigationView3;
    CNavigationView4 m_navigationView4;
    CNavigationView5 m_navigationView5;
    CNavigationView6 m_navigationView6;
    CNavigationView7 m_navigationView7;
    CNavigationView8 m_navigationView8;
    CNavigationView9 m_navigationView9;
    CNavigationView10 m_navigationView10;
    CNavigationView11 m_navigationView11;
    CNavigationView12 m_navigationView12;
    CNavigationView13 m_navigationView13;
    CNavigationView14 m_navigationView14;
    CNavigationView15 m_navigationView15;
    CNavigationView16 m_navigationView16;
    int m_14600[7];
    CNavigationView17 m_navigationView17;
    CNavigationView18 m_navigationView18;
    CNavigationView19 m_navigationView19;
};

#endif
