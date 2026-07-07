#include <generated/mem.h>

.global _start
_start:

.org 0x00000000
  j _crt0

.org 0x00000010
_irq_vector:
  addi sp, sp, -16
  sw t0, 4(sp)
  sw ra, 8(sp)
  sw t1, 12(sp)
  la t0, _irq
  jalr t0
  lw t1, 12(sp)
  lw ra, 8(sp)
  lw t0, 4(sp)
  addi sp, sp, 16
  ret

_irq:
  addi sp, sp, -128
  sw x1,  0*4(sp)
  sw x3,  1*4(sp)
  sw x4,  2*4(sp)
  sw x5,  3*4(sp)
  sw x6,  4*4(sp)
  sw x7,  5*4(sp)
  sw x8,  6*4(sp)
  sw x9,  7*4(sp)
  sw x10, 8*4(sp)
  sw x11, 9*4(sp)
  sw x12, 10*4(sp)
  sw x13, 11*4(sp)
  sw x14, 12*4(sp)
  sw x15, 13*4(sp)
  sw x16, 14*4(sp)
  sw x17, 15*4(sp)
  sw x28, 16*4(sp)
  sw x29, 17*4(sp)
  sw x30, 18*4(sp)
  sw x31, 19*4(sp)
  jal ra, isr
  lw x1,  0*4(sp)
  lw x3,  1*4(sp)
  lw x4,  2*4(sp)
  lw x5,  3*4(sp)
  lw x6,  4*4(sp)
  lw x7,  5*4(sp)
  lw x8,  6*4(sp)
  lw x9,  7*4(sp)
  lw x10, 8*4(sp)
  lw x11, 9*4(sp)
  lw x12, 10*4(sp)
  lw x13, 11*4(sp)
  lw x14, 12*4(sp)
  lw x15, 13*4(sp)
  lw x16, 14*4(sp)
  lw x17, 15*4(sp)
  lw x28, 16*4(sp)
  lw x29, 17*4(sp)
  lw x30, 18*4(sp)
  lw x31, 19*4(sp)
  addi sp, sp, 128
  ret

_crt0:
  addi x1,  zero, 0
  addi x2,  zero, 0
  addi x3,  zero, 0
  addi x4,  zero, 0
  addi x5,  zero, 0
  addi x6,  zero, 0
  addi x7,  zero, 0
  addi x8,  zero, 0
  addi x9,  zero, 0
  addi x10, zero, 0
  addi x11, zero, 0
  addi x12, zero, 0
  addi x13, zero, 0
  addi x14, zero, 0
  addi x15, zero, 0
  addi x16, zero, 0
  addi x17, zero, 0
  addi x18, zero, 0
  addi x19, zero, 0
  addi x20, zero, 0
  addi x21, zero, 0
  addi x22, zero, 0
  addi x23, zero, 0
  addi x24, zero, 0
  addi x25, zero, 0
  addi x26, zero, 0
  addi x27, zero, 0
  addi x28, zero, 0
  addi x29, zero, 0
  addi x30, zero, 0
  addi x31, zero, 0

  /* mask all interrupts */
  nop

  /* Load DATA */
  la t0, _fdata_rom
  la t1, _fdata
  la t2, _edata
3:
  lw t3, 0(t0)
  sw t3, 0(t1)
  addi t0, t0, 4
  addi t1, t1, 4
  bltu t1, t2, 3b

  /* Clear BSS */
  la t0, _fbss
  la t1, _ebss
2:
  sw zero, 0(t0)
  addi t0, t0, 4
  bltu t0, t1, 2b

  /* set main stack */
  la sp, _fstack

  /* jump to main */
  jal ra, main

1:
  j 1b

.section .bss
  .fill 256, 4
_irq_stack:

.global _irq_pending
_irq_pending:
  .word 0

.global _irq_mask
_irq_mask:
  .word 0

.global _irq_enabled
_irq_enabled:
  .word 0
