/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN23CSPHBluetoothAttribute3D1Ev=0x087f7410 _ZN23CSPHBluetoothClientBaseD2Ev=0x091333b8 _ZN25CPhonebookBluetoothClientD1Ev=0x0897e4e0 _ZN37CSPHBluetoothPrioManagementClientBaseD2Ev=0x0913ae08 _ZN9CHBStringD1Ev=0x08077774 _ZTV25CPhonebookBluetoothClient=0x0970a8f4 _ZdlPv=0x0807e414 */
#include "CHBString.h"

#pragma interface

class CPhonebookBluetoothClient;
class CPhonebookBluetoothClientInterface;
class CPhonebookBluetoothClientInterface2;
class CSPHBluetoothAttribute3;
class CSPHBluetoothClientBase;
class CSPHBluetoothPrioManagementClientBase;

class CSPHBluetoothClientBase {
public:
    virtual ~CSPHBluetoothClientBase();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1c();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
    virtual void vf2c();
    virtual void vf30();
    virtual void vf34();
    virtual void vf38();
    virtual void vf3c();
    virtual void vf40();
    virtual void vf44();
    virtual void vf48();
    virtual void vf4c();
    virtual void vf50();
    virtual void vf54();
    virtual void vf58();
    virtual void vf5c();
    virtual void vf60();
    virtual void vf64();
    virtual void vf68();
    virtual void vf6c();
    virtual void vf70();
    virtual void vf74();
    virtual void vf78();
    virtual void vf7c();
    virtual void vf80();
    virtual void vf84();
    virtual void vf88();
    virtual void vf8c();
    virtual void vf90();
    virtual void vf94();
    virtual void vf98();
    virtual void vf9c();
    virtual void vfa0();
    virtual void vfa4();
    virtual void vfa8();
    virtual void vfac();
    virtual void vfb0();
    virtual void vfb4();
    virtual void vfb8();
    virtual void vfbc();
    virtual void vfc0();
    virtual void vfc4();
    virtual void vfc8();

    int m_4[3];
};

class CPhonebookBluetoothClientInterface {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();

    int m_4[2];
};

class CSPHBluetoothPrioManagementClientBase {
public:
    virtual ~CSPHBluetoothPrioManagementClientBase();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1c();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
    virtual void vf2c();
    virtual void vf30();

    int m_4[3];
};

class CPhonebookBluetoothClientInterface2 {
public:
    virtual void vf00();
};

class CSPHBluetoothAttribute3 {
public:
    ~CSPHBluetoothAttribute3();

    int m_0;
};

class CPhonebookBluetoothClient : public CSPHBluetoothClientBase, public CPhonebookBluetoothClientInterface, public CSPHBluetoothPrioManagementClientBase, public CPhonebookBluetoothClientInterface2 {
public:
    virtual ~CPhonebookBluetoothClient();

    int m_48[3];
    CSPHBluetoothAttribute3 m_60;
    int m_64[8];
    CHBString m_96;
};

CPhonebookBluetoothClient::~CPhonebookBluetoothClient()
{
}
