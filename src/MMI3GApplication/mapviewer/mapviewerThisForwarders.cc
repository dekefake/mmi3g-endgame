/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

struct CGTmcMessageIdEntry;

class CMapviewerAllocBase {
public:
    int release(int b, int c, int d) __asm__("FUN_0807e414");
};

class CMapviewerForwarder : public CMapviewerAllocBase {
public:
    int forward(int b, int c, int d) __asm__("FUN_0804db80");
};

class CMapviewerForwarder_2 : public CMapviewerAllocBase {
public:
    int forward(int b, int c, int d) __asm__("FUN_0804e360");
};

class CMapviewerForwarder_3 : public CMapviewerAllocBase {
public:
    int forward(int b, int c, int d) __asm__("FUN_0804e408");
};

class CMapviewerForwarder_4 : public CMapviewerAllocBase {
public:
    int forward(int b, int c, int d) __asm__("FUN_0804e498");
};

class CMapviewerForwarder_5 : public CMapviewerAllocBase {
public:
    int forward(int b, int c, int d) __asm__("FUN_0804e528");
};

class CMapviewerForwarder_6 : public CMapviewerAllocBase {
public:
    int forward(int b, int c, int d) __asm__("FUN_0804e5b8");
};

class CGTmcMessageIdSet {
public:
    const CGTmcMessageIdEntry &at(int index) const __asm__("FUN_08073fb4");
};

class CMapviewerForwarder_8 : public CGTmcMessageIdSet {
public:
    const CGTmcMessageIdEntry &forward(int index) __asm__("FUN_08073fec");
};

class CHBNameOrder {
public:
    int compare(const char *const &a, const char *const &b) const __asm__("FUN_08073e10");
};

class CMapviewerForwarder_10 : public CHBNameOrder {
public:
    int forward(const char *const &a, const char *const &b) __asm__("FUN_080740bc");
};

class CMapviewerForwarder_11 : public CHBNameOrder {
public:
    int forward(const char *const &a, const char *const &b) __asm__("FUN_08074144");
};

class CMapviewerBase_5 {
public:
    int call(int b, int c, int d) __asm__("FUN_08076a5c");
};

class CMapviewerForwarder_12 : public CMapviewerBase_5 {
public:
    int forward(int b, int c, int d) __asm__("FUN_080765e4");
};

class CG3dJVSymbolicFork2 : public CMapviewerAllocBase {
public:
    int forward(int b, int c, int d) __asm__("FUN_080cd544");
};

class CHBHeapSemaphore {
public:
    void destroy() __asm__("FUN_08080488");
};

class CMapviewerForwarder_13 : public CHBHeapSemaphore {
public:
    void forward() __asm__("FUN_08c83c1c");
};

class CMapviewerBase_7 {
public:
    int call(int b, int c, int d) __asm__("FUN_0804d260");
};

class CMapviewerForwarder_14 : public CMapviewerBase_7 {
public:
    int forward(int b, int c, int d) __asm__("FUN_08cf9268");
};

class CMapviewerBase_8 {
public:
    int call(int b, int c, int d) __asm__("FUN_08d0a04c");
};

class CMapviewerForwarder_15 : public CMapviewerBase_8 {
public:
    int forward(int b, int c, int d) __asm__("FUN_08d0a9fc");
};

class CGCameraParameters {
public:
    CGCameraParameters &operator=(const CGCameraParameters &other) __asm__("FUN_08d31550");
};

class CMapviewerForwarder_16 : public CGCameraParameters {
public:
    CGCameraParameters &forward(const CGCameraParameters &other) __asm__("FUN_08d31594");
};

class CScreenRect {
public:
    CScreenRect &operator=(const CScreenRect &other) __asm__("FUN_080bbd40");
};

class CMapviewerForwarder_17 : public CScreenRect {
public:
    CScreenRect &forward(const CScreenRect &other) __asm__("FUN_08d5d1c0");
};

class CGMapWindowInfo {
public:
    int construct(int b, int c, int d) __asm__("FUN_08d6777c");
};

class CMapviewerForwarder_18 : public CGMapWindowInfo {
public:
    int forward(int b, int c, int d) __asm__("FUN_08d677d8");
};

class CNavcoreService {
public:
    int invoke(int b, int c, int d) __asm__("FUN_08095e44");
};

