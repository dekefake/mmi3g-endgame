/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV31CNavExLogdevRouteGuidanceClient=0x09866b08 _ZN24CDeadReckoningStatisticsC2Ev=0x0937483c _ZN31CNavExLogdevRouteGuidanceClientC1Ev=0x08e2b330 */

#pragma interface

class CDeadReckoningStatistics {
public:
    CDeadReckoningStatistics();
    virtual ~CDeadReckoningStatistics();
};

class CNavExLogdevRouteGuidanceClient : public CDeadReckoningStatistics {
public:
    CNavExLogdevRouteGuidanceClient();
    virtual ~CNavExLogdevRouteGuidanceClient();
};

CNavExLogdevRouteGuidanceClient::CNavExLogdevRouteGuidanceClient()
{
}
