.data
main_temp10:  .asciiz "\n"
main_temp2:  .asciiz "My number: "
main_temp5:  .asciiz "\n"
main_temp7:  .asciiz "My letter: "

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
addi $sp, $sp, -69
move $fp, $sp
li $t0, 13
sw $t0, 4($sp)
lw $t0, 4($sp)
sw $t0, 0($sp)
li $t0, 66
sw $t0, 12($sp)
lw $t0, 12($sp)
sw $t0, 8($sp)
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
la $a0, main_temp7
move $sp, $fp
# Function call: print_string
jal print_string
lw $a0, 8($sp)
move $sp, $fp
# Function call: print_char
jal print_char
la $a0, main_temp10
move $sp, $fp
# Function call: print_string
jal print_string
li $t0, 0
sw $t0, 65($sp)
lw $v0, 65($sp)
addi $sp, $sp, 69
lw $ra, 0($sp)
addi $sp, $sp, 4
move $fp, $sp
li $v0, 10
syscall
