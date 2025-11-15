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
	SUB SP, 2
	SUB SP, 2
L2:
L7:
	MOV AX, 0       ; Line 5
	PUSH AX
	POP AX
	MOV [BP-2], AX
	PUSH AX
	JMP L3
L4:
L8:
	MOV AX, [BP-2]       ; Line 6
	CALL print_output
	CALL new_line
L5:
L9:
	MOV AX, [BP-2]       ; Line 5
	PUSH AX       ; Save original value
	INC AX
	MOV [BP-2], AX
	POP AX       ; Restore original value
	PUSH AX       ; Push original value for post-increment
	POP AX
L3:
	MOV AX, [BP-2]       ; Line 5
	PUSH AX
	MOV AX, 6       ; Line 5
	PUSH AX
	POP DX
	POP AX
	CMP AX, DX
	JL L10
	JMP L11
L10:
	MOV AX, 1       ; Line 5
	JMP L12
L11:
	MOV AX, 0
L12:
	PUSH AX
	POP AX
	CMP AX, 0       ; Line 5
	JNE L4
L6:
L13:
	MOV AX, 4       ; Line 9
	PUSH AX
	POP AX
	MOV [BP-6], AX
	PUSH AX
L14:
	MOV AX, 6       ; Line 10
	PUSH AX
	POP AX
	MOV [BP-8], AX
	PUSH AX
	JMP L15
L17:
	MOV AX, [BP-8]       ; Line 12
	PUSH AX
	MOV AX, 3       ; Line 12
	PUSH AX
	POP DX
	POP AX
	ADD AX, DX
	PUSH AX
	POP AX
	MOV [BP-8], AX
	PUSH AX
L18:
	MOV AX, [BP-6]       ; Line 13
	PUSH AX
	DEC AX
	MOV [BP-6], AX
	POP AX
	PUSH AX
L15:
	MOV AX, [BP-6]       ; Line 11
	PUSH AX
	MOV AX, 0       ; Line 11
	PUSH AX
	POP DX
	POP AX
	CMP AX, DX
	JG L19
	JMP L20
L19:
	MOV AX, 1       ; Line 11
	JMP L21
L20:
	MOV AX, 0
L21:
	PUSH AX
	POP AX
	CMP AX, 0       ; Line 11
	JNE L17
L16:
L22:
	MOV AX, [BP-8]       ; Line 16
	CALL print_output
	CALL new_line
L23:
	MOV AX, [BP-6]       ; Line 17
	CALL print_output
	CALL new_line
L24:
	MOV AX, 4       ; Line 19
	PUSH AX
	POP AX
	MOV [BP-6], AX
	PUSH AX
L25:
	MOV AX, 6       ; Line 20
	PUSH AX
	POP AX
	MOV [BP-8], AX
	PUSH AX
	JMP L26
L28:
	MOV AX, [BP-8]       ; Line 23
	PUSH AX
	MOV AX, 3       ; Line 23
	PUSH AX
	POP DX
	POP AX
	ADD AX, DX
	PUSH AX
	POP AX
	MOV [BP-8], AX
	PUSH AX
L26:
L29:
	MOV AX, [BP-6]       ; Line 22
	PUSH AX
	DEC AX
	MOV [BP-6], AX
	POP AX
	PUSH AX
	POP AX
	CMP AX, 0       ; Line 22
	JNE L28
L27:
L30:
	MOV AX, [BP-8]       ; Line 26
	CALL print_output
	CALL new_line
L31:
	MOV AX, [BP-6]       ; Line 27
	CALL print_output
	CALL new_line
	MOV AX, 0       ; Line 30
	PUSH AX
	POP AX       ; Line 30
	JMP L1
L1:
	ADD SP, 8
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
