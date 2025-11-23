.data
main__0_temp1:  .asciiz " is Even\n"
main__1_temp1:  .asciiz " is Odd"
main__2_temp1:  .asciiz " is Even"
main__3_temp0:  .asciiz "x is greater than y"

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
addi $sp, $sp, -124
move $fp, $sp
li $t0, 4
sw $t0, 4($sp)
lw $t0, 4($sp)
sw $t0, 0($sp)
li $t0, 2
sw $t0, 8($sp)
lw $t0, 0($sp)
lw $t1, 8($sp)
div $t0, $t1
mfhi $t2
sw $t2, 12($sp)
li $t0, 0
sw $t0, 16($sp)
lw $t0, 12($sp)
lw $t1, 16($sp)
beq $t0, $t1, L0
j L1

L0:

lw $a0, 0($sp)
move $sp, $fp
# Function call: printf
jal printf
la $a0, main__0_temp1
move $sp, $fp
# Function call: print_string
jal print_string
j L1

L1:
li $t0, 2
sw $t0, 40($sp)
lw $t0, 0($sp)
lw $t1, 40($sp)
div $t0, $t1
mfhi $t2
sw $t2, 44($sp)
li $t0, 0
sw $t0, 48($sp)
lw $t0, 44($sp)
lw $t1, 48($sp)
bne $t0, $t1, L2
j L3

L2:

lw $a0, 0($sp)
move $sp, $fp
# Function call: printf
jal printf
la $a0, main__1_temp1
move $sp, $fp
# Function call: print_string
jal print_string
j L4

L3:

lw $a0, 0($sp)
move $sp, $fp
# Function call: printf
jal printf
la $a0, main__2_temp1
move $sp, $fp
# Function call: print_string
jal print_string

L4:
li $t0, 20
sw $t0, 96($sp)
lw $t0, 96($sp)
sw $t0, 92($sp)
li $t0, 18
sw $t0, 104($sp)
lw $t0, 104($sp)
sw $t0, 100($sp)
lw $t0, 92($sp)
lw $t1, 100($sp)
bgt $t0, $t1, L5
j L6

L5:

la $a0, main__3_temp0
move $sp, $fp
# Function call: print_string
jal print_string
j L6

L6:
li $t0, 0
sw $t0, 120($sp)
lw $v0, 120($sp)
addi $sp, $sp, 124
lw $ra, 0($sp)
addi $sp, $sp, 4
move $fp, $sp
li $v0, 10
syscall
