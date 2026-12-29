/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/most */
/* asmtree-syms: _ZN17CHBFunctionMethodC2Ev=0x080ab738 _ZN13CHBParaNumberC1EtRK17CHBParaNumberInfo=0x0809cc98 _ZTV26CHBFunctionMoveArrayWindow=0x099ef8a4 _ZN13CHBParaNumberC1EhRK17CHBParaNumberInfo=0x0809ca50 _ZN26CHBFunctionMoveArrayWindowC1Ev=0x0923f238 _ZN13CHBParaNumberD1Ev=0x0809cfb4 _ZN17CHBFunctionMethodD2Ev=0x080ab768 _ZN26CHBFunctionMoveArrayWindowD1Ev=0x0923f2f8 _ZTV22CHBFunctionDynArrayIns=0x099efcd8 _ZN13CHBParaStreamC1Ev=0x0809b87c _ZN22CHBFunctionDynArrayInsC1Ev=0x09240624 _ZN13CHBParaStreamD1Ev=0x0809b908 _ZN22CHBFunctionDynArrayInsD1Ev=0x092406dc _ZTV22CHBFunctionDynArrayDel=0x099efe04 _ZN22CHBFunctionDynArrayDelC1Ev=0x09240da8 _ZN22CHBFunctionDynArrayDelD1Ev=0x09240e54 _ZTV29CHBFunctionDestroyArrayWindow=0x099eff80 _ZN29CHBFunctionDestroyArrayWindowC1Ev=0x092416c0 _ZTV28CHBFunctionCreateArrayWindow=0x099f00bc _ZN28CHBFunctionCreateArrayWindowC1Ev=0x09241b94 _ZN28CHBFunctionCreateArrayWindowD1Ev=0x09241c54 */
#include "CHBFunctionArrayWindowConstructors.h"
#include "function/CHBParaNumberInfos.h"

extern const CHBParaNumberInfo countInfo __asm__("d_09a6b998");
extern const CHBParaNumberInfo directionInfo __asm__("d_09a6b9a8");
extern const CHBParaNumberInfo flagInfo __asm__("d_09a6b9b8");

CHBFunctionMoveArrayWindow::CHBFunctionMoveArrayWindow()
    : m_item1((unsigned short)0, uint16Info),
      m_item2((unsigned short)0, uint16Info),
      m_item3((unsigned short)0, uint16Info),
      m_item4((unsigned short)0, uint16Info),
      m_item5((unsigned char)0, directionInfo)
{
    CHBFunctionBase::m_4[0] = 1;
    CHBFunctionBase::m_4[1] = 0;
    m_repliesToSender = 1;
    m_functionId = 0x92;
    m_20 = 0x23c0;
}

CHBFunctionMoveArrayWindow::~CHBFunctionMoveArrayWindow()
{
}

CHBFunctionDynArrayIns::CHBFunctionDynArrayIns()
    : m_item1((unsigned short)0, uint16Info),
      m_item2((unsigned short)0, uint16Info),
      m_item3(),
      m_item4((unsigned short)0, uint16Info),
      m_item5((unsigned short)0, uint16Info)
{
    CHBFunctionBase::m_4[0] = 1;
    CHBFunctionBase::m_4[1] = 0;
    m_repliesToSender = 1;
    m_functionId = 0x80;
    m_20 = 0x22c0;
}

CHBFunctionDynArrayIns::~CHBFunctionDynArrayIns()
{
}

CHBFunctionDynArrayDel::CHBFunctionDynArrayDel()
    : m_item1((unsigned short)0, uint16Info),
      m_item2((unsigned short)0, uint16Info),
      m_item3((unsigned short)0, countInfo),
      m_item4((unsigned short)0, uint16Info)
{
    CHBFunctionBase::m_4[0] = 1;
    CHBFunctionBase::m_4[1] = 0;
    m_repliesToSender = 1;
    m_functionId = 0x81;
    m_20 = 0x22c0;
}

CHBFunctionDynArrayDel::~CHBFunctionDynArrayDel()
{
}

CHBFunctionDestroyArrayWindow::CHBFunctionDestroyArrayWindow()
    : m_item1((unsigned short)0, uint16Info),
      m_item2((unsigned short)0, uint16Info)
{
    CHBFunctionBase::m_4[0] = 1;
    CHBFunctionBase::m_4[1] = 0;
    m_repliesToSender = 1;
    m_functionId = 0x91;
    m_20 = 0x22c0;
}

CHBFunctionCreateArrayWindow::CHBFunctionCreateArrayWindow()
    : m_item1((unsigned short)0, uint16Info),
      m_item2((unsigned short)0, uint16Info),
      m_item3((unsigned short)0, uint16Info),
      m_item4((unsigned short)0, uint16Info),
      m_item5((unsigned char)1, flagInfo)
{
    CHBFunctionBase::m_4[0] = 1;
    CHBFunctionBase::m_4[1] = 0;
    m_repliesToSender = 1;
    m_functionId = 0x90;
    m_20 = 0x22c0;
}

CHBFunctionCreateArrayWindow::~CHBFunctionCreateArrayWindow()
{
}
