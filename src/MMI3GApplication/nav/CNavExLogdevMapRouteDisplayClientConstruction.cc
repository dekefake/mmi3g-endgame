/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV33CNavExLogdevMapRouteDisplayClient=0x09867b08 _ZN24CDeadReckoningStatisticsC2Ev=0x0937483c _ZN33CNavExLogdevMapRouteDisplayClientC1Ev=0x08e2de38 */

#pragma interface

class CDeadReckoningStatistics {
public:
    CDeadReckoningStatistics();
    virtual ~CDeadReckoningStatistics();
};

class CNavExLogdevMapRouteDisplayClient : public CDeadReckoningStatistics {
public:
    CNavExLogdevMapRouteDisplayClient();
    virtual ~CNavExLogdevMapRouteDisplayClient();
};

CNavExLogdevMapRouteDisplayClient::CNavExLogdevMapRouteDisplayClient()
{
}
