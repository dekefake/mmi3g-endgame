/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV31CNavExLogdevStatusControlClient=0x09865d0c _ZN24CDeadReckoningStatisticsC2Ev=0x0937483c _ZN31CNavExLogdevStatusControlClientC1Ev=0x08e2a500 */

#pragma interface

class CDeadReckoningStatistics {
public:
    CDeadReckoningStatistics();
    virtual ~CDeadReckoningStatistics();
};

class CNavExLogdevStatusControlClient : public CDeadReckoningStatistics {
public:
    CNavExLogdevStatusControlClient();
    virtual ~CNavExLogdevStatusControlClient();
};

CNavExLogdevStatusControlClient::CNavExLogdevStatusControlClient()
{
}
