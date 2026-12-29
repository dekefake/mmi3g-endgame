/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV19CSPSwdlDevCtrlDebug=0x095aa7a4 _ZN23CSPSwdlDevCtrlDebugBaseC2Ev=0x086c1864 _ZN19CSPSwdlDevCtrlDebugC2Ev=0x0862d1d4 */

#pragma interface

class CSPSwdlDevCtrlDebugBase {
public:
    CSPSwdlDevCtrlDebugBase();
    virtual ~CSPSwdlDevCtrlDebugBase();
};

class CSPSwdlDevCtrlDebug : public CSPSwdlDevCtrlDebugBase {
public:
    CSPSwdlDevCtrlDebug();
    virtual ~CSPSwdlDevCtrlDebug();
};

CSPSwdlDevCtrlDebug::CSPSwdlDevCtrlDebug()
{
}
