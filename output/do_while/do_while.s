.data
main_DO_0_temp0:  .asciiz "Hello, World!\n"
main_temp1:  .asciiz "\n"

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


L0:
la $a0, main_DO_0_temp0
move $sp, $fp
# Function call: print_string
jal print_string
lw $t0, 0($sp)
sw $t0, 20($sp)
lw $t0, 0($sp)
li $t1, 1
add $t2, $t0, $t1
sw $t2, 0($sp)
li $t0, 10
sw $t0, 24($sp)
lw $t0, 0($sp)
lw $t1, 24($sp)
blt $t0, $t1, L0
j L1

L1:
la $a0, main_temp1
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
