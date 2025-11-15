.MODEL SMALL
.STACK 1000H
.DATA
	number DB "00000$"
	w DW 10 DUP(0000H) ;Line 1
.CODE
main PROC
	MOV AX, @DATA
	MOV DS, AX
	PUSH BP
	MOV BP, SP
	SUB SP, 2
	SUB SP, 20
L2:
	MOV AX, 2       ; Line 6
	PUSH AX
	POP AX
	NEG AX
	PUSH AX
	POP AX
	PUSH AX
	MOV AX, 0       ; Line 6
	PUSH AX
	POP BX
	MOV AX, 2
	MUL BX
	MOV BX, AX
	POP AX
	MOV w[BX], AX
	PUSH AX
L3:
	MOV AX, 0       ; Line 7
	PUSH AX
	POP BX
	MOV AX, 2
	MUL BX
	MOV BX, AX
	MOV AX, w[BX]       ; Line 7
	PUSH AX
	POP AX
	PUSH AX
	MOV AX, 0       ; Line 7
	PUSH AX
	POP BX
	MOV AX, 2
	MUL BX
	MOV BX, AX
	MOV AX, 4
	SUB AX, BX
	MOV SI, AX
	NEG SI
	POP AX
	MOV [BP+SI], AX
	PUSH AX
L4:
	MOV AX, 0       ; Line 8
	PUSH AX
	POP BX
	MOV AX, 2
	MUL BX
	MOV BX, AX
	MOV AX, 4
	SUB AX, BX
	MOV SI, AX
	NEG SI
	MOV AX, [BP+SI]
	PUSH AX
	POP AX
	MOV [BP-2], AX
	PUSH AX
L5:
	MOV AX, [BP-2]       ; Line 9
	CALL print_output
	CALL new_line
L6:
L7:
	MOV AX, w[0]       ; Line 10
	PUSH AX       ; Save original value
	INC AX
	MOV w[0], AX
	POP AX       ; Restore original value
	PUSH AX       ; Push original value for post-increment
	POP AX
	PUSH AX
	MOV AX, 1       ; Line 10
	PUSH AX
	POP BX
	MOV AX, 2
	MUL BX
	MOV BX, AX
	MOV AX, 4
	SUB AX, BX
	MOV SI, AX
	NEG SI
	POP AX
	MOV [BP+SI], AX
	PUSH AX
L8:
	MOV AX, 1       ; Line 11
	PUSH AX
	POP BX
	MOV AX, 2
	MUL BX
	MOV BX, AX
	MOV AX, 4
	SUB AX, BX
	MOV SI, AX
	NEG SI
	MOV AX, [BP+SI]
	PUSH AX
	POP AX
	MOV [BP-2], AX
	PUSH AX
L9:
	MOV AX, [BP-2]       ; Line 12
	CALL print_output
	CALL new_line
L10:
	MOV AX, 0       ; Line 13
	PUSH AX
	POP BX
	MOV AX, 2
	MUL BX
	MOV BX, AX
	MOV AX, w[BX]       ; Line 13
	PUSH AX
	POP AX
	MOV [BP-2], AX
	PUSH AX
L11:
	MOV AX, [BP-2]       ; Line 14
	CALL print_output
	CALL new_line
L12:
	MOV AX, [BP-2]       ; Line 16
	PUSH AX
	MOV AX, 0       ; Line 16
	PUSH AX
	POP DX
	POP AX
	ADD AX, DX
	PUSH AX
	POP AX
	MOV [BP-2], AX
	PUSH AX
L13:
	MOV AX, [BP-2]       ; Line 17
	PUSH AX
	MOV AX, 0       ; Line 17
	PUSH AX
	POP DX
	POP AX
	SUB AX, DX
	PUSH AX
	POP AX
	MOV [BP-2], AX
	PUSH AX
L14:
	MOV AX, [BP-2]       ; Line 18
	PUSH AX
	MOV AX, 1       ; Line 18
	PUSH AX
	POP CX
	POP AX
	CWD
	MUL CX
	PUSH AX
	POP AX
	MOV [BP-2], AX
	PUSH AX
L15:
	MOV AX, [BP-2]       ; Line 19
	CALL print_output
	CALL new_line
L16:
	MOV AX, [BP-2]       ; Line 21
	PUSH AX
	MOV AX, 0       ; Line 21
	PUSH AX
	POP DX
	POP AX
	CMP AX, DX
	JG L17
	JMP L18
L17:
	MOV AX, 1       ; Line 21
	JMP L19
L18:
	MOV AX, 0
L19:
	PUSH AX
	POP AX
	CMP AX, 0
	JNE L20
	JMP L22
L20:
	MOV AX, [BP-2]       ; Line 21
	PUSH AX
	MOV AX, 10       ; Line 21
	PUSH AX
	POP DX
	POP AX
	CMP AX, DX
	JL L24
	JMP L25
L24:
	MOV AX, 1       ; Line 21
	JMP L26
L25:
	MOV AX, 0
L26:
	PUSH AX
	POP AX
	CMP AX, 0
	JNE L21
	JMP L22
L21:
	MOV AX, 1       ; Line 21
	JMP L23
L22:
	MOV AX, 0
L23:
	PUSH AX
	POP AX
	CMP AX, 0
	JNE L27
	JMP L28
L28:
	MOV AX, [BP-2]       ; Line 21
	PUSH AX
	MOV AX, 0       ; Line 21
	PUSH AX
	POP DX
	POP AX
	CMP AX, DX
	JL L31
	JMP L32
L31:
	MOV AX, 1       ; Line 21
	JMP L33
L32:
	MOV AX, 0
L33:
	PUSH AX
	POP AX
	CMP AX, 0
	JNE L34
	JMP L36
L34:
	MOV AX, [BP-2]       ; Line 21
	PUSH AX
	MOV AX, 10       ; Line 21
	PUSH AX
	POP AX
	NEG AX
	PUSH AX
	POP DX
	POP AX
	CMP AX, DX
	JG L38
	JMP L39
L38:
	MOV AX, 1       ; Line 21
	JMP L40
L39:
	MOV AX, 0
L40:
	PUSH AX
	POP AX
	CMP AX, 0
	JNE L35
	JMP L36
L35:
	MOV AX, 1       ; Line 21
	JMP L37
L36:
	MOV AX, 0
L37:
	PUSH AX
	POP AX
	CMP AX, 0
	JNE L27
	JMP L29
L27:
	MOV AX, 1       ; Line 21
	JMP L30
L29:
	MOV AX, 0
L30:
	PUSH AX
	POP AX
	CMP AX, 0       ; Line 21
	JE L41
L43:
	MOV AX, 100       ; Line 22
	PUSH AX
	POP AX
	MOV [BP-2], AX
	PUSH AX
	JMP L42
L41:
L44:
	MOV AX, 200       ; Line 24
	PUSH AX
	POP AX
	MOV [BP-2], AX
	PUSH AX
L42:
L45:
	MOV AX, [BP-2]       ; Line 25
	CALL print_output
	CALL new_line
	MOV AX, 0       ; Line 27
	PUSH AX
	POP AX       ; Line 27
	JMP L1
L1:
	ADD SP, 22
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
