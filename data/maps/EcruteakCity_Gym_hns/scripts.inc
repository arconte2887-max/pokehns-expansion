EcruteakCity_Gym_hns_MapScripts::
	.byte 0

EcruteakCity_Gym_EventScript_GymGuy::
	lock
	faceplayer
	goto_if_set FLAG_DEFEATED_ECRUTEAK_CITY_GYM, EcruteakCity_Gym_EventScript_GymGuy2
	msgbox EcruteakCity_GymGuideText, MSGBOX_DEFAULT
	closemessage
	release
	end
	
EcruteakCity_Gym_EventScript_GymGuy2::
	msgbox EcruteakCity_GymGuideWinText, MSGBOX_DEFAULT
	release
	end	

EcruteakCity_Gym_EventScript_Jeffrey::
	trainerbattle_single TRAINER_JEFFREY_HNS, SageJeffreySeenText, SageJeffreyBeatenText
	msgbox SageJeffreyAfterBattleText, MSGBOX_AUTOCLOSE
	end
EcruteakCity_Gym_EventScript_Ping::
	trainerbattle_single TRAINER_PING_HNS, SagePingSeenText, SagePingBeatenText
	msgbox SagePingAfterBattleText, MSGBOX_AUTOCLOSE
	end

EcruteakCity_Gym_EventScript_Martha::
	trainerbattle_single TRAINER_MARTHA_HNS, MediumMarthaSeenText, MediumMarthaBeatenText
	msgbox MediumMarthaAfterBattleText, MSGBOX_AUTOCLOSE
	end

EcruteakCity_Gym_EventScript_Grace::
	trainerbattle_single TRAINER_GRACE_HNS, MediumGraceSeenText, MediumGraceBeatenText
	msgbox MediumGraceAfterBattleText, MSGBOX_AUTOCLOSE
	end

EcruteakCity_Gym_EventScript_Morty::
	lock
	faceplayer
	goto_if_set FLAG_DEFEATED_ECRUTEAK_CITY_GYM, EcruteakCity_Gym_EventScript_Morty_Defeated
	msgbox MortyIntroText, MSGBOX_DEFAULT
	trainerbattle_no_intro TRAINER_MORTY_1_HNS, MortyWinLossText
	message Text_ReceivedFogBadge
	waitmessage
	call Common_EventScript_PlayGymBadgeFanfare
	msgbox MortyText_FogBadgeSpeech, MSGBOX_DEFAULT
	setflag FLAG_BADGE04_GET
	setflag FLAG_DEFEATED_ECRUTEAK_CITY_GYM
	addvar VAR_NUM_BADGES, 1
	setvar VAR_0x8008, 4
	call Common_EventScript_SetGymTrainers_hns
	giveitem ITEM_TM_SHADOW_BALL
	msgbox MortyText_ShadowBallSpeech, MSGBOX_DEFAULT
	setvar VAR_ECRUTEAK_CITY_STATE, 4
	closemessage
	release
	end

EcruteakCity_Gym_EventScript_Morty_Defeated::
	msgbox MortyFightDoneText, MSGBOX_DEFAULT
	closemessage
	release
	end

EcruteakCity_Gym_EventScript_Statue::
	lock
	goto_if_set FLAG_DEFEATED_ECRUTEAK_CITY_GYM, EcruteakCity_Gym_EventScript_Statue2
	msgbox EcruteakCity_Gym_Text_GymStatue, MSGBOX_DEFAULT
	closemessage
	release
	end

EcruteakCity_Gym_EventScript_Statue2::
	msgbox EcruteakCity_Gym_Text_GymStatueCertified, MSGBOX_DEFAULT
	closemessage
	release
	end

EcruteakCity_Gym_Text_GymStatue:
	.string "PALESTRA POKéMON di AMARANTOPOLI$"

EcruteakCity_Gym_Text_GymStatueCertified:
	.string "PALESTRA POKéMON di AMARANTOPOLI\p"
	.string "ALLENATORI CERTIFICATI DA ANGELO:\n"
	.string "{PLAYER}$"

MortyIntroText:
	.string "Benvenuto.\p"
	.string "Qui ad AMARANTOPOLI, i POKéMON sono\n"
	.string "sempre stati venerati.\p"
	.string "Si dice che un POKéMON dai colori dell'arcobaleno\n"
	.string "scenderà dal cielo per\l"
	.string "apparire davanti a un vero Allenatore.\p"
	.string "Ho creduto a questa leggenda e mi sono\n"
	.string "allenato qui in segreto.\p"
	.string "Per questo, ora riesco a vedere ciò che\n"
	.string "gli altri non possono vedere.\p"
	.string "Ancora un piccolo sforzo...\p"
	.string "Con un altro po' di allenamento, potrei vedere\n"
	.string "un futuro in cui incontrerò il\l"
	.string "POKéMON dai colori dell'arcobaleno.\p"
	.string "Mi aiuterai a raggiungere\n"
	.string "quel livello!$"

