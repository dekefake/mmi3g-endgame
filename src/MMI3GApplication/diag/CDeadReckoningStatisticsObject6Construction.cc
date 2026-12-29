/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV22CMemorylistAdapterBase=0x09a246d0 _ZN22CMemorylistAdapterBaseD1Ev=0x093a505c _ZN22CMemorylistAdapterBaseD0Ev=0x093a5078 _ZdlPv=0x0807e414 _ZTV19CFixModeAdapterBase=0x09a246e8 _ZN19CFixModeAdapterBaseD1Ev=0x093a50ec _ZN19CFixModeAdapterBaseD0Ev=0x093a5108 _ZTV31CDeadReckoningStatisticsObject6=0x09a246fc _ZN31CDeadReckoningStatisticsObject6D1Ev=0x093a517c _ZN31CDeadReckoningStatisticsObject6D0Ev=0x093a5198 */

#pragma interface

class CDeadReckoningStatisticsObject6 {
public:
    virtual ~CDeadReckoningStatisticsObject6();

    int m_4;
};

class CFixModeAdapterBase {
public:
    virtual ~CFixModeAdapterBase();

    int m_4;
};

class CMemorylistAdapterBase {
public:
    virtual ~CMemorylistAdapterBase();

    int m_4;
};

CMemorylistAdapterBase::~CMemorylistAdapterBase()
{
    m_4 = 0;
}

CFixModeAdapterBase::~CFixModeAdapterBase()
{
    m_4 = 0;
}

CDeadReckoningStatisticsObject6::~CDeadReckoningStatisticsObject6()
{
    m_4 = 0;
}
