OlivineCity_PokemonCenter_hns_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, OlivineCity_PokemonCenter_OnTransition
	.byte 0

OlivineCity_PokemonCenter_OnTransition::
	setrespawn HEAL_LOCATION_OLIVINE_CITY_HNS
	end

OlivineCity_EventScript_Fisher::
	lock
	faceplayer
	msgbox OlivineCity_Text_PokecenterFisher, MSGBOX_DEFAULT
	closemessage
	release
	end

OlivineCity_EventScript_Teacher::
	lock
	faceplayer
	msgbox OlivineCity_Text_PokecenterTeacher, MSGBOX_DEFAULT
	closemessage
	release
	end

OlivineCity_Text_PokecenterFisher:
	.string "Il MARINAIO del CAFFÈ di OLIVINOPOLI\n"
	.string "qui accanto è davvero generoso.\p"
	.string "Ha insegnato FORZA al mio POKéMON.\p"
	.string "Ora riesce a spostare grandi massi\n"
	.string "senza fare fatica.$"

OlivineCity_Text_PokecenterTeacher:
	.string "C'è una persona a FIORLISOPOLI\n"
	.string "dall'altra parte del mare.\p"
	.string "L'ho sentito vantarsi continuamente dei suoi\n"
	.string "POKéMON rari.$"
