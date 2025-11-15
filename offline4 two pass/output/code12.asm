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
	MOV AX, 0       ; Line 4
	PUSH AX
	POP AX
	MOV [BP-4], AX
	PUSH AX
L3:
	MOV AX, 1       ; Line 5
	PUSH AX
	POP AX
	MOV [BP-6], AX
	PUSH AX
L4:
L9:
	MOV AX, 0       ; Line 6
	PUSH AX
	POP AX
	MOV [BP-8], AX
	PUSH AX
	JMP L5
L6:
L10:
	MOV AX, 3       ; Line 8
	PUSH AX
	POP AX
	MOV [BP-2], AX
	PUSH AX
	JMP L11
L13:
	MOV AX, [BP-4]       ; Line 11
	PUSH AX       ; Save original value
	INC AX
	MOV [BP-4], AX
	POP AX       ; Restore original value
	PUSH AX       ; Push original value for post-increment
L11:
L14:
	MOV AX, [BP-2]       ; Line 9
	PUSH AX
	DEC AX
	MOV [BP-2], AX
	POP AX
	PUSH AX
	POP AX
	CMP AX, 0       ; Line 9
	JNE L13
L12:
L7:
L15:
	MOV AX, [BP-8]       ; Line 6
	PUSH AX       ; Save original value
	INC AX
	MOV [BP-8], AX
	POP AX       ; Restore original value
	PUSH AX       ; Push original value for post-increment
	POP AX
L5:
	MOV AX, [BP-8]       ; Line 6
	PUSH AX
	MOV AX, 4       ; Line 6
	PUSH AX
	POP DX
	POP AX
	CMP AX, DX
	JL L16
	JMP L17
L16:
	MOV AX, 1       ; Line 6
	JMP L18
L17:
	MOV AX, 0
L18:
	PUSH AX
	POP AX
	CMP AX, 0       ; Line 6
	JNE L6
L8:
L19:
	MOV AX, [BP-2]       ; Line 14
	CALL print_output
	CALL new_line
L20:
	MOV AX, [BP-4]       ; Line 15
	CALL print_output
	CALL new_line
L21:
	MOV AX, [BP-6]       ; Line 16
	CALL print_output
	CALL new_line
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
