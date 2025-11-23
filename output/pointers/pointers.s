.data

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
addi $sp, $sp, -36
move $fp, $sp
li $t0, 1
sw $t0, 4($sp)
lw $t0, 4($sp)
sw $t0, 0($sp)
lw $t0, 12($sp)
sw $t0, 8($sp)
lw $t0, 20($sp)
sw $t0, 16($sp)
lw $a0, 28($sp)
move $sp, $fp
# Function call: printf
jal printf
