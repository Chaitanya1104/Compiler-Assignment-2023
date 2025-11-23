.data
main__0_temp1:  .asciiz "Case 1 is Matched."
main__0_temp4:  .asciiz "Case 2 is Matched."
main__0_temp7:  .asciiz "Case 3 is Matched."
main__0_temp9:  .asciiz "Default case is Matched."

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
addi $sp, $sp, -60
move $fp, $sp
li $t0, 1
sw $t0, 4($sp)
lw $t0, 4($sp)
sw $t0, 0($sp)

li $t0, 1
sw $t0, 8($sp)
lw $t0, 0($sp)
lw $t1, 8($sp)
beq $t0, $t1, L0
j L1

L0:
la $a0, main__0_temp1
move $sp, $fp
# Function call: print_string
jal print_string

L1:
j L2
li $t0, 2
sw $t0, 24($sp)
lw $t0, 0($sp)
lw $t1, 24($sp)
beq $t0, $t1, L3
j L4

L3:
la $a0, main__0_temp4
move $sp, $fp
# Function call: print_string
jal print_string

L4:
j L2
li $t0, 3
sw $t0, 36($sp)
lw $t0, 0($sp)
lw $t1, 36($sp)
beq $t0, $t1, L5
j L6

L5:
la $a0, main__0_temp7
move $sp, $fp
# Function call: print_string
jal print_string

L6:
j L2
la $a0, main__0_temp9
move $sp, $fp
# Function call: print_string
jal print_string
j L2

L2:
li $t0, 0
sw $t0, 56($sp)
lw $v0, 56($sp)
addi $sp, $sp, 60
lw $ra, 0($sp)
addi $sp, $sp, 4
move $fp, $sp
li $v0, 10
syscall
