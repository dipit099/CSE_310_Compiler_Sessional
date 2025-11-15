.MODEL SMALL
.STACK 1000H
.DATA
	number DB "00000$"
.CODE
f PROC
	PUSH BP
	MOV BP, SP
	SUB SP, 2
L2:
	MOV AX, 5       ; Line 4
	PUSH AX
	POP AX
	MOV [BP-2], AX
	PUSH AX
	JMP L3
L5:
	MOV AX, [BP+4]       ; Line 7
	PUSH AX       ; Save original value
	INC AX
	MOV [BP+4], AX
	POP AX       ; Restore original value
	PUSH AX       ; Push original value for post-increment
L6:
	MOV AX, [BP-2]       ; Line 8
	PUSH AX
	DEC AX
	MOV [BP-2], AX
	POP AX
	PUSH AX
L3:
	MOV AX, [BP-2]       ; Line 5
	PUSH AX
	MOV AX, 0       ; Line 5
	PUSH AX
	POP DX
	POP AX
	CMP AX, DX
	JG L7
	JMP L8
L7:
	MOV AX, 1       ; Line 5
	JMP L9
L8:
	MOV AX, 0
L9:
	PUSH AX
	POP AX
	CMP AX, 0       ; Line 5
	JNE L5
L4:
	MOV AX, 3       ; Line 10
	PUSH AX
	MOV AX, [BP+4]       ; Line 10
	PUSH AX
	POP CX
	POP AX
	CWD
	MUL CX
	PUSH AX
	MOV AX, 7       ; Line 10
	PUSH AX
	POP DX
	POP AX
	SUB AX, DX
	PUSH AX
	POP AX       ; Line 10
	JMP L1
L10:
	MOV AX, 9       ; Line 11
	PUSH AX
	POP AX
	MOV [BP+4], AX
	PUSH AX
L1:
	MOV SP, BP
	POP BP
	RET 2
f ENDP
g PROC
	PUSH BP
	MOV BP, SP
	SUB SP, 2
	SUB SP, 2
L12:
	MOV AX, [BP+6]       ; Line 18
	PUSH AX
	CALL f       ; Line 18
	PUSH AX
	MOV AX, [BP+6]       ; Line 18
	PUSH AX
	POP DX
	POP AX
	ADD AX, DX
	PUSH AX
	MOV AX, [BP+4]       ; Line 18
	PUSH AX
	POP DX
	POP AX
	ADD AX, DX
	PUSH AX
	POP AX
	MOV [BP-2], AX
	PUSH AX
L13:
L18:
	MOV AX, 0       ; Line 20
	PUSH AX
	POP AX
	MOV [BP-4], AX
	PUSH AX
	JMP L14
L15:
L19:
	MOV AX, [BP-4]       ; Line 22
	PUSH AX
	MOV AX, 3       ; Line 22
	PUSH AX
	POP CX
	POP AX
	CWD
	IDIV CX
	MOV AX, DX
	PUSH AX
	MOV AX, 0       ; Line 22
	PUSH AX
	POP DX
	POP AX
	CMP AX, DX
	JE L20
	JMP L21
L20:
	MOV AX, 1       ; Line 22
	JMP L22
L21:
	MOV AX, 0
L22:
	PUSH AX
	POP AX
	CMP AX, 0       ; Line 22
	JE L23
L25:
	MOV AX, [BP-2]       ; Line 24
	PUSH AX
	MOV AX, 5       ; Line 24
	PUSH AX
	POP DX
	POP AX
	ADD AX, DX
	PUSH AX
	POP AX
	MOV [BP-2], AX
	PUSH AX
	JMP L24
L23:
L26:
	MOV AX, [BP-2]       ; Line 28
	PUSH AX
	MOV AX, 1       ; Line 28
	PUSH AX
	POP DX
	POP AX
	SUB AX, DX
	PUSH AX
	POP AX
	MOV [BP-2], AX
	PUSH AX
