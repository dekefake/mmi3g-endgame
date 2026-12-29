/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CSyncSubRequest {
public:
    void setWidth(unsigned char width) __asm__("FUN_09036cbc");
    void doSetWidth(unsigned char width) __asm__("FUN_09043540");
};

void CSyncSubRequest::setWidth(unsigned char width)
{
    doSetWidth(width);
}
