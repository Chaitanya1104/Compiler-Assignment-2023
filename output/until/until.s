.data
main_UNTIL_0_temp1:  .asciiz "%d "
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


L2:
li $t0, 10
sw $t0, 8($sp)
lw $t0, 0($sp)
lw $t1, 8($sp)
beq $t0, $t1, L0
j L1

L1:
la $a0, main_UNTIL_0_temp1
lw $a1, 0($sp)
move $sp, $fp
# Function call: printf
jal printf
lw $t0, 0($sp)
sw $t0, 24($sp)
lw $t0, 0($sp)
li $t1, 1
add $t2, $t0, $t1
sw $t2, 0($sp)
j L2

L0:
la $a0, main_temp1
move $sp, $fp
# Function call: printf
jal printf
li $t0, 0
sw $t0, 40($sp)
lw $v0, 40($sp)
addi $sp, $sp, 44
lw $ra, 0($sp)
addi $sp, $sp, 4
move $fp, $sp
li $v0, 10
syscall
