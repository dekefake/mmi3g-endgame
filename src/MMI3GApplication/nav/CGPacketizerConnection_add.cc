/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls */
/* asmtree-syms: _ZN17CHBMostOutMessageC1ERKS_=0x0808cd84 */

void *operator new(unsigned size) __asm__("FUN_0807e738");

inline void *operator new(unsigned, void *place)
{
    return place;
}

class CHBMostOutMessage {
public:
    CHBMostOutMessage(const CHBMostOutMessage &other);

    unsigned char m_target[2];

private:
    int m_4[10];
};

class CHBMostOutMessages {
public:
    void append(CHBMostOutMessage *const &message) __asm__("FUN_0805f580");
};

class CGPacketizerConnection {
public:
    void addMessage(CHBMostOutMessage &message) __asm__("FUN_08de1660");

private:
    int m_0[2];
    unsigned short m_target;
    int m_12[2];
    CHBMostOutMessages m_messages;
};

void CGPacketizerConnection::addMessage(CHBMostOutMessage &message)
{
    unsigned short target = m_target;
    message.m_target[0] = target >> 8;
    message.m_target[1] = target;
    void *place = operator new(sizeof(CHBMostOutMessage));
    if (place)
        m_messages.append(new (place) CHBMostOutMessage(message));
}
