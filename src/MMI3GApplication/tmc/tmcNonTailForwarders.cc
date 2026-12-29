/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls -fno-rerun-cse-after-loop */

class CDTCPJobList {
public:
    void destroy(int b, int c, int d) __asm__("FUN_0805f374");
};

class CTmcNosibForwarder : public CDTCPJobList {
public:
    void forward(int b, int c, int d) __asm__("FUN_080d6124");
};

class CTmcNosibForwarder_2 : public CDTCPJobList {
public:
    void forward(int b, int c, int d) __asm__("FUN_080d62a4");
};

class CTmcNosibForwarder_3 : public CDTCPJobList {
public:
    void forward(int b, int c, int d) __asm__("FUN_080d6390");
};
void CTmcNosibForwarder::forward(int b, int c, int d)
{
    CDTCPJobList::destroy(b, c, d);
}

void CTmcNosibForwarder_2::forward(int b, int c, int d)
{
    CDTCPJobList::destroy(b, c, d);
}

void CTmcNosibForwarder_3::forward(int b, int c, int d)
{
    CDTCPJobList::destroy(b, c, d);
}
