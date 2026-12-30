/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN18DoorLockingComfortC1Ev=0x0914b7d0 _ZN21CSPHCarComfortRequestC1Ev=0x09150a84 _ZN24DoorLockingFunctionalityC1Ev=0x0914b738 */

struct DoorLockingFunctionality {
    DoorLockingFunctionality();
    int m_0;
};

struct DoorLockingComfort {
    DoorLockingComfort();
    int m_0;
};

struct CSPHCarComfortRequest {
    CSPHCarComfortRequest();
    int m_pad0[5];
    DoorLockingFunctionality m_20;
    int m_pad1[3];
    DoorLockingComfort m_36;
};

CSPHCarComfortRequest::CSPHCarComfortRequest()
{
}
