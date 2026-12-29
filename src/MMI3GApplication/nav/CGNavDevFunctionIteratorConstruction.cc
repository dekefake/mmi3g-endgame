/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN24CGNavDevFunctionIteratorC1EPK26CGNavDevFuncIDRoutingTable=0x08da18fc */

class CGNavDevFuncIDRoutingTable;

class CGNavDevFunctionIterator {
public:
    CGNavDevFunctionIterator(const CGNavDevFuncIDRoutingTable *navDevFuncIDRoutingTable);

private:
    int m_0;
    const CGNavDevFuncIDRoutingTable *m_4;
};

CGNavDevFunctionIterator::CGNavDevFunctionIterator(const CGNavDevFuncIDRoutingTable *navDevFuncIDRoutingTable)
{
    m_0 = 0;
    m_4 = navDevFuncIDRoutingTable;
}
