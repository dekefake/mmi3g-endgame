/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN28CPersistencyTransactionEventC1EiRK20CPersistencyResponse=0x085164c8 */

class CPersistencyResponse;

class CPersistencyTransactionEventData {
public:
    void init(const CPersistencyResponse &persistencyResponse) __asm__("FUN_08516474");

    int m_0;
};

class CPersistencyTransactionEvent {
public:
    CPersistencyTransactionEvent(int value, const CPersistencyResponse &persistencyResponse);

private:
    int m_0;
    CPersistencyTransactionEventData m_4;
};

CPersistencyTransactionEvent::CPersistencyTransactionEvent(int value, const CPersistencyResponse &persistencyResponse)
{
    m_0 = value;
    m_4.init(persistencyResponse);
}
