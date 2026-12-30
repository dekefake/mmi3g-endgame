/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/most */
/* asmtree-syms: _ZN13CHBParaString14setValueStringERK9CHBString=0x08c57c08 */

#pragma interface
#include "CHBFunctionPropUnclassified.h"
#include "../CHBParaString.h"

class CBluetoothFblockPasskeyRequired : public CHBFunctionPropUnclassified {
public:
    CBluetoothFblockPasskeyRequired();
    virtual ~CBluetoothFblockPasskeyRequired();
    int setParameter1(const CHBString &value) __asm__("FUN_08febac0");

    int m_332[34];
    CHBParaString m_parameter1;
};

class CBluetoothFblockHwSwInfo : public CHBFunctionPropUnclassified {
public:
    CBluetoothFblockHwSwInfo();
    virtual ~CBluetoothFblockHwSwInfo();
    int setParameter2(const CHBString &value) __asm__("FUN_08fef450");
    int setParameter3(const CHBString &value) __asm__("FUN_08fef4a8");
    int setParameter1(const CHBString &value) __asm__("FUN_08fef500");

    CHBParaString m_parameter1;
    CHBParaString m_parameter2;
    CHBParaString m_parameter3;
};

int CBluetoothFblockPasskeyRequired::setParameter1(const CHBString &value)
{
    int result = 0;
    if (m_parameter1.setValueString(value)) {
        if (!m_statusMask.isSet(2)) {
            m_statusMask.set(2);
            result = 1;
        }
    }
    return result;
}

int CBluetoothFblockHwSwInfo::setParameter2(const CHBString &value)
{
    int result = 0;
    if (m_parameter2.setValueString(value)) {
        if (!m_statusMask.isSet(0)) {
            m_statusMask.set(0);
            result = 1;
        }
    }
    return result;
}

int CBluetoothFblockHwSwInfo::setParameter3(const CHBString &value)
{
    int result = 0;
    if (m_parameter3.setValueString(value)) {
        if (!m_statusMask.isSet(1)) {
            m_statusMask.set(1);
            result = 1;
        }
    }
    return result;
}

int CBluetoothFblockHwSwInfo::setParameter1(const CHBString &value)
{
    int result = 0;
    if (m_parameter1.setValueString(value)) {
        if (!m_statusMask.isSet(2)) {
            m_statusMask.set(2);
            result = 1;
        }
    }
    return result;
}
