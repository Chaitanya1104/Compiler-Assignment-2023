.data
main_temp12:  .asciiz "\n"
main_temp15:  .asciiz "Multiplication:\n"
main_temp18:  .asciiz "\n"
main_temp21:  .asciiz "Division (integer):\n"
main_temp24:  .asciiz "\n"
main_temp27:  .asciiz "Modulo:\n"
main_temp3:  .asciiz "Addition:=\n"
main_temp30:  .asciiz "\n"
main_temp33:  .asciiz "Original x:\n"
main_temp36:  .asciiz "\n"
main_temp39:  .asciiz "After increment (x++): %d\n"
main_temp42:  .asciiz "\n"
main_temp45:  .asciiz "After decrement (x--):\n"
main_temp48:  .asciiz "\n"
main_temp52:  .asciiz "The value of a is "
main_temp55:  .asciiz "\n"
main_temp6:  .asciiz "\n"
main_temp9:  .asciiz "Subtraction:\n"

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
addi $sp, $sp, -264
move $fp, $sp
li $t0, 20
sw $t0, 4($sp)
lw $t0, 4($sp)
sw $t0, 0($sp)
li $t0, 5
sw $t0, 12($sp)
lw $t0, 12($sp)
sw $t0, 8($sp)
lw $t0, 0($sp)
lw $t1, 8($sp)
add $t2, $t0, $t1
sw $t2, 20($sp)
lw $t0, 20($sp)
sw $t0, 16($sp)
la $a0, main_temp3
move $sp, $fp
# Function call: print_string
jal print_string
lw $a0, 16($sp)
move $sp, $fp
# Function call: printf
jal printf
la $a0, main_temp6
move $sp, $fp
# Function call: print_string
jal print_string
lw $t0, 0($sp)
lw $t1, 8($sp)
sub $t2, $t0, $t1
sw $t2, 52($sp)
lw $t0, 52($sp)
sw $t0, 16($sp)
la $a0, main_temp9
move $sp, $fp
# Function call: print_string
jal print_string
lw $a0, 16($sp)
move $sp, $fp
# Function call: printf
jal printf
la $a0, main_temp12
move $sp, $fp
# Function call: print_string
jal print_string
lw $t0, 0($sp)
lw $t1, 8($sp)
mul $t2, $t0, $t1
sw $t2, 76($sp)
lw $t0, 76($sp)
sw $t0, 16($sp)
la $a0, main_temp15
move $sp, $fp
# Function call: print_string
jal print_string
lw $a0, 16($sp)
move $sp, $fp
# Function call: printf
jal printf
la $a0, main_temp18
move $sp, $fp
# Function call: print_string
jal print_string
lw $t0, 0($sp)
lw $t1, 8($sp)
div $t0, $t1
mflo $t2
sw $t2, 100($sp)
lw $t0, 100($sp)
sw $t0, 16($sp)
la $a0, main_temp21
move $sp, $fp
# Function call: print_string
jal print_string
lw $a0, 16($sp)
move $sp, $fp
# Function call: printf
jal printf
la $a0, main_temp24
move $sp, $fp
# Function call: print_string
jal print_string
lw $t0, 0($sp)
lw $t1, 8($sp)
div $t0, $t1
mfhi $t2
sw $t2, 124($sp)
lw $t0, 124($sp)
sw $t0, 16($sp)
la $a0, main_temp27
move $sp, $fp
# Function call: print_string
jal print_string
lw $a0, 16($sp)
move $sp, $fp
# Function call: printf
jal printf
la $a0, main_temp30
move $sp, $fp
# Function call: print_string
jal print_string
li $t0, 10
sw $t0, 152($sp)
lw $t0, 152($sp)
sw $t0, 148($sp)
la $a0, main_temp33
move $sp, $fp
# Function call: print_string
jal print_string
lw $a0, 16($sp)
move $sp, $fp
# Function call: printf
jal printf
la $a0, main_temp36
move $sp, $fp
# Function call: print_string
jal print_string
lw $t0, 148($sp)
sw $t0, 176($sp)
lw $t0, 148($sp)
li $t1, 1
add $t2, $t0, $t1
sw $t2, 148($sp)
la $a0, main_temp39
move $sp, $fp
# Function call: print_string
jal print_string
lw $a0, 148($sp)
move $sp, $fp
# Function call: printf
jal printf
la $a0, main_temp42
move $sp, $fp
# Function call: print_string
jal print_string
lw $t0, 148($sp)
sw $t0, 200($sp)
lw $t0, 148($sp)
li $t1, 1
sub $t2, $t0, $t1
sw $t2, 148($sp)
la $a0, main_temp45
move $sp, $fp
# Function call: print_string
jal print_string
lw $a0, 148($sp)
move $sp, $fp
# Function call: printf
jal printf
la $a0, main_temp48
move $sp, $fp
# Function call: print_string
jal print_string
lw $a0, 224($sp)
move $sp, $fp
# Function call: scanf
jal scanf
sw $v0, 232($sp)
lw $t0, 0($sp)
lw $t1, 8($sp)
add $t2, $t0, $t1
sw $t2, 236($sp)
lw $t0, 236($sp)
sw $t0, 224($sp)
la $a0, main_temp52
move $sp, $fp
# Function call: print_string
jal print_string
lw $a0, 224($sp)
move $sp, $fp
# Function call: printf
jal printf
la $a0, main_temp55
move $sp, $fp
# Function call: print_string
jal print_string
li $t0, 0
sw $t0, 260($sp)
lw $v0, 260($sp)
addi $sp, $sp, 264
lw $ra, 0($sp)
addi $sp, $sp, 4
move $fp, $sp
li $v0, 10
syscall