MortyWinLossText:
	.string "Non sono ancora abbastanza bravo...\p"
	.string "Bene. Questa MEDAGLIA è tua.$"

Text_ReceivedFogBadge:
	.string "{PLAYER} ha ricevuto la MEDAGLIA FOSCHIA.$"

MortyText_FogBadgeSpeech:
	.string "Con la MEDAGLIA FOSCHIA, i POKéMON fino al\n"
	.string "livello 50 ti obbediranno.\p"
	.string "Inoltre, ogni POKéMON che conosce\n"
	.string "SURF potrà usarla\l"
	.string "in qualsiasi momento.\p"
	.string "Voglio darti anche questo.$"

MortyText_ShadowBallSpeech:
	.string "È PALLA OMBRA.\n"
	.string "Infligge danni e può\l"
	.string "abbassare la DIF. SPEC.\p"
	.string "Usala se ti è utile.$"

MortyFightDoneText:
	.string "Capisco...\p"
	.string "Il tuo viaggio ti ha portato in\n"
	.string "luoghi lontani.\p"
	.string "Hai visto più cose di quante io\n"
	.string "ne abbia mai viste.\p"
	.string "Ti invidio per questo...$"

MortyRematchText:
	.string "Ah, il CAMPIONE di JOHTO!\n"
	.string "Sono lieto che tu sia venuto.\p"
	.string "Hai dimostrato forza e abilità,\n"
	.string "ma sei migliorato da quando abbiamo\l"
	.string "lottato l'ultima volta?\p"
	.string "Mi sono allenato con i miei POKéMON\n"
	.string "di tipo SPETTRO da allora.\p"
	.string "Vediamo se riuscirai a superare\n"
	.string "di nuovo le ombre.\p"
	.string "Vuoi una rivincita?$"

Morty_RematchDefeatText:
	.string "Non sono ancora abbastanza bravo...\p"
	.string "Hai visto più cose di quante io\n"
	.string "ne abbia mai viste.\p"
	.string "Ti invidio per questo...$"

SageJeffreySeenText:
	.string "Ho trascorso la primavera con i miei\n"
	.string "POKéMON.\p"
	.string "Poi l'estate, l'autunno e l'inverno...\p"
	.string "Poi è tornata la primavera.\n"
	.string "Stiamo insieme da molto tempo.$"

SageJeffreyBeatenText:
	.string "Ho conosciuto sia le vittorie\n"
	.string "sia le sconfitte.$"

SageJeffreyAfterBattleText:
	.string "Da dove vengono i POKéMON?$"

SagePingSeenText:
	.string "Riuscirai a infliggere qualche danno\n"
	.string "ai nostri POKéMON?$"

SagePingBeatenText:
	.string "Ah! Ben fatto!$"

SagePingAfterBattleText:
	.string "Usiamo POKéMON di tipo SPETTRO.\p"
	.string "Gli attacchi di tipo NORMALE non possono\n"
	.string "ferirli!$"

MediumMarthaSeenText:
	.string "Vincerò!$"

MediumMarthaBeatenText:
	.string "I... Io... Ho perso!$"

MediumMarthaAfterBattleText:
	.string "Chi desidera vincere più di tutti\n"
	.string "è colui che ci riuscirà!$"

MediumGraceSeenText:
	.string "Ti sei perso nei nostri corridoi bui?\n"
	.string "Sconfiggimi se vuoi un suggerimento!$"

MediumGraceBeatenText:
	.string "C-cosa?$"

MediumGraceAfterBattleText:
	.string "Va bene. Ti svelerò il segreto\n"
	.string "delle ombre.\p"
	.string "Il percorso è proprio davanti\n"
	.string "ai tuoi occhi!$"

EcruteakCity_GymGuideText:
	.string "Ehi, CAMPIONE! Sei quasi\n"
	.string "a metà strada!\p"
	.string "Qui gli Allenatori usano POKéMON di tipo SPETTRO e\n"
	.string "BUIO.\p"
	.string "ANGELO è un esperto di tipo SPETTRO,\n"
	.string "ma fai attenzione al suo misterioso\l"
	.string "cervo.\p"
	.string "Si dice che provochi strani\n"
	.string "incubi...$"

EcruteakCity_GymGuideWinText:
	.string "Uff, {PLAYER}. Sei stato bravissimo!\p"
	.string "Me ne stavo rannicchiato in un angolo\n"
	.string "per il puro terrore!$"

EcruteakCity_GymClosedText:
	.string "ANGELO, il CAPOPALESTRA, è\n"
	.string "assente.\p"
	.string "Mi dispiace, ma dovrai\n"
	.string "andartene.\p"
	.string "Hohohoho.$"
