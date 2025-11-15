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
	MOV AX, [BP-2]       ; Line 3
	PUSH AX
	MOV AX, 0       ; Line 3
	PUSH AX
	POP DX
	POP AX
	CMP AX, DX
	JG L3
	JMP L4
L3:
	MOV AX, 1       ; Line 3
	JMP L5
L4:
	MOV AX, 0
L5:
	PUSH AX
	POP AX
	CMP AX, 0
	JNE L6
	JMP L7
L7:
	MOV AX, [BP-2]       ; Line 3
	PUSH AX
	MOV AX, 10       ; Line 3
	PUSH AX
	POP DX
	POP AX
	CMP AX, DX
	JL L10
	JMP L11
L10:
	MOV AX, 1       ; Line 3
	JMP L12
L11:
	MOV AX, 0
L12:
	PUSH AX
	POP AX
	CMP AX, 0
	JNE L6
	JMP L8
L6:
	MOV AX, 1       ; Line 3
	JMP L9
L8:
	MOV AX, 0
L9:
	PUSH AX
	POP AX
	CMP AX, 0       ; Line 3
	JE L13
L15:
	MOV AX, 100       ; Line 4
	PUSH AX
	POP AX
	MOV [BP-2], AX
	PUSH AX
	JMP L14
L13:
L16:
	MOV AX, 200       ; Line 6
	PUSH AX
	POP AX
	MOV [BP-2], AX
	PUSH AX
L14:
L17:
	MOV AX, [BP-2]       ; Line 8
	PUSH AX
	MOV AX, 20       ; Line 8
	PUSH AX
	POP DX
	POP AX
	CMP AX, DX
	JG L18
	JMP L19
L18:
	MOV AX, 1       ; Line 8
	JMP L20
L19:
	MOV AX, 0
L20:
	PUSH AX
	POP AX
	CMP AX, 0
	JNE L21
	JMP L23
L21:
	MOV AX, [BP-2]       ; Line 8
	PUSH AX
	MOV AX, 30       ; Line 8
	PUSH AX
	POP DX
	POP AX
	CMP AX, DX
	JL L25
	JMP L26
L25:
	MOV AX, 1       ; Line 8
	JMP L27
L26:
	MOV AX, 0
L27:
	PUSH AX
	POP AX
	CMP AX, 0
	JNE L22
	JMP L23
L22:
	MOV AX, 1       ; Line 8
	JMP L24
L23:
	MOV AX, 0
L24:
	PUSH AX
	POP AX
	CMP AX, 0       ; Line 8
	JE L28
L30:
	MOV AX, 300       ; Line 9
	PUSH AX
	POP AX
	MOV [BP-2], AX
	PUSH AX
	JMP L29
L28:
L31:
	MOV AX, 400       ; Line 11
	PUSH AX
	POP AX
	MOV [BP-2], AX
	PUSH AX
L29:
L32:
	MOV AX, [BP-2]       ; Line 13
	PUSH AX
	MOV AX, 40       ; Line 13
	PUSH AX
	POP DX
	POP AX
	CMP AX, DX
	JG L33
	JMP L34
L33:
	MOV AX, 1       ; Line 13
	JMP L35
L34:
	MOV AX, 0
L35:
	PUSH AX
	POP AX
	CMP AX, 0
	JNE L36
	JMP L38
L36:
	MOV AX, [BP-2]       ; Line 13
	PUSH AX
	MOV AX, 50       ; Line 13
	PUSH AX
	POP DX
	POP AX
	CMP AX, DX
	JL L40
	JMP L41
L40:
	MOV AX, 1       ; Line 13
	JMP L42
L41:
	MOV AX, 0
L42:
	PUSH AX
	POP AX
	CMP AX, 0
	JNE L37
	JMP L38
L37:
	MOV AX, 1       ; Line 13
	JMP L39
L38:
	MOV AX, 0
L39:
	PUSH AX
	POP AX
	CMP AX, 0
	JNE L43
	JMP L44
L44:
	MOV AX, [BP-2]       ; Line 13
	PUSH AX
	MOV AX, 60       ; Line 13
	PUSH AX
	POP DX
	POP AX
	CMP AX, DX
	JL L47
	JMP L48
L47:
	MOV AX, 1       ; Line 13
	JMP L49
L48:
	MOV AX, 0
