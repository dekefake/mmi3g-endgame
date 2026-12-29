/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV31CNavExLogdevLocationInputClient=0x09867d50 _ZN24CDeadReckoningStatisticsC2Ev=0x0937483c _ZN31CNavExLogdevLocationInputClientC1Ev=0x08e2f400 */

#pragma interface

class CDeadReckoningStatistics {
public:
    CDeadReckoningStatistics();
    virtual ~CDeadReckoningStatistics();
};

class CNavExLogdevLocationInputClient : public CDeadReckoningStatistics {
public:
    CNavExLogdevLocationInputClient();
    virtual ~CNavExLogdevLocationInputClient();
};

CNavExLogdevLocationInputClient::CNavExLogdevLocationInputClient()
{
}
