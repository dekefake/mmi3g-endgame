/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CPlayerErrorListener;

class CPMediaListSyncs {
public:
    void setListener(CPlayerErrorListener *listener) __asm__("FUN_0876d4a2");

    int m_0[43];
    CPlayerErrorListener *m_listener;
};

class CPSyncStates {
public:
    int m_0;
};

class CPMediaSync {
public:
    CPSyncStates &states() __asm__("FUN_0876d4b4");

    int m_0[35];
    CPSyncStates m_states;
};

void CPMediaListSyncs::setListener(CPlayerErrorListener *listener)
{
    m_listener = listener;
}

CPSyncStates &CPMediaSync::states()
{
    return m_states;
}
