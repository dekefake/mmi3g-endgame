/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN11CHBByteListC1Ev=0x08085636 _ZN15CG3DModelStreamC1Ev=0x092ac0b4 _ZN14CGRendererFaceD1Ev=0x092ac3f8 */

#include "CHBByteList.h"

class CG3DModelStream {
public:
    CG3DModelStream();

    int m_0;
    CHBByteList m_4;
    int m_20;
    int m_24;
};

class CGRendererFace {
public:
    ~CGRendererFace();

    int m_0;
    int m_4;
};

CG3DModelStream::CG3DModelStream()
    : m_0(0), m_20(0), m_24(0)
{
}

CGRendererFace::~CGRendererFace()
{
    m_4 = 0;
}
