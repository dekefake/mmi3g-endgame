/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

struct CSyncSourceEntry;

class CMostFunctionEntry;

class CMostBase {
public:
    int call(int b, int c, int d) __asm__("FUN_080668dc");
};

class CMostForwarder : public CMostBase {
public:
    int forward(int b, int c, int d) __asm__("FUN_08066914");
};

class CMostFunctionMap {
public:
    const CMostFunctionEntry &at(int index) const __asm__("FUN_0808ee14");
};

class CMostForwarder_2 : public CMostFunctionMap {
public:
    const CMostFunctionEntry &forward(int index) __asm__("FUN_0808ee64");
};

class CMostBase_3 {
public:
    int call(int b, int c, int d) __asm__("FUN_0808ef7c");
};

class CMostForwarder_3 : public CMostBase_3 {
public:
    int forward(int b, int c, int d) __asm__("FUN_0808efb4");
};

class CMostBase_4 {
public:
    int call(int b, int c, int d) __asm__("FUN_0808efc8");
};

class CMostForwarder_4 : public CMostBase_4 {
public:
    int forward(int b, int c, int d) __asm__("FUN_0808f000");
};

class CMostBase_5 {
public:
    int call(int b, int c, int d) __asm__("FUN_08744b18");
};

class CMostForwarder_5 : public CMostBase_5 {
public:
    int forward(int b, int c, int d) __asm__("FUN_08744b50");
};

class CHBString {
public:
    int operator==(const CHBString &other) const __asm__("FUN_0806d7e8");
    void truncate(int n) __asm__("FUN_080787e0");
};

class CMostForwarder_6 : public CHBString {
public:
    int forward(const CHBString &other) __asm__("FUN_089cc258");
};

class CMostForwarder_7 : public CHBString {
public:
    void forward(int n) __asm__("FUN_08c57bf4");
};

class CSyncSourceMap {
public:
    const CSyncSourceEntry &operator[](int index) const __asm__("FUN_0874b424");
};

class CMostForwarder_8 : public CSyncSourceMap {
public:
    const CSyncSourceEntry &forward(int index) __asm__("FUN_09034054");
};

class CHBCentralResourceManager {
public:
    int findJob(int b) __asm__("FUN_09046bdc");
};

class CGCRM : public CHBCentralResourceManager {
public:
    int forward(int b, int c, int d) __asm__("FUN_09046cd4");
};

class CMostBase_9 {
public:
    int call(int b, int c, int d) __asm__("FUN_09211b94");
};

class CMostForwarder_9 : public CMostBase_9 {
public:
    int forward(int b, int c, int d) __asm__("FUN_09211bd0");
};

class CMostForwarder_10 : public CMostBase_9 {
public:
    int forward(int b, int c, int d) __asm__("FUN_09211c10");
};

class CMostForwarder_11 : public CMostBase_9 {
public:
    int forward(int b, int c, int d) __asm__("FUN_09211c50");
};

class CMostForwarder_12 : public CMostBase_9 {
public:
    int forward(int b, int c, int d) __asm__("FUN_09211c90");
};

class CHBFunctionMethod {
public:
    int finishSession(int b) __asm__("FUN_080ae940");
};

class CHBFunctionMoveArrayWindow : public CHBFunctionMethod {
public:
    int forward(int b, int c, int d) __asm__("FUN_0923fadc");
};

class CHBFunctionDynArrayIns : public CHBFunctionMethod {
public:
    int forward(int b, int c, int d) __asm__("FUN_09240cac");
};

class CHBFunctionDynArrayDel : public CHBFunctionMethod {
public:
    int forward(int b, int c, int d) __asm__("FUN_0924159c");
};

class CHBFunctionDestroyArrayWindow : public CHBFunctionMethod {
public:
    int forward(int b, int c, int d) __asm__("FUN_09241a98");
};
int CMostForwarder::forward(int b, int c, int d)
{
    return CMostBase::call(b, c, d);
}

const CMostFunctionEntry &CMostForwarder_2::forward(int index)
{
    return at(index);
}

int CMostForwarder_3::forward(int b, int c, int d)
{
    return CMostBase_3::call(b, c, d);
}

int CMostForwarder_4::forward(int b, int c, int d)
{
    return CMostBase_4::call(b, c, d);
}

int CMostForwarder_5::forward(int b, int c, int d)
{
    return CMostBase_5::call(b, c, d);
}

int CMostForwarder_6::forward(const CHBString &other)
{
    return operator==(other);
}

void CMostForwarder_7::forward(int n)
{
    truncate(n);
}

const CSyncSourceEntry &CMostForwarder_8::forward(int index)
{
    return operator[](index);
}

int CGCRM::forward(int b, int c, int d)
{
    return CHBCentralResourceManager::findJob(b);
}

int CMostForwarder_9::forward(int b, int c, int d)
{
    return CMostBase_9::call(b, c, d);
}

int CMostForwarder_10::forward(int b, int c, int d)
{
    return CMostBase_9::call(b, c, d);
}

int CMostForwarder_11::forward(int b, int c, int d)
{
    return CMostBase_9::call(b, c, d);
}

int CMostForwarder_12::forward(int b, int c, int d)
{
    return CMostBase_9::call(b, c, d);
}

int CHBFunctionMoveArrayWindow::forward(int b, int c, int d)
{
    return CHBFunctionMethod::finishSession(b);
}

int CHBFunctionDynArrayIns::forward(int b, int c, int d)
{
    return CHBFunctionMethod::finishSession(b);
}

int CHBFunctionDynArrayDel::forward(int b, int c, int d)
{
    return CHBFunctionMethod::finishSession(b);
}

int CHBFunctionDestroyArrayWindow::forward(int b, int c, int d)
{
    return CHBFunctionMethod::finishSession(b);
}
