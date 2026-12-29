/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls */

struct RemoteClass;

struct RemoteClass {
    char m_pad0[44];
    void (*m_reset)();
};

struct Phone {
    struct RemoteClass *m_class;
    char m_pad4[192];
    int m_state;
    char m_padc8[132];
    char m_active[24];
    char m_held[24];
    char m_waiting[24];
    char m_pad194[44];
    char m_first[24];
    char m_second[24];
    char m_third[24];
    char m_fourth[24];
};

struct Remote {
    struct RemoteClass *m_class;
    char m_pad4[192];
    int m_state;
    char m_padc8[132];
    char m_name[20];
    char m_number[24];
    char m_network[24];
    char m_service[24];
    char m_signal[20];
    char m_battery[20];
    char m_volume[20];
};

void clearTag(void *tag) __asm__("FUN_0809e5c4");

void restartPhone(struct Phone *phone) __asm__("FUN_0876005c");
void restartRemote(struct Remote *remote) __asm__("FUN_0901617c");

void restartPhone(struct Phone *phone)
{
    phone->m_class->m_reset(phone);
    clearTag(phone->m_active);
    clearTag(phone->m_held);
    clearTag(phone->m_waiting);
    clearTag(phone->m_first);
    clearTag(phone->m_second);
    clearTag(phone->m_third);
    clearTag(phone->m_fourth);
    phone->m_state = 0;
}

void restartRemote(struct Remote *remote)
{
    remote->m_class->m_reset(remote);
    clearTag(remote->m_name);
    clearTag(remote->m_number);
    clearTag(remote->m_network);
    clearTag(remote->m_service);
    clearTag(remote->m_signal);
    clearTag(remote->m_battery);
    clearTag(remote->m_volume);
    remote->m_state = 0;
}
