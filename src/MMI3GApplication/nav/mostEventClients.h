#ifndef MOSTEVENTCLIENTS_H
#define MOSTEVENTCLIENTS_H

#pragma interface
#include "../object/CDeadReckoningStatistics.h"
#include "../object/CMostEventClient.h"

class CTMCTunerEventBroker {
public:
    CTMCTunerEventBroker();
    ~CTMCTunerEventBroker();

    int m_0;
};

class CTMCTunerDevLogDevCtrl : public CMostEventClient {
public:
    CTMCTunerDevLogDevCtrl();
    virtual ~CTMCTunerDevLogDevCtrl();

    int m_16[2];
    CTMCTunerEventBroker m_tmcTunerEventBroker;
};

class CGNavDevMonitor : public CMostEventClient {
public:
    CGNavDevMonitor();
    virtual ~CGNavDevMonitor();
};

#endif
