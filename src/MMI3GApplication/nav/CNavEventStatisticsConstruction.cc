/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV19CNavEventStatistics=0x09a1a728 _ZN16CMostEventClientD2Ev=0x08182f1c _ZN19CNavEventStatisticsD1Ev=0x09374aa8 _ZN19CNavEventStatisticsD0Ev=0x09374a7c _ZdlPv=0x0807e414 _ZTV21CSensorDataWriterBase=0x09a1ac10 _ZN25CSensorDataWriterBaseBaseD2Ev=0x0938134c _ZN21CSensorDataWriterBaseD1Ev=0x09375d0c _ZN21CSensorDataWriterBaseD0Ev=0x09375d2c _ZTV21CSensorDataReaderBase=0x09a1ac30 _ZN21CSensorDataReaderBaseD1Ev=0x09375db4 _ZN21CSensorDataReaderBaseD0Ev=0x09375dd4 */

#pragma interface

class CMostEventClient {
public:
    virtual ~CMostEventClient();
};

class CNavEventStatistics : public CMostEventClient {
public:
    virtual ~CNavEventStatistics();
};

class CSensorDataWriterBaseBase {
public:
    virtual ~CSensorDataWriterBaseBase();
};

class CSensorDataReaderBase : public CSensorDataWriterBaseBase {
public:
    virtual ~CSensorDataReaderBase();
};

class CSensorDataWriterBase : public CSensorDataWriterBaseBase {
public:
    virtual ~CSensorDataWriterBase();
};

CNavEventStatistics::~CNavEventStatistics()
{
}

CSensorDataWriterBase::~CSensorDataWriterBase()
{
}

CSensorDataReaderBase::~CSensorDataReaderBase()
{
}
