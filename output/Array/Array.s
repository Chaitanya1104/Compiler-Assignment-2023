.data
main_temp20:  .asciiz "\n"
main_temp26:  .asciiz "\n"
main_temp32:  .asciiz "\n"
main_temp38:  .asciiz "\n"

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
addi $sp, $sp, -208
move $fp, $sp
li $t0, 5
sw $t0, 20($sp)
li $t0, 0
sw $t0, 24($sp)
lw $t0, 24($sp)
li $t1, 4
mul $t2, $t0, $t1
sw $t2, 28($sp)
li $t0, 0
sw $t0, 32($sp)
lw $t0, 28($sp)
la $t1, 0($sp)
add $t2, $t0, $t1
lw $t0, 32($sp)
sw $t0, 0($t2)
li $t0, 1
sw $t0, 36($sp)
lw $t0, 36($sp)
li $t1, 4
mul $t2, $t0, $t1
sw $t2, 40($sp)
li $t0, 1
sw $t0, 44($sp)
lw $t0, 40($sp)
la $t1, 0($sp)
add $t2, $t0, $t1
lw $t0, 44($sp)
sw $t0, 0($t2)
li $t0, 2
sw $t0, 48($sp)
lw $t0, 48($sp)
li $t1, 4
mul $t2, $t0, $t1
sw $t2, 52($sp)
li $t0, 2
sw $t0, 56($sp)
lw $t0, 52($sp)
la $t1, 0($sp)
add $t2, $t0, $t1
lw $t0, 56($sp)
sw $t0, 0($t2)
li $t0, 3
sw $t0, 60($sp)
lw $t0, 60($sp)
li $t1, 4
mul $t2, $t0, $t1
sw $t2, 64($sp)
li $t0, 3
sw $t0, 68($sp)
lw $t0, 64($sp)
la $t1, 0($sp)
add $t2, $t0, $t1
lw $t0, 68($sp)
sw $t0, 0($t2)
li $t0, 4
sw $t0, 72($sp)
lw $t0, 72($sp)
li $t1, 4
mul $t2, $t0, $t1
sw $t2, 76($sp)
li $t0, 4
sw $t0, 80($sp)
lw $t0, 76($sp)
la $t1, 0($sp)
add $t2, $t0, $t1
lw $t0, 80($sp)
sw $t0, 0($t2)
li $t0, 0
sw $t0, 88($sp)
lw $t0, 88($sp)
li $t1, 4
mul $t2, $t0, $t1
sw $t2, 92($sp)
lw $t0, 92($sp)
la $t1, 0($sp)
add $t2, $t0, $t1
lw $t0, 0($t2)
sw $t0, 96($sp)
lw $a0, 96($sp)
move $sp, $fp
# Function call: printf
jal printf
la $a0, main_temp20
move $sp, $fp
# Function call: print_string
jal print_string
li $t0, 1
sw $t0, 116($sp)
lw $t0, 116($sp)
li $t1, 4
mul $t2, $t0, $t1
sw $t2, 120($sp)
lw $t0, 120($sp)
la $t1, 0($sp)
add $t2, $t0, $t1
lw $t0, 0($t2)
sw $t0, 124($sp)
lw $a0, 124($sp)
move $sp, $fp
# Function call: printf
jal printf
la $a0, main_temp26
move $sp, $fp
# Function call: print_string
jal print_string
li $t0, 2
sw $t0, 140($sp)
lw $t0, 140($sp)
li $t1, 4
mul $t2, $t0, $t1
sw $t2, 144($sp)
lw $t0, 144($sp)
la $t1, 0($sp)
add $t2, $t0, $t1
lw $t0, 0($t2)
sw $t0, 148($sp)
lw $a0, 148($sp)
move $sp, $fp
# Function call: printf
jal printf
la $a0, main_temp32
move $sp, $fp
# Function call: print_string
jal print_string
li $t0, 3
sw $t0, 164($sp)
lw $t0, 164($sp)
li $t1, 4
mul $t2, $t0, $t1
sw $t2, 168($sp)
lw $t0, 168($sp)
la $t1, 0($sp)
add $t2, $t0, $t1
lw $t0, 0($t2)
sw $t0, 172($sp)
lw $a0, 172($sp)
move $sp, $fp
# Function call: printf
jal printf
la $a0, main_temp38
move $sp, $fp
# Function call: print_string
jal print_string
li $t0, 4
sw $t0, 188($sp)
lw $t0, 188($sp)
li $t1, 4
mul $t2, $t0, $t1
sw $t2, 192($sp)
lw $t0, 192($sp)
la $t1, 0($sp)
add $t2, $t0, $t1
lw $t0, 0($t2)
sw $t0, 196($sp)
lw $a0, 196($sp)
move $sp, $fp
# Function call: printf
jal printf
li $t0, 0
sw $t0, 204($sp)
lw $v0, 204($sp)
addi $sp, $sp, 208
lw $ra, 0($sp)
addi $sp, $sp, 4
move $fp, $sp
li $v0, 10
syscall
