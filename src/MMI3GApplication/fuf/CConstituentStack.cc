/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -fno-optimize-sibling-calls */
/* asmtree-syms: _ZN17CConstituentStackD1Ev=0x08e5f464 _ZN18CConstituentStatesD1Ev=0x08e5f4fc */
class STraversalState;
class STraversalStep;

class CStepQueue {
public:
    void pop() __asm__("FUN_08e5ee94");
    STraversalStep &last() __asm__("FUN_08e5f44c");
};

class CConstituentStack : public CStepQueue {
public:
    ~CConstituentStack();

    int m_value;
};

class STraversalStep {
public:
    void release() __asm__("FUN_08e5ee1c");
};

class CTraversalList {
public:
    void pop() __asm__("FUN_08e5eeae");
    STraversalState &last() __asm__("FUN_08e5f4e4");
};

class CConstituentStates : public CTraversalList {
public:
    ~CConstituentStates();

    int m_value;
};

class CConstituentState {
public:
    void release() __asm__("FUN_08e5f2dc");
};

class STraversalState : public CConstituentState {
public:
};

void handle2(CConstituentStates *) __asm__("FUN_08e5f374");
void handle(CConstituentStack *) __asm__("FUN_08e5f3b0");

CConstituentStack::~CConstituentStack()
{
    while (!!m_value) {
        last().release();
        pop();
    }
    handle(this);
}

CConstituentStates::~CConstituentStates()
{
    while (!!m_value) {
        last().release();
        pop();
    }
    handle2(this);
}
