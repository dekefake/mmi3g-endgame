/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV15CSwdlFileOutput=0x095ce740 _ZN15CSwdlFileOutputC2Ev=0x086e4458 _ZN15CSwdlFileOutputC1Ev=0x086e4488 _ZN15CSwdlFileOutputD2Ev=0x086e4470 _ZN15CSwdlFileOutputD0Ev=0x086e44a0 _ZTV18CSwdlFileOutputZip=0x095cfae8 _ZN18CSwdlFileOutputZipC2Ev=0x086ee3a0 _ZN18CSwdlFileOutputZipC1Ev=0x086ee3d0 _ZN18CSwdlFileOutputZipD2Ev=0x086ee3b8 _ZN18CSwdlFileOutputZipD0Ev=0x086ee3e8 _ZdlPv=0x0807e414 */

#pragma interface

class CSwdlFileOutput {
public:
    CSwdlFileOutput();
    virtual ~CSwdlFileOutput();
};

class CSwdlFileOutputZip {
public:
    CSwdlFileOutputZip();
    virtual ~CSwdlFileOutputZip();
};

CSwdlFileOutput::CSwdlFileOutput()
{
}

CSwdlFileOutput::~CSwdlFileOutput()
{
}

CSwdlFileOutputZip::CSwdlFileOutputZip()
{
}

CSwdlFileOutputZip::~CSwdlFileOutputZip()
{
}
