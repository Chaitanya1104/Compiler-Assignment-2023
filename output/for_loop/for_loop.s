.data
main_temp0:  .asciiz "\n"

.text
.globl main

printf:
li $v0, 1
syscall
jr $ra

print_char:
li $v0, 11
syscall
jr $ra

print_string:
li $v0, 4
syscall
jr $ra

scanf:
li $v0, 5
syscall
jr $ra

scan_char:
li $v0, 12
syscall
jr $ra

main:
addi $sp, $sp, -4
sw $ra, 0($sp)
addi $sp, $sp, -44
move $fp, $sp

li $t0, 0
sw $t0, 4($sp)
lw $t0, 4($sp)
sw $t0, 0($sp)

L2:
li $t0, 5
sw $t0, 8($sp)
lw $t0, 0($sp)
lw $t1, 8($sp)
blt $t0, $t1, L0
j L1

L5:
lw $t0, 0($sp)
sw $t0, 12($sp)
lw $t0, 0($sp)
li $t1, 1
add $t2, $t0, $t1
sw $t2, 0($sp)
j L2

L0:
li $t0, 3
sw $t0, 16($sp)
lw $t0, 0($sp)
lw $t1, 16($sp)
beq $t0, $t1, L3
j L4

L3:

j L1
j L4

L4:
lw $a0, 0($sp)
move $sp, $fp
# Function call: printf
jal printf
la $a0, main_temp0
move $sp, $fp
# Function call: print_string
jal print_string
j L5

L1:
la $a0, main_temp0
move $sp, $fp
# Function call: print_string
jal print_string
li $t0, 0
sw $t0, 40($sp)
lw $v0, 40($sp)
addi $sp, $sp, 44
lw $ra, 0($sp)
addi $sp, $sp, 4
move $fp, $sp
li $v0, 10
syscall