L24:
L16:
L27:
	MOV AX, [BP-4]       ; Line 20
	PUSH AX       ; Save original value
	INC AX
	MOV [BP-4], AX
	POP AX       ; Restore original value
	PUSH AX       ; Push original value for post-increment
	POP AX
L14:
	MOV AX, [BP-4]       ; Line 20
	PUSH AX
	MOV AX, 7       ; Line 20
	PUSH AX
	POP DX
	POP AX
	CMP AX, DX
	JL L28
	JMP L29
L28:
	MOV AX, 1       ; Line 20
	JMP L30
L29:
	MOV AX, 0
L30:
	PUSH AX
	POP AX
	CMP AX, 0       ; Line 20
	JNE L15
L17:
	MOV AX, [BP-2]       ; Line 32
	PUSH AX
	POP AX       ; Line 32
	JMP L11
L11:
	MOV SP, BP
	POP BP
	RET 4
g ENDP
main PROC
	MOV AX, @DATA
	MOV DS, AX
	PUSH BP
	MOV BP, SP
	SUB SP, 2
	SUB SP, 2
	SUB SP, 2
L32:
	MOV AX, 1       ; Line 38
	PUSH AX
	POP AX
	MOV [BP-2], AX
	PUSH AX
L33:
	MOV AX, 2       ; Line 39
	PUSH AX
	POP AX
	MOV [BP-4], AX
	PUSH AX
L34:
	MOV AX, [BP-2]       ; Line 40
	PUSH AX
	MOV AX, [BP-4]       ; Line 40
	PUSH AX
	CALL g       ; Line 40
	PUSH AX
	POP AX
	MOV [BP-2], AX
	PUSH AX
L35:
	MOV AX, [BP-2]       ; Line 41
	CALL print_output
	CALL new_line
L36:
L41:
	MOV AX, 0       ; Line 42
	PUSH AX
	POP AX
	MOV [BP-6], AX
	PUSH AX
	JMP L37
L38:
L42:
	MOV AX, 3       ; Line 44
	PUSH AX
	POP AX
	MOV [BP-2], AX
	PUSH AX
	JMP L43
L45:
	MOV AX, [BP-4]       ; Line 47
	PUSH AX       ; Save original value
	INC AX
	MOV [BP-4], AX
	POP AX       ; Restore original value
	PUSH AX       ; Push original value for post-increment
L46:
	MOV AX, [BP-2]       ; Line 48
	PUSH AX
	DEC AX
	MOV [BP-2], AX
	POP AX
	PUSH AX
L43:
	MOV AX, [BP-2]       ; Line 45
	PUSH AX
	MOV AX, 0       ; Line 45
	PUSH AX
	POP DX
	POP AX
	CMP AX, DX
	JG L47
	JMP L48
L47:
	MOV AX, 1       ; Line 45
	JMP L49
L48:
	MOV AX, 0
L49:
	PUSH AX
	POP AX
	CMP AX, 0       ; Line 45
	JNE L45
L44:
L39:
L50:
	MOV AX, [BP-6]       ; Line 42
	PUSH AX       ; Save original value
	INC AX
	MOV [BP-6], AX
	POP AX       ; Restore original value
	PUSH AX       ; Push original value for post-increment
	POP AX
L37:
	MOV AX, [BP-6]       ; Line 42
	PUSH AX
	MOV AX, 4       ; Line 42
	PUSH AX
	POP DX
	POP AX
	CMP AX, DX
	JL L51
	JMP L52
L51:
	MOV AX, 1       ; Line 42
	JMP L53
L52:
	MOV AX, 0
L53:
	PUSH AX
	POP AX
	CMP AX, 0       ; Line 42
	JNE L38
L40:
L54:
	MOV AX, [BP-2]       ; Line 51
	CALL print_output
	CALL new_line
L55:
	MOV AX, [BP-4]       ; Line 52
	CALL print_output
	CALL new_line
L56:
	MOV AX, [BP-6]       ; Line 53
	CALL print_output
	CALL new_line
	MOV AX, 0       ; Line 54
	PUSH AX
	POP AX       ; Line 54
	JMP L31
L31:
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
