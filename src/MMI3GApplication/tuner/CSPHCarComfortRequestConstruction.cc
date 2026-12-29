/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN18DoorLockingComfortD1Ev=0x0914b814 _ZN24DoorLockingFunctionalityD1Ev=0x0914b788 _ZN21CSPHCarComfortRequestD1Ev=0x09150ab0 */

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

class CSPHCarComfortRequest {
public:
    ~CSPHCarComfortRequest();

private:
    int m_0[5];
    DoorLockingFunctionality m_20;
    int m_24[3];
    DoorLockingComfort m_36;
};

CSPHCarComfortRequest::~CSPHCarComfortRequest()
{
}
