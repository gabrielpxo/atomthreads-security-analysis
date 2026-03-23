#include "atom.h"

/* Implementação falsa para satisfazer o Linker no Debian */
void archContextSwitch (ATOM_TCB *old_tcb_ptr, ATOM_TCB *new_tcb_ptr) {
    (void)old_tcb_ptr;
    (void)new_tcb_ptr;
}

void archFirstThreadRestore(ATOM_TCB *new_tcb_ptr) {
    (void)new_tcb_ptr;
}

void archThreadContextInit (ATOM_TCB *tcb_ptr, void *stack_top, void (*entry_point)(uint32_t), uint32_t entry_param) {
    (void)tcb_ptr;
    (void)stack_top;
    (void)entry_point;
    (void)entry_param;
}