.data
main_temp2:  .asciiz "Factorial of 5: "
main_temp5:  .asciiz "\n"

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

factorial:
addi $sp, $sp, -4
sw $ra, 0($sp)
addi $sp, $sp, -28
sw $a0, 0($sp)
move $fp, $sp
li $t0, 1
sw $t0, 4($sp)
lw $t0, 0($sp)
lw $t1, 4($sp)
ble $t0, $t1, L0
j L1

L0:
li $t0, 1
sw $t0, 8($sp)
lw $v0, 8($sp)
addi $sp, $sp, 28
lw $ra, 0($sp)
addi $sp, $sp, 4
move $fp, $sp
jr $ra
j L1

L1:
li $t0, 1
sw $t0, 12($sp)
lw $t0, 0($sp)
lw $t1, 12($sp)
sub $t2, $t0, $t1
sw $t2, 16($sp)
lw $a0, 16($sp)
move $sp, $fp
# Function call: factorial
jal factorial
sw $v0, 20($sp)
lw $t0, 0($sp)
lw $t1, 20($sp)
mul $t2, $t0, $t1
sw $t2, 24($sp)
lw $v0, 24($sp)
addi $sp, $sp, 28
lw $ra, 0($sp)
addi $sp, $sp, 4
move $fp, $sp
jr $ra

main:
addi $sp, $sp, -4
sw $ra, 0($sp)
addi $sp, $sp, -44
move $fp, $sp
li $t0, 5
sw $t0, 4($sp)
lw $a0, 4($sp)
move $sp, $fp
# Function call: factorial
jal factorial
sw $v0, 8($sp)
lw $t0, 8($sp)
sw $t0, 0($sp)
la $a0, main_temp2
move $sp, $fp
# Function call: print_string
jal print_string
lw $a0, 0($sp)
move $sp, $fp
# Function call: printf
jal printf
la $a0, main_temp5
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
