section .text
global _start

_start:
mov edi, 5

call sum
movzx rdi, eax
mov rax, 60
syscall

sum:
push rbp
mov rbp, rsp
sub rsp, 4

cmp edi, 0
je base

mov [rbp-4], edi

dec edi
call sum

add eax, [rbp-4]
jmp resume

base:
xor eax, eax

resume:
mov rsp, rbp
pop rbp
ret
