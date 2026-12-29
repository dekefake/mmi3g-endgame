/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CCarComfortBAPHandler {
public:
    int rearSeats() __asm__("FUN_08854a00");

private:
    int m_0[25];
    int m_rearSeats;
};

int CCarComfortBAPHandler::rearSeats()
{
    return m_rearSeats;
}
