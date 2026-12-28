#ifndef LVM_TERM_H
#define LVM_TERM_H

int lvm_term_set_tty(int fd);
int lvm_term_main(void);
void *lvm_term_recv_thread(void *arg);
void *lvm_term_send_thread(void *arg);
int lvm_term_run(void);

#endif
