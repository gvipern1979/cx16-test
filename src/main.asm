.setcpu "65c02"

.include "x16.inc"
.include "utils.inc"
.include "zsmplayer.inc"
.include "zfxplayer.inc"
.include "pcmplayer.inc"

.org $080D
.segment "STARTUP"
.segment "INIT"
.segment "ONCE"
.segment "CODE"

; zero page

mousex = $23
mousey = $25
mouselb = $27
mousemb = $28
mouserb = $29
mousetmp = $30

   jmp start

; other variables 

def_irq_vec: .addr 0


start:
   jsr init_player
   jsr stopmusic
rts
