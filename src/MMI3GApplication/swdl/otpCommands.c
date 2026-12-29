/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: send_command=0x089f74c0 */

struct Flash {
    char m_pad0[4];
    int m_firstOffset;
    int m_secondOffset;
    volatile char *m_base;
};

void send_command(volatile char *address, int command, int mask);

void leaveOtp(struct Flash *flash) __asm__("FUN_086a05bc");
void enterOtp(struct Flash *flash) __asm__("FUN_086a0610");

void leaveOtp(struct Flash *flash)
{
    send_command(flash->m_base + flash->m_firstOffset, 0xAA, 0);
    send_command(flash->m_base + flash->m_secondOffset, 0x55, 0);
    send_command(flash->m_base + flash->m_firstOffset, 0x90, 0);
    send_command(flash->m_base + flash->m_secondOffset, 0, 0);
}

void enterOtp(struct Flash *flash)
{
    send_command(flash->m_base + flash->m_firstOffset, 0xAA, 0);
    send_command(flash->m_base + flash->m_secondOffset, 0x55, 0);
    send_command(flash->m_base + flash->m_firstOffset, 0x88, 0);
}
