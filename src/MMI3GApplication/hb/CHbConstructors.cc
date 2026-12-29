/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN15CScoutWayStreamC1Ev=0x0824acdc _ZN19CScoutWayStreamBaseC2Ev=0x08258578 _ZTV15CScoutWayStream=0x09427cf0 */
#pragma interface

class CScoutWayStream;
class CScoutWayStreamBase;

class CScoutWayStreamBase {
public:
    CScoutWayStreamBase();
    virtual ~CScoutWayStreamBase();
};

class CScoutWayStream : public CScoutWayStreamBase {
public:
    virtual ~CScoutWayStream();
    CScoutWayStream();
};

CScoutWayStream::CScoutWayStream()
{
}
