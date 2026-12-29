/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
class BDD;
class CBrowserEventHandlers;
class CBrowserLastElement;
class CHBEZWorkerThread;

class CHBEZWorkerThread {
public:
    int m_0[27];
    int m_108;
    int m_112;
    int m_116;
    int m_120;
};

class CBrowserLastElement {
public:
    int value() __asm__("FUN_083a7df4");
    int value2() __asm__("FUN_083a7e14");
};

class CBrowserEventHandlers {
public:
    int value() __asm__("FUN_083a7e34");
    int value2() __asm__("FUN_083a7e54");
};

class BDD {
public:
    bool vf08(int value, int value2) __asm__("FUN_083a867c");
};

extern CHBEZWorkerThread *browserWorker __asm__("d_09a37738");

int CBrowserLastElement::value()
{
    return !browserWorker ? 0 : browserWorker->m_108;
}

int CBrowserLastElement::value2()
{
    return !browserWorker ? 0 : browserWorker->m_112;
}

int CBrowserEventHandlers::value()
{
    return !browserWorker ? 0 : browserWorker->m_116;
}

int CBrowserEventHandlers::value2()
{
    return !browserWorker ? 0 : browserWorker->m_120;
}

bool BDD::vf08(int value, int value2)
{
    return value == value2;
}
