/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing */
#pragma interface

struct SGrammarSlot {
    int m_owner;
    int m_data;
    int m_8;
};

class CGrammarReaderData
{
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void freeSlot(int *data);
    void release() __asm__("FUN_08c7b70c");
    int m_4;
    int m_owner;
    int m_12[4];
    SGrammarSlot *m_slots;
    int m_32;
    SGrammarSlot *m_end;
    int m_count;
};

void CGrammarReaderData::release()
{
    for (SGrammarSlot *slot = m_slots + 1; slot < m_end; slot++) {
        if (slot->m_owner != m_owner || slot >= m_slots + m_count)
            freeSlot(&slot->m_data);
    }
}
