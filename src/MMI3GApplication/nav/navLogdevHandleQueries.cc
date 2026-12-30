/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls */

class CNavExLogdevMapRouteDisplay {
public:
    int routeHandle(int &state) const __asm__("FUN_08e2dce0");

private:
    int m_0[46];
    int m_routeHandle;
};

int CNavExLogdevMapRouteDisplay::routeHandle(int &state) const
{
    state = 1;
    if (m_routeHandle != 65535)
        state = 2;
    return m_routeHandle;
}

class CNavExLogdevLocationInput {
public:
    int inputHandle(int &state) const __asm__("FUN_08e2f300");

private:
    int m_0[46];
    int m_inputHandle;
};

int CNavExLogdevLocationInput::inputHandle(int &state) const
{
    state = 1;
    if (m_inputHandle != 65535)
        state = 2;
    return m_inputHandle;
}
