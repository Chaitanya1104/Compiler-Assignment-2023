.data
main_temp4:  .asciiz "\n"
main_temp7:  .asciiz "\n"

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
la $t0, 0($sp)
sw $t0, 12($sp)
lw $t0, 12($sp)
sw $t0, 8($sp)
lw $t1, 8($sp)
lw $t0, 0($t1)
sw $t0, 20($sp)
lw $t0, 20($sp)
sw $t0, 16($sp)
lw $a0, 8($sp)
move $sp, $fp
# Function call: printf
jal printf
la $a0, main_temp4
move $sp, $fp
# Function call: print_string
jal print_string
lw $a0, 16($sp)
move $sp, $fp
# Function call: printf
jal printf
la $a0, main_temp7
move $sp, $fp
# Function call: print_string
jal print_string
li $t0, 0
sw $t0, 56($sp)
lw $v0, 56($sp)
addi $sp, $sp, 60
lw $ra, 0($sp)
addi $sp, $sp, 4
move $fp, $sp
li $v0, 10
syscall
