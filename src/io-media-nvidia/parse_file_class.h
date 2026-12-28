#ifndef PARSE_FILE_CLASS_H
#define PARSE_FILE_CLASS_H
#pragma interface

#include "class_scopes.h"

struct CNvParse {
    virtual ~CNvParse();
    virtual void Throw() __asm__("FUN_08181100");
    virtual void Throw3() __asm__("FUN_08181200");
    virtual void Throw4() __asm__("FUN_08181300");
    virtual void Throw5() __asm__("FUN_08181440");
    virtual void Throw6() __asm__("FUN_08181520");
    virtual void Throw7() __asm__("FUN_08181600");
    virtual void Throw8() __asm__("FUN_081816e0");
    virtual void Throw9() __asm__("FUN_081817c0");
    virtual void Throw10() __asm__("FUN_08181a20");
    virtual void Throw11() __asm__("FUN_081818e0");
    virtual void Throw12() __asm__("FUN_08181b60");
    virtual void Throw13() __asm__("FUN_08181c40");
    virtual void Throw14() = 0;
    virtual void Skip() = 0;
    virtual void FileWord() = 0;
    virtual void Virtual17() = 0;
    virtual void Virtual18() __asm__("FUN_08181e80");
};

struct CNvParseBuffer : CNvParse {
    virtual ~CNvParseBuffer();
    virtual void Throw14() __asm__("FUN_081824c0");
    virtual void Skip() __asm__("FUN_081824e0");
    virtual void FileWord() __asm__("FUN_08182640");
    virtual void Virtual17() __asm__("FUN_08182680");
    virtual void Throw19() __asm__("FUN_08182280");
    virtual void Virtual20() __asm__("FUN_081823a0");
};

struct CNvParseFile : CNvParse {
    struct ICallback;
    virtual ~CNvParseFile();
    virtual void Throw14() __asm__("FUN_08182bc0");
    virtual void Skip() __asm__("FUN_08182c00");
    virtual void FileWord() __asm__("FUN_08182e60");
    virtual void Virtual17() __asm__("FUN_08182ea0");
    virtual void Seek() __asm__("FUN_08182ac0");
};

#endif
