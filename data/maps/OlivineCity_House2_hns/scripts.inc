OlivineCity_House2_hns_MapScripts::
	.byte 0

OlivineCity_EventScript_Punisher::
	lock
	faceplayer
	msgbox OlivineCity_Text_PunishmentBro, MSGBOX_DEFAULT
	closemessage
	release
	end

OlivineCity_EventScript_PunisherBoy::
	lock
	faceplayer
	msgbox OlivineCity_Text_PunishmentBoy, MSGBOX_DEFAULT
	closemessage
	release
	end

OlivineCity_Text_PunishmentBro:
	.string "Lungo la strada per FIORLISOPOLI,\n"
	.string "ci sono quattro isole deserte.\p"
	.string "I bambini cattivi vengono portati su quelle\n"
	.string "isole per punizione!$"

OlivineCity_Text_PunishmentBoy:
	.string "Ogni volta che mi metto nei guai,\n"
	.string "mio fratello maggiore mi spaventa sempre.$"
