/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
class CSpeechQueue;
class CSpeechRequestObject;
class CSpeechRequestObjectElement;
class SGuidanceState;

class CSpeechRequestObjectElement {
public:
    int m_0;
};

class CSpeechRequestObject {
public:
    CSpeechRequestObjectElement *at(int value) __asm__("FUN_082b6f7e");
    int value() __asm__("FUN_082b9448");

    int m_0;
    CSpeechRequestObjectElement m_4[1];
};

class SGuidanceState {
public:
    int m_0[6];
    int m_24;
};

class CSpeechQueue {
public:
    int isEmpty() const __asm__("FUN_082f3fb2");

    int m_0[2];
    int m_8;
};

extern SGuidanceState guidanceState __asm__("d_09cb8888");

CSpeechRequestObjectElement *CSpeechRequestObject::at(int value)
{
    return &m_4[value];
}

int CSpeechRequestObject::value()
{
    return guidanceState.m_24;
}

int CSpeechQueue::isEmpty() const
{
    return !m_8;
}
