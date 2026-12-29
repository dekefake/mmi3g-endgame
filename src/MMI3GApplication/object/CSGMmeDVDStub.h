#ifndef CSGMMEDVDSTUB_H
#define CSGMMEDVDSTUB_H

#pragma interface
#include "CDvdPlayPosition.h"
#include "CDvdSubtitleList.h"
#include "CHBStubBase.h"
#include "CSGMmeDVDAttribute2.h"

class CSGMmeDVDStub : public CHBStubBase {
public:
    CSGMmeDVDStub();
    virtual ~CSGMmeDVDStub();

    int m_108;
    CDvdPlayPosition m_dvdPlayPosition;
    CSGMmeDVDAttribute2 m_sgMmeDVDAttribute2;
    CDvdSubtitleList m_dvdSubtitleList;
};

#endif
