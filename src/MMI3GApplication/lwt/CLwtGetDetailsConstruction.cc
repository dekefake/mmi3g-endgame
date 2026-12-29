/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV22CLwtLocationInputCache=0x0991d8c4 _ZN22CLwtLocationInputCacheD1Ev=0x08f06afc _ZN20SLwtPoiResultMessageC1EP13CNavDataQueuett=0x08f07178 _ZTV20CLwtLocDescTransform=0x0991ec00 _ZN11CLwtJobBaseC2Ev=0x08f0d8fc _ZN20CLwtLocDescTransformC1Ev=0x08f071d0 _ZTV14CLwtSpellerJob=0x0991e8c8 _ZN14CLwtSpellerJobC1Ev=0x08f0724c _ZTV14CLwtGetDetails=0x0991e6d0 _ZN14CLwtGetDetailsC1EP13CISLitColumns=0x08f07270 _ZTV17CLwtGetPoiDetails=0x0991e6fc _ZN17CLwtGetPoiDetailsC1EP13CISLitColumns=0x08f0729c */

#pragma interface

class CISLitColumns;
class CNavDataQueue;

class CLwtJobBase {
public:
    CLwtJobBase();
    virtual ~CLwtJobBase();
};

class CLwtGetDetails : public CLwtJobBase {
public:
    CLwtGetDetails(CISLitColumns *isLitColumns);
    virtual ~CLwtGetDetails();

    int m_4[3];
    CISLitColumns *m_16;
};

class CLwtGetPoiDetails : public CLwtJobBase {
public:
    CLwtGetPoiDetails(CISLitColumns *isLitColumns);
    virtual ~CLwtGetPoiDetails();

    int m_4[3];
    CISLitColumns *m_16;
};

class CLwtLocDescTransform : public CLwtJobBase {
public:
    CLwtLocDescTransform();
    virtual ~CLwtLocDescTransform();

    int m_4[3];
    int m_16;
};

class CLwtLocationInputCache {
public:
    virtual ~CLwtLocationInputCache();
};

class CLwtSpellerJob : public CLwtJobBase {
public:
    CLwtSpellerJob();
    virtual ~CLwtSpellerJob();
};

class SLwtPoiResultMessage {
public:
    SLwtPoiResultMessage(CNavDataQueue *navDataQueue, unsigned short value1, unsigned short value2);

    CNavDataQueue *m_0;
    unsigned short m_4;
    unsigned short m_6;
    int m_8;
};

CLwtLocationInputCache::~CLwtLocationInputCache()
{
}

SLwtPoiResultMessage::SLwtPoiResultMessage(CNavDataQueue *navDataQueue, unsigned short value1, unsigned short value2)
{
    m_4 = value1;
    m_6 = value2;
    m_0 = navDataQueue;
    m_8 = 0;
}

CLwtLocDescTransform::CLwtLocDescTransform()
{
    m_16 = 0;
}

CLwtSpellerJob::CLwtSpellerJob()
{
}

CLwtGetDetails::CLwtGetDetails(CISLitColumns *isLitColumns)
{
    m_16 = isLitColumns;
}

CLwtGetPoiDetails::CLwtGetPoiDetails(CISLitColumns *isLitColumns)
{
    m_16 = isLitColumns;
}
