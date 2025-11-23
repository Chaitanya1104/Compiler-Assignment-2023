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
addi $sp, $sp, -172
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
li $t0, 1
sw $t0, 36($sp)
lw $t0, 36($sp)
li $t1, 4
mul $t2, $t0, $t1
sw $t2, 40($sp)
li $t0, 1
sw $t0, 44($sp)
li $t0, 2
sw $t0, 48($sp)
lw $t0, 48($sp)
li $t1, 4
mul $t2, $t0, $t1
sw $t2, 52($sp)
li $t0, 2
sw $t0, 56($sp)
li $t0, 3
sw $t0, 60($sp)
lw $t0, 60($sp)
li $t1, 4
mul $t2, $t0, $t1
sw $t2, 64($sp)
li $t0, 3
sw $t0, 68($sp)
li $t0, 4
sw $t0, 72($sp)
lw $t0, 72($sp)
li $t1, 4
mul $t2, $t0, $t1
sw $t2, 76($sp)
li $t0, 4
sw $t0, 80($sp)
li $t0, 0
sw $t0, 88($sp)
lw $t0, 88($sp)
li $t1, 4
mul $t2, $t0, $t1
sw $t2, 92($sp)
lw $a0, 96($sp)
move $sp, $fp
# Function call: printf
jal printf
li $t0, 1
sw $t0, 104($sp)
lw $t0, 104($sp)
li $t1, 4
mul $t2, $t0, $t1
sw $t2, 108($sp)
lw $a0, 112($sp)
move $sp, $fp
# Function call: printf
jal printf
li $t0, 2
sw $t0, 120($sp)
lw $t0, 120($sp)
li $t1, 4
mul $t2, $t0, $t1
sw $t2, 124($sp)
lw $a0, 128($sp)
move $sp, $fp
# Function call: printf
jal printf
li $t0, 3
sw $t0, 136($sp)
lw $t0, 136($sp)
li $t1, 4
mul $t2, $t0, $t1
sw $t2, 140($sp)
lw $a0, 144($sp)
move $sp, $fp
# Function call: printf
jal printf
li $t0, 4
sw $t0, 152($sp)
lw $t0, 152($sp)
li $t1, 4
mul $t2, $t0, $t1
sw $t2, 156($sp)
lw $a0, 160($sp)
move $sp, $fp
# Function call: printf
jal printf
li $t0, 0
sw $t0, 168($sp)
lw $v0, 168($sp)
addi $sp, $sp, 172
lw $ra, 0($sp)
addi $sp, $sp, 4
move $fp, $sp
li $v0, 10
syscall
