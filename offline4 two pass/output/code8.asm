.MODEL SMALL
.STACK 1000H
.DATA
	number DB "00000$"
.CODE
foo PROC
	PUSH BP
	MOV BP, SP
L2:
	MOV AX, [BP+6]       ; Line 2
	PUSH AX
	MOV AX, [BP+4]       ; Line 2
	PUSH AX
	POP DX
	POP AX
	ADD AX, DX
	PUSH AX
	MOV AX, 5       ; Line 2
	PUSH AX
	POP DX
	POP AX
	CMP AX, DX
	JLE L3
	JMP L4
L3:
	MOV AX, 1       ; Line 2
	JMP L5
L4:
	MOV AX, 0
L5:
	PUSH AX
	POP AX
	CMP AX, 0       ; Line 2
	JE L6
	MOV AX, 7       ; Line 3
	PUSH AX
	POP AX       ; Line 3
	JMP L1
	JMP L7
L6:
L7:
	MOV AX, [BP+6]       ; Line 5
	PUSH AX
	MOV AX, 2       ; Line 5
	PUSH AX
	POP DX
	POP AX
	SUB AX, DX
	PUSH AX
	MOV AX, [BP+4]       ; Line 5
	PUSH AX
	MOV AX, 1       ; Line 5
	PUSH AX
	POP DX
	POP AX
	SUB AX, DX
	PUSH AX
	CALL foo       ; Line 5
	PUSH AX
	MOV AX, 2       ; Line 5
	PUSH AX
	MOV AX, [BP+6]       ; Line 5
	PUSH AX
	MOV AX, 1       ; Line 5
	PUSH AX
	POP DX
	POP AX
	SUB AX, DX
	PUSH AX
	MOV AX, [BP+4]       ; Line 5
	PUSH AX
	MOV AX, 2       ; Line 5
	PUSH AX
	POP DX
	POP AX
	SUB AX, DX
	PUSH AX
	CALL foo       ; Line 5
	PUSH AX
	POP CX
	POP AX
	CWD
	MUL CX
	PUSH AX
	POP DX
	POP AX
	ADD AX, DX
	PUSH AX
	POP AX       ; Line 5
	JMP L1
L1:
	MOV SP, BP
	POP BP
	RET 4
foo ENDP
main PROC
	MOV AX, @DATA
	MOV DS, AX
	PUSH BP
	MOV BP, SP
	SUB SP, 2
	SUB SP, 2
	SUB SP, 2
L9:
	MOV AX, 7       ; Line 11
	PUSH AX
	POP AX
	MOV [BP-2], AX
	PUSH AX
L10:
	MOV AX, 3       ; Line 12
	PUSH AX
	POP AX
	MOV [BP-4], AX
	PUSH AX
L11:
	MOV AX, [BP-2]       ; Line 14
	PUSH AX
	MOV AX, [BP-4]       ; Line 14
	PUSH AX
	CALL foo       ; Line 14
	PUSH AX
	POP AX
	MOV [BP-6], AX
	PUSH AX
L12:
	MOV AX, [BP-6]       ; Line 15
	CALL print_output
	CALL new_line
	MOV AX, 0       ; Line 17
	PUSH AX
	POP AX       ; Line 17
	JMP L8
L8:
	ADD SP, 6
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
