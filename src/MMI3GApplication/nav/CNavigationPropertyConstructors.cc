/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/most */
/* asmtree-syms: _ZN27CHBFunctionPropUnclassifiedC2Ev=0x08098884 _ZN13CHBParaNumberC1EtRK17CHBParaNumberInfo=0x0809cc98 _ZTV22CNavigationFunctionF30=0x0985c870 _ZN13CHBParaStringC1ERK9CHBStringjiPFS0_PKciEPFiS2_PcicEc=0x08c57028 _ZN9CHBStringD1Ev=0x08077774 _ZN22CNavigationFunctionF30C1Ev=0x08df9734 _ZN21CHBFunctionPropSingleC2Ev=0x084f4cc0 _ZTV22CNavigationFunction27B=0x0985e6a4 _ZN22CNavigationFunction27BC1Ev=0x08e0582c _ZTV22CNavigationFunction47B=0x0985e71c _ZN22CNavigationFunction47BC1Ev=0x08e059e0 _ZTV22CNavigationFunction27C=0x0985e794 _ZN22CNavigationFunction27CC1Ev=0x08e05b94 _ZTV22CNavigationFunction47D=0x0985e80c _ZN22CNavigationFunction47DC1Ev=0x08e05d48 _ZTV22CNavigationFunctionF8D=0x0985f4a4 _ZN22CNavigationFunctionF8DC1Ev=0x08e0b560 _ZTV22CNavigationFunctionF9A=0x0985fe14 _ZN13CHBParaStreamC1Ej=0x0809b8c0 _ZN22CNavigationFunctionF9AC1Ev=0x08e0ef58 _ZTV22CNavigationFunctionF9B=0x0985fe8c _ZN22CNavigationFunctionF9BC1Ev=0x08e0f1ec _ZN13CHBParaNumberC1EhRK17CHBParaNumberInfo=0x0809ca50 _ZTV22CNavigationFunctionD3D=0x0986065c _ZN22CNavigationFunctionD3DC1Ev=0x08e121f8 _ZTV22CNavigationFunctionF4D=0x09861814 _ZN22CNavigationFunctionF4DC1Ev=0x08e19288 */
#include "CNavigationPropertyConstructors.h"
#include "function/CHBParaNumberInfos.h"

extern const CHBParaNumberInfo navigationFunctionD3DItem1Info __asm__("d_09d10498");

CNavigationFunctionF30::CNavigationFunctionF30()
    : m_item1((unsigned short)0, uint16Info),
      m_item2((unsigned short)0, uint16Info),
      m_item3(CHBString(), 255, 0, 0, 0, '?'),
      m_item4(CHBString(), 255, 0, 0, 0, '?')
{
    m_4[0] = 1;
    m_notifiable = 1;
    m_4[1] = 0;
    m_autoStatus = 1;
    m_repliesToSender = 1;
    m_functionId = 0xf30;
    m_196 = 0;
    m_204 = 0;
    m_20 = SUPPORTS_SET | SUPPORTS_GET | SUPPORTS_STATUS | SUPPORTS_ERROR;
    m_statusParams.reserve(4);
    m_statusParams.append(&m_item1);
    m_statusParams.append(&m_item2);
    m_statusParams.append(&m_item3);
    m_statusParams.append(&m_item4);
    m_setParams.reserve(1);
    m_setParams.append(&m_item3);
    m_setGetParams.reserve(0);
    m_getParams.reserve(1);
    m_statusMask.resize(4, 0);
}

CNavigationFunction27B::CNavigationFunction27B()
    : m_item1(CHBString(), 255, 0, 0, 0, '?')
{
    m_4[0] = 1;
    m_notifiable = 1;
    m_4[1] = 0;
    m_autoStatus = 1;
    m_repliesToSender = 1;
    m_196 = 0;
    m_204 = 0;
    m_functionId = 0x27b;
    m_20 = SUPPORTS_GET | SUPPORTS_STATUS | SUPPORTS_ERROR;
    m_statusParams.append(&m_item1);
    m_statusMask.resize(1, 0);
}

CNavigationFunction47B::CNavigationFunction47B()
    : m_item1(CHBString(), 255, 0, 0, 0, '?')
{
    m_4[0] = 1;
    m_notifiable = 1;
    m_4[1] = 0;
    m_autoStatus = 1;
    m_repliesToSender = 1;
    m_196 = 0;
    m_204 = 0;
    m_functionId = 0x47b;
    m_20 = SUPPORTS_GET | SUPPORTS_STATUS | SUPPORTS_ERROR;
    m_statusParams.append(&m_item1);
    m_statusMask.resize(1, 0);
}

CNavigationFunction27C::CNavigationFunction27C()
    : m_item1(CHBString(), 255, 0, 0, 0, '?')
{
    m_4[0] = 1;
    m_notifiable = 1;
    m_4[1] = 0;
    m_autoStatus = 1;
    m_repliesToSender = 1;
    m_196 = 0;
    m_204 = 0;
    m_functionId = 0x27c;
    m_20 = SUPPORTS_GET | SUPPORTS_STATUS | SUPPORTS_ERROR;
    m_statusParams.append(&m_item1);
    m_statusMask.resize(1, 0);
}

