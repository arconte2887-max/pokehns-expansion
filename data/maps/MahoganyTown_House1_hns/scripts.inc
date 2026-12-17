MahoganyTown_House1_hns_MapScripts::
	.byte 0

MahoganyTown_House1_EventScript_BlackBelt::
	msgbox MahoganyRedGyaradosHouse_Text_BlackBelt, MSGBOX_NPC
	end

MahoganyTown_House1_EventScript_Teacher::
	goto_if_lt VAR_GOLDENROD_CITY_STATE, 6, MahoganyTown_House1_EventScript_TeacherBeforeAfter
	goto_if_lt VAR_GOLDENROD_CITY_STATE, 10, MahoganyTown_House1_EventScript_TeacherDuring
MahoganyTown_House1_EventScript_TeacherBeforeAfter::
	msgbox MahoganyRedGyaradosHouse_Text_Teacher, MSGBOX_NPC
	end

MahoganyTown_House1_EventScript_TeacherDuring::
	msgbox MahoganyRedGyaradosHouse_Text_Teacher_Rockets, MSGBOX_NPC
	end


MahoganyRedGyaradosHouse_Text_BlackBelt:
    .string "Ho sentito che un GYARADOS rosso è apparso\n"
    .string "al LAGO.\p"
    .string "È strano, perché persino i normali\n"
    .string "GYARADOS sono rari in quel lago…$"

MahoganyRedGyaradosHouse_Text_Teacher:
    .string "Il mio programma radiofonico preferito? Direi\n"
    .string "MUSICA POKéMON.$"

MahoganyRedGyaradosHouse_Text_Teacher_Rockets:
    .string "Continuo a sentire delle risate alla\n"
    .string "radio…\p"
    .string "È inquietante.$"
