#ifndef MEDIAOBJECTS_H
#define MEDIAOBJECTS_H

#pragma interface
#include "../object/CHBSqlStringList.h"
#include "../object/CHBString.h"
#include "../object/CHBWorkerThread.h"

class CMediaDetectorConfig {
public:
    CMediaDetectorConfig();
    virtual ~CMediaDetectorConfig();

    CHBString m_string1;
    CHBSqlStringList m_sqlStringList;
    CHBString m_string2;
};

class CMediaLauncherConfig : public CMediaDetectorConfig {
public:
    CMediaLauncherConfig();
    virtual ~CMediaLauncherConfig();
};

class CMediaLauncherReader : public CHBWorkerThread {
public:
    CMediaLauncherReader();
    virtual ~CMediaLauncherReader();
};

#endif
