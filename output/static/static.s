.data
count:  .word 0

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

fun:
addi $sp, $sp, -4
sw $ra, 0($sp)
addi $sp, $sp, -12
move $fp, $sp
li $t0, 0
sw $t0, 4($sp)
lw $t0, 0($sp)
sw $t0, 8($sp)
lw $t0, 0($sp)
li $t1, 1
add $t2, $t0, $t1
sw $t2, 0($sp)
lw $v0, 0($sp)
addi $sp, $sp, 12
lw $ra, 0($sp)
addi $sp, $sp, 4
move $fp, $sp
jr $ra

main:
addi $sp, $sp, -4
sw $ra, 0($sp)
addi $sp, $sp, -24
move $fp, $sp
move $sp, $fp
# Function call: fun
jal fun
sw $v0, 4($sp)
lw $a0, 4($sp)
move $sp, $fp
# Function call: printf
jal printf
move $sp, $fp
# Function call: fun
jal fun
sw $v0, 12($sp)
lw $a0, 12($sp)
move $sp, $fp
# Function call: printf
jal printf
li $t0, 0
sw $t0, 20($sp)
lw $v0, 20($sp)
addi $sp, $sp, 24
lw $ra, 0($sp)
addi $sp, $sp, 4
move $fp, $sp
li $v0, 10
syscall
