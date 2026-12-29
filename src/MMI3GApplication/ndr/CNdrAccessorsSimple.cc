/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
class CNdrPayload;
class CNdrPayloadItem;

class CNdrPayload {
public:
    int type() const __asm__("FUN_08f51eec");

    int m_0;
    CNdrPayloadItem *m_4;
};

class CNdrPayloadItem {
public:
    short m_0;
};

int CNdrPayload::type() const
{
    return !m_4 ? 0 : m_4->m_0;
}
