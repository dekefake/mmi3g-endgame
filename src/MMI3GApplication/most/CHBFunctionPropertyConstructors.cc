/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/most */
/* asmtree-syms: _ZN27CHBFunctionPropUnclassifiedC2Ev=0x08098884 _ZTV22CMostCommonFunction104=0x0986b108 _ZN13CHBParaNumberC1EhRK17CHBParaNumberInfo=0x0809ca50 _ZN13CHBParaStringC1ERK9CHBStringjiPFS0_PKciEPFiS2_PcicEc=0x08c57028 _ZN9CHBStringD1Ev=0x08077774 _ZN22CMostCommonFunction104C1Ev=0x08e4025c _ZTV21CBluetoothFunction423=0x09973218 _ZN11CHBParaBoolC1Ei=0x0809e614 _ZN13CHBParaStreamC1Ej=0x0809b8c0 _ZN21CBluetoothFunction423C1Ev=0x08feb76c _ZTV21CBluetoothFunctionC10=0x09973d98 _ZN21CBluetoothFunctionC10C1Ev=0x08fef224 _ZTV22CObjectPushFunctionC00=0x099774b0 _ZN13CHBParaNumberC1EjRK17CHBParaNumberInfo=0x0809cf20 _ZN22CObjectPushFunctionC00C1Ev=0x090079d4 */
#include "CHBFunctionPropertyConstructors.h"
#include "function/CHBParaNumberInfos.h"

extern const CHBParaNumberInfo objectPushFunctionC00Item1Info __asm__("d_09d7d028");
extern const CHBParaNumberInfo objectPushFunctionC00Item2Info __asm__("d_09d7d018");

CMostCommonFunction104::CMostCommonFunction104()
    : m_item1((unsigned char)0, uint8Info),
      m_item2(CHBString(), 11, 0, 0, 0, '?')
{
    m_4[0] = 1;
    m_notifiable = 0;
    m_4[1] = 0;
    m_autoStatus = 0;
    m_repliesToSender = 1;
    m_functionId = 0x104;
    m_196 = 0;
    m_204 = 0;
    m_20 = SUPPORTS_GET | SUPPORTS_STATUS | SUPPORTS_ERROR;
    m_statusParams.reserve(2);
    m_statusParams.append(&m_item1);
    m_statusParams.append(&m_item2);
    m_setParams.reserve(0);
    m_setGetParams.reserve(0);
    m_getParams.reserve(1);
    m_getParams.append(&m_item1);
    m_statusMask.resize(2, 0);
}

CBluetoothFunction423::CBluetoothFunction423()
    : m_item1(0),
      m_item2(6),
      m_item3((unsigned char)0, uint8Info),
      m_item4((unsigned char)0, uint8Info),
      m_item5(CHBString(), 255, 0, 0, 0, '?')
{
    m_4[0] = 1;
    m_notifiable = 1;
    m_4[1] = 0;
    m_autoStatus = 1;
    m_repliesToSender = 1;
    m_functionId = 0x423;
    m_196 = 0;
    m_204 = 0;
    m_20 = SUPPORTS_STATUS | SUPPORTS_ERROR;
    m_statusParams.reserve(3);
    m_statusParams.append(&m_item1);
    m_statusParams.append(&m_item2);
    m_statusParams.append(&m_item5);
    m_setParams.reserve(0);
    m_setGetParams.reserve(0);
    m_getParams.reserve(0);
    m_statusMask.resize(3, 0);
}

CBluetoothFunctionC10::CBluetoothFunctionC10()
    : m_item1(CHBString(), 20, 0, 0, 0, '?'),
      m_item2(CHBString(), 100, 0, 0, 0, '?'),
      m_item3(CHBString(), 20, 0, 0, 0, '?')
{
    m_4[0] = 1;
    m_notifiable = 1;
    m_4[1] = 0;
    m_autoStatus = 1;
    m_repliesToSender = 1;
    m_functionId = 0xc10;
    m_196 = 0;
    m_204 = 0;
    m_20 = SUPPORTS_GET | SUPPORTS_STATUS | SUPPORTS_ERROR;
    m_statusParams.reserve(3);
    m_statusParams.append(&m_item2);
    m_statusParams.append(&m_item3);
    m_statusParams.append(&m_item1);
    m_setParams.reserve(0);
    m_setGetParams.reserve(0);
    m_getParams.reserve(1);
    m_statusMask.resize(3, 0);
}

CObjectPushFunctionC00::CObjectPushFunctionC00()
    : m_item1((unsigned char)0, objectPushFunctionC00Item1Info),
      m_item2((unsigned char)0, objectPushFunctionC00Item2Info),
      m_item3(CHBString(), 50, 0, 0, 0, '?'),
      m_item4(0u, uint32Info)
{
    m_4[0] = 1;
    m_notifiable = 1;
    m_4[1] = 0;
    m_autoStatus = 1;
    m_repliesToSender = 1;
    m_functionId = 0xc00;
    m_196 = 0;
    m_204 = 0;
    m_20 = SUPPORTS_GET | SUPPORTS_STATUS;
    m_statusParams.reserve(4);
    m_statusParams.append(&m_item1);
    m_statusParams.append(&m_item2);
    m_statusParams.append(&m_item4);
    m_statusParams.append(&m_item3);
    m_setParams.reserve(0);
    m_setGetParams.reserve(0);
    m_getParams.reserve(1);
    m_statusMask.resize(4, 0);
}
