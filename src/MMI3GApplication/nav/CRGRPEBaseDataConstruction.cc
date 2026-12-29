/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV14CRGRPEBaseData=0x094673d4 _ZN18CRGRPEBaseDataBaseD2Ev=0x082c1a3c _ZN14CRGRPEBaseDataD1Ev=0x082c1aa8 */

#pragma interface

class CRGRPEBaseDataBase {
public:
    virtual ~CRGRPEBaseDataBase();
};

class CRGRPEBaseData : public CRGRPEBaseDataBase {
public:
    virtual ~CRGRPEBaseData();
};

CRGRPEBaseData::~CRGRPEBaseData()
{
}