class CMapviewerForwarder_19 : public CNavcoreService {
public:
    int forward(int b, int c, int d) __asm__("FUN_09255ec8");
};

class CHBMutexPair {
public:
    void release() __asm__("FUN_08095ec8");
};

class CMapviewerForwarder_20 : public CHBMutexPair {
public:
    void forward() __asm__("FUN_09255edc");
};

class CGCollector {
public:
    int construct(int b, int c, int d) __asm__("FUN_0925b8f0");
};

class CMapviewerForwarder_21 : public CGCollector {
public:
    int forward(int b, int c, int d) __asm__("FUN_09263868");
};

class CGNamingTexturedInitializer : public CMapviewerAllocBase {
public:
    int forward(int b, int c, int d) __asm__("FUN_0927dfcc");
};

class CGNamingTexturedInitializer_2 : public CMapviewerAllocBase {
public:
    int forward(int b, int c, int d) __asm__("FUN_0927e014");
};

class CGMapNameCityText : public CMapviewerAllocBase {
public:
    int forward(int b, int c, int d) __asm__("FUN_0927e05c");
};

class CGMapPerformanceCheck {
public:
    void clear() __asm__("FUN_0935b584");
};

class CMapviewerForwarder_24 : public CGMapPerformanceCheck {
public:
    void forward() __asm__("FUN_0935b5d4");
};
int CMapviewerForwarder::forward(int b, int c, int d)
{
    return CMapviewerAllocBase::release(b, c, d);
}

int CMapviewerForwarder_2::forward(int b, int c, int d)
{
    return CMapviewerAllocBase::release(b, c, d);
}

int CMapviewerForwarder_3::forward(int b, int c, int d)
{
    return CMapviewerAllocBase::release(b, c, d);
}

int CMapviewerForwarder_4::forward(int b, int c, int d)
{
    return CMapviewerAllocBase::release(b, c, d);
}

int CMapviewerForwarder_5::forward(int b, int c, int d)
{
    return CMapviewerAllocBase::release(b, c, d);
}

int CMapviewerForwarder_6::forward(int b, int c, int d)
{
    return CMapviewerAllocBase::release(b, c, d);
}

const CGTmcMessageIdEntry &CMapviewerForwarder_8::forward(int index)
{
    return at(index);
}

int CMapviewerForwarder_10::forward(const char *const &a, const char *const &b)
{
    return compare(a, b);
}

int CMapviewerForwarder_11::forward(const char *const &a, const char *const &b)
{
    return compare(a, b);
}

int CMapviewerForwarder_12::forward(int b, int c, int d)
{
    return CMapviewerBase_5::call(b, c, d);
}

int CG3dJVSymbolicFork2::forward(int b, int c, int d)
{
    return CMapviewerAllocBase::release(b, c, d);
}

void CMapviewerForwarder_13::forward()
{
    destroy();
}

int CMapviewerForwarder_14::forward(int b, int c, int d)
{
    return CMapviewerBase_7::call(b, c, d);
}

int CMapviewerForwarder_15::forward(int b, int c, int d)
{
    return CMapviewerBase_8::call(b, c, d);
}

CGCameraParameters &CMapviewerForwarder_16::forward(const CGCameraParameters &other)
{
    return CGCameraParameters::operator=(other);
}

CScreenRect &CMapviewerForwarder_17::forward(const CScreenRect &other)
{
    return CScreenRect::operator=(other);
}

int CMapviewerForwarder_18::forward(int b, int c, int d)
{
    return CGMapWindowInfo::construct(b, c, d);
}

int CMapviewerForwarder_19::forward(int b, int c, int d)
{
    return invoke(b, c, d);
}

void CMapviewerForwarder_20::forward()
{
    release();
}

int CMapviewerForwarder_21::forward(int b, int c, int d)
{
    return CGCollector::construct(b, c, d);
}

int CGNamingTexturedInitializer::forward(int b, int c, int d)
{
    return CMapviewerAllocBase::release(b, c, d);
}

int CGNamingTexturedInitializer_2::forward(int b, int c, int d)
{
    return CMapviewerAllocBase::release(b, c, d);
}

int CGMapNameCityText::forward(int b, int c, int d)
{
    return CMapviewerAllocBase::release(b, c, d);
}

void CMapviewerForwarder_24::forward()
{
    clear();
}
