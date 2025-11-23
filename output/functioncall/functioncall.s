.data
hello_temp0:  .asciiz "GeeksforGeeks\n"
main_temp3:  .asciiz "Square of 5 is: "
main_temp6:  .asciiz "\n"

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

hello:
addi $sp, $sp, -4
sw $ra, 0($sp)
addi $sp, $sp, -12
move $fp, $sp
la $a0, hello_temp0
move $sp, $fp
# Function call: print_string
jal print_string

square:
addi $sp, $sp, -4
sw $ra, 0($sp)
addi $sp, $sp, -8
sw $a0, 0($sp)
move $fp, $sp
lw $t0, 0($sp)
lw $t1, 0($sp)
mul $t2, $t0, $t1
sw $t2, 4($sp)
lw $v0, 4($sp)
addi $sp, $sp, 8
lw $ra, 0($sp)
addi $sp, $sp, 4
move $fp, $sp
jr $ra

main:
addi $sp, $sp, -4
sw $ra, 0($sp)
addi $sp, $sp, -44
move $fp, $sp
move $sp, $fp
# Function call: hello
jal hello
li $t0, 5
sw $t0, 4($sp)
lw $a0, 4($sp)
move $sp, $fp
# Function call: square
jal square
sw $v0, 8($sp)
lw $t0, 8($sp)
sw $t0, 0($sp)
la $a0, main_temp3
move $sp, $fp
# Function call: print_string
jal print_string
lw $a0, 0($sp)
move $sp, $fp
# Function call: printf
jal printf
la $a0, main_temp6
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
