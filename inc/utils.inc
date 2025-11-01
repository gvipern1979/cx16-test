

.macro Load16 dest, val
    lda #<(val)
    sta dest
    lda #>(val)
    sta dest+1
.endmacro

.macro move16 src, dest
    lda src
    sta dest
    lda src+1
    sta dest+1
.endmacro

.macro add16 dest, val
    lda dest
    clc
    adc #<(val)
    sta dest
    lda dest+1
    adc #>(val)
    sta dest+1
.endmacro

.macro sub16 dest, val
    lda dest
    sec
    sbc #<(val)
    sta dest
    lda dest+1
    sbc #>(val)
    sta dest+1
.endmacro

.macro lsr16 dest
    lsr dest+1
    ror dest
.endmacro

.macro asl16 dest
    asl dest
    rol dest+1
.endmacro

.macro inc16 dest
    inc dest
    bne :+
    inc dest+1
:
.endmacro

.macro dec16 dest
    lda dest
    bne :+
    dec dest+1
:
    dec dest
.endmacro

