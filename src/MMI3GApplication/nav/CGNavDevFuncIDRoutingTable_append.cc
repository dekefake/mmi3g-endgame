/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls */
/* asmtree-syms: .LC0=0x0984cd28 */

void hbAssertFailed(int line, const char *file) __asm__("FUN_08084cfc");

class CGNavDevStateMachine;

class CGNavDevFuncIDRoutingTable {
public:
    void append(CGNavDevStateMachine *stateMachine) __asm__("FUN_08da1958");

private:
    CGNavDevStateMachine *m_stateMachines[20];
    int m_count;
};

void CGNavDevFuncIDRoutingTable::append(CGNavDevStateMachine *stateMachine)
{
    if (m_count > 19)
        hbAssertFailed(283, "CGNavDevFuncIDRoutingTable.cpp");
    m_stateMachines[m_count] = stateMachine;
    m_count++;
}

class CGNavDevFuncIDIterator {
public:
    int hasNext() const __asm__("FUN_08da1a04");

private:
    int m_index;
    const int *m_count;
};

int CGNavDevFuncIDIterator::hasNext() const
{
    return *m_count > m_index;
}
