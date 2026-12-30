/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN16CDmsViewListenerC2Ev=0x08f95724 _ZN18CGMmeZoneDmsAccessC1Ev=0x083ff948 _ZN19CGMmeZoneControllerC2Ev=0x083ff854 _ZTV18CGMmeZoneDmsAccess=0x095055d8 */
#pragma interface

class CDmsViewListener;
class CGMmeZoneController;
class CGMmeZoneDmsAccess;

class CDmsViewListener {
public:
    virtual void vf00();
    CDmsViewListener();
};

class CGMmeZoneController {
public:
    virtual ~CGMmeZoneController();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    CGMmeZoneController();

    int m_pad4[2];
};

class CGMmeZoneDmsAccess : public CGMmeZoneController, public CDmsViewListener {
public:
    CGMmeZoneDmsAccess();
    virtual ~CGMmeZoneDmsAccess();
};

CGMmeZoneDmsAccess::CGMmeZoneDmsAccess()
{
}
