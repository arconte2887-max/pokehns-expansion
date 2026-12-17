GoldenrodCity_House2_hns_MapScripts::
	.byte 0

GoldenrodCity_House2_EventScript_Man::
	faceplayer
	lock
	msgbox GoldenrodPPSpeechHouse_Text_Man, MSGBOX_DEFAULT
	closemessage
	release
	end

GoldenrodCity_House2_EventScript_Woman::
	faceplayer
	lock
	msgbox GoldenrodPPSpeechHouse_Text_Lass, MSGBOX_DEFAULT
	closemessage
	release
	end

GoldenrodPPSpeechHouse_Text_Man:
    .string "Una volta, durante una lotta, il mio\n"
    .string "POKéMON non riusciva più a usare mosse.\p"
    .string "I PUNTI POTENZA, o PP, delle sue mosse\n"
    .string "erano esauriti.$"

GoldenrodPPSpeechHouse_Text_Lass:
    .string "A volte, anche un POKéMON in salute può\n"
    .string "non riuscire a usare le proprie mosse.\p"
    .string "Se succede, curalo in un\n"
    .string "CENTRO POKéMON o usa uno strumento.$"
