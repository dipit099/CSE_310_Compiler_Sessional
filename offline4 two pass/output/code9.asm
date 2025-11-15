.MODEL SMALL
.STACK 1000H
.DATA
	number DB "00000$"
.CODE
func PROC
	PUSH BP
	MOV BP, SP
	SUB SP, 2
L2:
	MOV AX, [BP+4]       ; Line 3
	PUSH AX
	MOV AX, 0       ; Line 3
	PUSH AX
	POP DX
	POP AX
	CMP AX, DX
	JE L3
	JMP L4
L3:
	MOV AX, 1       ; Line 3
	JMP L5
L4:
	MOV AX, 0
L5:
	PUSH AX
	POP AX
	CMP AX, 0       ; Line 3
	JE L6
	MOV AX, 0       ; Line 3
	PUSH AX
	POP AX       ; Line 3
	JMP L1
	JMP L7
L6:
L7:
L8:
	MOV AX, [BP+4]       ; Line 4
	PUSH AX
	POP AX
	MOV [BP-2], AX
	PUSH AX
	MOV AX, [BP+4]       ; Line 5
	PUSH AX
	MOV AX, 1       ; Line 5
	PUSH AX
	POP DX
	POP AX
	SUB AX, DX
	PUSH AX
	CALL func       ; Line 5
	PUSH AX
	MOV AX, [BP-2]       ; Line 5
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
	RET 2
func ENDP
func2 PROC
	PUSH BP
	MOV BP, SP
	SUB SP, 2
L10:
	MOV AX, [BP+4]       ; Line 10
	PUSH AX
	MOV AX, 0       ; Line 10
	PUSH AX
	POP DX
	POP AX
	CMP AX, DX
	JE L11
	JMP L12
L11:
	MOV AX, 1       ; Line 10
	JMP L13
L12:
	MOV AX, 0
L13:
	PUSH AX
	POP AX
	CMP AX, 0       ; Line 10
	JE L14
	MOV AX, 0       ; Line 10
	PUSH AX
	POP AX       ; Line 10
	JMP L9
	JMP L15
L14:
L15:
L16:
	MOV AX, [BP+4]       ; Line 11
	PUSH AX
	POP AX
	MOV [BP-2], AX
	PUSH AX
	MOV AX, [BP+4]       ; Line 12
	PUSH AX
	MOV AX, 1       ; Line 12
	PUSH AX
	POP DX
	POP AX
	SUB AX, DX
	PUSH AX
	CALL func       ; Line 12
	PUSH AX
	MOV AX, [BP-2]       ; Line 12
	PUSH AX
	POP DX
	POP AX
	ADD AX, DX
	PUSH AX
	POP AX       ; Line 12
	JMP L9
L9:
	MOV SP, BP
	POP BP
	RET 2
func2 ENDP
main PROC
	MOV AX, @DATA
	MOV DS, AX
	PUSH BP
	MOV BP, SP
	SUB SP, 2
L18:
	MOV AX, 7       ; Line 17
	PUSH AX
	CALL func       ; Line 17
	PUSH AX
	POP AX
	MOV [BP-2], AX
	PUSH AX
L19:
	MOV AX, [BP-2]       ; Line 18
	CALL print_output
	CALL new_line
	MOV AX, 0       ; Line 19
	PUSH AX
	POP AX       ; Line 19
	JMP L17
L17:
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
