/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN18DoorLockingComfortD1Ev=0x0914b814 _ZN24DoorLockingFunctionalityD1Ev=0x0914b788 _ZN23CSPHCarComfortSAMsgDataD1Ev=0x090a5284 */

class DoorLockingComfort {
public:
    ~DoorLockingComfort();

    int m_0;
};

class DoorLockingFunctionality {
public:
    ~DoorLockingFunctionality();

    int m_0;
};

class CSPHCarComfortSAMsgData {
public:
    ~CSPHCarComfortSAMsgData();

private:
    int m_0[16];
    DoorLockingFunctionality m_64;
    int m_68[5];
    DoorLockingComfort m_88;
};

CSPHCarComfortSAMsgData::~CSPHCarComfortSAMsgData()
{
}