L49:
	PUSH AX
	POP AX
	CMP AX, 0
	JNE L50
	JMP L52
L50:
	MOV AX, [BP-2]       ; Line 13
	PUSH AX
	MOV AX, 70       ; Line 13
	PUSH AX
	POP DX
	POP AX
	CMP AX, DX
	JG L54
	JMP L55
L54:
	MOV AX, 1       ; Line 13
	JMP L56
L55:
	MOV AX, 0
L56:
	PUSH AX
	POP AX
	CMP AX, 0
	JNE L51
	JMP L52
L51:
	MOV AX, 1       ; Line 13
	JMP L53
L52:
	MOV AX, 0
L53:
	PUSH AX
	POP AX
	CMP AX, 0
	JNE L43
	JMP L45
L43:
	MOV AX, 1       ; Line 13
	JMP L46
L45:
	MOV AX, 0
L46:
	PUSH AX
	POP AX
	CMP AX, 0       ; Line 13
	JE L57
L59:
	MOV AX, 500       ; Line 14
	PUSH AX
	POP AX
	MOV [BP-2], AX
	PUSH AX
	JMP L58
L57:
L60:
	MOV AX, 600       ; Line 16
	PUSH AX
	POP AX
	MOV [BP-2], AX
	PUSH AX
L58:
L61:
L62:
	MOV AX, [BP-2]       ; Line 18
	PUSH AX
	DEC AX
	MOV [BP-2], AX
	POP AX
	PUSH AX
	MOV AX, 600       ; Line 18
	PUSH AX
	POP DX
	POP AX
	CMP AX, DX
	JG L63
	JMP L64
L63:
	MOV AX, 1       ; Line 18
	JMP L65
L64:
	MOV AX, 0
L65:
	PUSH AX
	POP AX
	CMP AX, 0
	JNE L66
	JMP L68
L66:
L70:
	MOV AX, [BP-2]       ; Line 18
	PUSH AX       ; Save original value
	INC AX
	MOV [BP-2], AX
	POP AX       ; Restore original value
	PUSH AX       ; Push original value for post-increment
	MOV AX, 700       ; Line 18
	PUSH AX
	POP DX
	POP AX
	CMP AX, DX
	JL L71
	JMP L72
L71:
	MOV AX, 1       ; Line 18
	JMP L73
L72:
	MOV AX, 0
L73:
	PUSH AX
	POP AX
	CMP AX, 0
	JNE L67
	JMP L68
L67:
	MOV AX, 1       ; Line 18
	JMP L69
L68:
	MOV AX, 0
L69:
	PUSH AX
	POP AX
	CMP AX, 0       ; Line 18
	JE L74
L76:
	MOV AX, [BP-2]       ; Line 19
	CALL print_output
	CALL new_line
	JMP L75
L74:
L75:
L77:
	MOV AX, [BP-2]       ; Line 20
	PUSH AX
	MOV AX, 500       ; Line 20
	PUSH AX
	POP DX
	POP AX
	CMP AX, DX
	JG L78
	JMP L79
L78:
	MOV AX, 1       ; Line 20
	JMP L80
L79:
	MOV AX, 0
L80:
	PUSH AX
	POP AX
	CMP AX, 0
	JNE L81
	JMP L82
L82:
L85:
	MOV AX, [BP-2]       ; Line 20
	PUSH AX       ; Save original value
	INC AX
	MOV [BP-2], AX
	POP AX       ; Restore original value
	PUSH AX       ; Push original value for post-increment
	MOV AX, 700       ; Line 20
	PUSH AX
	POP DX
	POP AX
	CMP AX, DX
	JL L86
	JMP L87
L86:
	MOV AX, 1       ; Line 20
	JMP L88
L87:
	MOV AX, 0
L88:
	PUSH AX
	POP AX
	CMP AX, 0
	JNE L81
	JMP L83
L81:
	MOV AX, 1       ; Line 20
	JMP L84
L83:
	MOV AX, 0
L84:
	PUSH AX
	POP AX
	CMP AX, 0       ; Line 20
	JE L89
L91:
	MOV AX, [BP-2]       ; Line 21
	CALL print_output
	CALL new_line
	JMP L90
L89:
L90:
L92:
	MOV AX, [BP-2]       ; Line 22
	CALL print_output
	CALL new_line
	MOV AX, 0       ; Line 24
	PUSH AX
	POP AX       ; Line 24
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
