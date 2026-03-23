#ifndef ATOMPORT_H
#define ATOMPORT_H

#include <stdint.h>
#include <stddef.h>

#define POINTER void*
#define CRITICAL_STORE int _critical_store = 0
#define CRITICAL_START() (_critical_store = 1)
#define CRITICAL_END() (_critical_store = 0)
#define STACK_ALIGN_SIZE 4

/* Declaramos a estrutura TCB para o compilador reconhecer o tipo correto */
struct atom_tcb;

/* Assinaturas corrigidas batendo com o atom.h */
extern void archContextSwitch (struct atom_tcb *old_tcb_ptr, struct atom_tcb *new_tcb_ptr);
extern void archFirstThreadRestore(struct atom_tcb *new_tcb_ptr);
extern void archThreadContextInit (struct atom_tcb *tcb_ptr, void *stack_top, void (*entry_point)(uint32_t), uint32_t entry_param);

#endif