CNavigationFunction47D::CNavigationFunction47D()
    : m_item1(CHBString(), 255, 0, 0, 0, '?')
{
    m_4[0] = 1;
    m_notifiable = 1;
    m_4[1] = 0;
    m_autoStatus = 1;
    m_repliesToSender = 1;
    m_196 = 0;
    m_204 = 0;
    m_functionId = 0x47d;
    m_20 = SUPPORTS_GET | SUPPORTS_STATUS | SUPPORTS_ERROR;
    m_statusParams.append(&m_item1);
    m_statusMask.resize(1, 0);
}

CNavigationFunctionF8D::CNavigationFunctionF8D()
    : m_item1(CHBString(), 255, 0, 0, 0, '?')
{
    m_4[0] = 1;
    m_notifiable = 1;
    m_4[1] = 0;
    m_autoStatus = 1;
    m_repliesToSender = 1;
    m_functionId = 0xf8d;
    m_196 = 0;
    m_204 = 0;
    m_20 = SUPPORTS_GET | SUPPORTS_STATUS | SUPPORTS_ERROR;
    m_statusParams.reserve(1);
    m_statusParams.append(&m_item1);
    m_setParams.reserve(0);
    m_setGetParams.reserve(0);
    m_getParams.reserve(1);
    m_statusMask.resize(1, 0);
}

CNavigationFunctionF9A::CNavigationFunctionF9A()
    : m_item1(CHBString(), 255, 0, 0, 0, '?'),
      m_item2(1024)
{
    m_4[0] = 1;
    m_notifiable = 1;
    m_4[1] = 0;
    m_autoStatus = 1;
    m_repliesToSender = 1;
    m_functionId = 0xf9a;
    m_196 = 0;
    m_204 = 0;
    m_20 = SUPPORTS_GET | SUPPORTS_STATUS | SUPPORTS_ERROR;
    m_statusParams.reserve(2);
    m_statusParams.append(&m_item1);
    m_statusParams.append(&m_item2);
    m_setParams.reserve(0);
    m_setGetParams.reserve(0);
    m_getParams.reserve(1);
    m_statusMask.resize(2, 0);
}

CNavigationFunctionF9B::CNavigationFunctionF9B()
    : m_item1(CHBString(), 255, 0, 0, 0, '?'),
      m_item2(1024)
{
    m_4[0] = 1;
    m_notifiable = 1;
    m_4[1] = 0;
    m_autoStatus = 1;
    m_repliesToSender = 1;
    m_functionId = 0xf9b;
    m_196 = 0;
    m_204 = 0;
    m_20 = SUPPORTS_GET | SUPPORTS_STATUS | SUPPORTS_ERROR;
    m_statusParams.reserve(2);
    m_statusParams.append(&m_item1);
    m_statusParams.append(&m_item2);
    m_setParams.reserve(0);
    m_setGetParams.reserve(0);
    m_getParams.reserve(1);
    m_statusMask.resize(2, 0);
}

CNavigationFunctionD3D::CNavigationFunctionD3D()
    : m_item1((unsigned char)0, navigationFunctionD3DItem1Info),
      m_item2((unsigned char)0, uint8Info),
      m_item3((unsigned char)0, uint8Info),
      m_item4((unsigned char)0, uint8Info),
      m_item5((unsigned short)0, uint16Info),
      m_item6(CHBString(), 128, 0, 0, 0, '?'),
      m_item7(CHBString(), 128, 0, 0, 0, '?'),
      m_item8((unsigned short)0, uint16Info)
{
    m_4[0] = 1;
    m_notifiable = 1;
    m_4[1] = 0;
    m_autoStatus = 1;
    m_repliesToSender = 1;
    m_functionId = 0xd3d;
    m_196 = 0;
    m_204 = 0;
    m_20 = SUPPORTS_GET | SUPPORTS_STATUS | SUPPORTS_ERROR;
    m_statusParams.reserve(8);
    m_statusParams.append(&m_item1);
    m_statusParams.append(&m_item2);
    m_statusParams.append(&m_item3);
    m_statusParams.append(&m_item4);
    m_statusParams.append(&m_item5);
    m_statusParams.append(&m_item6);
    m_statusParams.append(&m_item7);
    m_statusParams.append(&m_item8);
    m_setParams.reserve(0);
    m_setGetParams.reserve(0);
    m_getParams.reserve(1);
    m_statusMask.resize(8, 0);
}

CNavigationFunctionF4D::CNavigationFunctionF4D()
    : m_item1((unsigned short)0, uint16Info),
      m_item2((unsigned short)0, uint16Info),
      m_item3((unsigned short)0, uint16Info),
      m_item4(CHBString(), 255, 0, 0, 0, '?')
{
    m_4[0] = 1;
    m_notifiable = 1;
    m_4[1] = 0;
    m_autoStatus = 1;
    m_repliesToSender = 1;
    m_functionId = 0xf4d;
    m_196 = 0;
    m_204 = 0;
    m_20 = SUPPORTS_GET | SUPPORTS_STATUS | SUPPORTS_ERROR;
    m_statusParams.reserve(4);
    m_statusParams.append(&m_item1);
    m_statusParams.append(&m_item2);
    m_statusParams.append(&m_item3);
    m_statusParams.append(&m_item4);
    m_setParams.reserve(0);
    m_setGetParams.reserve(0);
    m_getParams.reserve(1);
    m_statusMask.resize(4, 0);
}
