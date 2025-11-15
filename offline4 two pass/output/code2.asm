.MODEL SMALL
.STACK 1000H
.DATA
	number DB "00000$"
.CODE
main PROC
	MOV AX, @DATA
	MOV DS, AX
	PUSH BP
	MOV BP, SP
	SUB SP, 2
L2:
	MOV AX, 0       ; Line 4
	PUSH AX
	POP AX
	MOV [BP-2], AX
	PUSH AX
L3:
	MOV AX, [BP-2]       ; Line 5
	CALL print_output
	CALL new_line
L4:
	POP AX
	CMP AX, 0       ; Line 6
	JE L5
L7:
	MOV AX, [BP-2]       ; Line 8
	CALL print_output
	CALL new_line
	JMP L6
L5:
L6:
	MOV AX, 1       ; Line 10
	PUSH AX
	POP AX       ; Line 10
	JMP L1
L1:
	ADD SP, 2
	POP BP
	MOV AX, 4CH
	INT 21H
main ENDP
new_line proc
    push ax
    push dx
    mov ah,2
    mov dl,0Dh
    int 21h
    mov ah,2
    mov dl,0Ah
    int 21h
    pop dx
    pop ax
    ret
    new_line endp
print_output proc  ;print what is in ax
    push ax
    push bx
    push cx
    push dx
    push si
    lea si,number
    mov bx,10
    add si,4
    cmp ax,0
    jnge negate
    print:
    xor dx,dx
    div bx
    mov [si],dl
    add [si],'0'
    dec si
    cmp ax,0
    jne print
    inc si
    lea dx,si
    mov ah,9
    int 21h
    pop si
    pop dx
    pop cx
    pop bx
    pop ax
    ret
    negate:
    push ax
    mov ah,2
    mov dl,'-'
    int 21h
    pop ax
    neg ax
    jmp print
    print_output endp
END main
