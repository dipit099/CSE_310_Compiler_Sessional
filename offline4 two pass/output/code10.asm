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
	SUB SP, 2
	SUB SP, 6
L2:
	MOV AX, 1       ; Line 4
	PUSH AX
	MOV AX, 2       ; Line 4
	PUSH AX
	MOV AX, 3       ; Line 4
	PUSH AX
	POP DX
	POP AX
	ADD AX, DX
	PUSH AX
	POP CX
	POP AX
	CWD
	MUL CX
	PUSH AX
	MOV AX, 3       ; Line 4
	PUSH AX
	POP CX
	POP AX
	CWD
	IDIV CX
	MOV AX, DX
	PUSH AX
	POP AX
	MOV [BP-2], AX
	PUSH AX
L3:
	MOV AX, 1       ; Line 5
	PUSH AX
	MOV AX, 5       ; Line 5
	PUSH AX
	POP DX
	POP AX
	CMP AX, DX
	JL L4
	JMP L5
L4:
	MOV AX, 1       ; Line 5
	JMP L6
L5:
	MOV AX, 0
L6:
	PUSH AX
	POP AX
	MOV [BP-4], AX
	PUSH AX
L7:
	MOV AX, 2       ; Line 6
	PUSH AX
	POP AX
	PUSH AX
	MOV AX, 0       ; Line 6
	PUSH AX
	POP BX
	MOV AX, 2
	MUL BX
	MOV BX, AX
	MOV AX, 6
	SUB AX, BX
	MOV SI, AX
	NEG SI
	POP AX
	MOV [BP+SI], AX
	PUSH AX
L8:
	MOV AX, [BP-2]       ; Line 7
	PUSH AX
	POP AX
	CMP AX, 0
	JNE L9
	JMP L11
L9:
	MOV AX, [BP-4]       ; Line 7
	PUSH AX
	POP AX
	CMP AX, 0
	JNE L10
	JMP L11
L10:
	MOV AX, 1       ; Line 7
	JMP L12
L11:
	MOV AX, 0
L12:
	PUSH AX
	POP AX
	CMP AX, 0       ; Line 7
	JE L13
L15:
	MOV AX, [BP-6]       ; Line 8
	PUSH AX       ; Save original value
	INC AX
	MOV [BP-6], AX
	POP AX       ; Restore original value
	PUSH AX       ; Push original value for post-increment
	JMP L14
L13:
L16:
	MOV AX, 0       ; Line 10
	PUSH AX
	POP BX
	MOV AX, 2
	MUL BX
	MOV BX, AX
	MOV AX, 6
	SUB AX, BX
	MOV SI, AX
	NEG SI
	MOV AX, [BP+SI]
	PUSH AX
	POP AX
	PUSH AX
	MOV AX, 1       ; Line 10
	PUSH AX
	POP BX
	MOV AX, 2
	MUL BX
	MOV BX, AX
	MOV AX, 6
	SUB AX, BX
	MOV SI, AX
	NEG SI
	POP AX
	MOV [BP+SI], AX
	PUSH AX
L14:
L17:
	MOV AX, [BP-2]       ; Line 11
	CALL print_output
	CALL new_line
L18:
	MOV AX, [BP-4]       ; Line 12
	CALL print_output
	CALL new_line
L1:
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
