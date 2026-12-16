# SKIFTVERK • Användarmanual

SKIFTVERK kombinerar ett 31-bitars skiftregister med två oscillatorer, en fyrfaldigt översamplad filtermodell, MIDI och fyra modulationsvägar. 140 fabriksprogram ingår.

## Kom igång

Välj ett ljud i Factory presets. Sänk lyssningsvolymen innan du provar resonans. Starta transporten i Bitwig eller välj Clock 0 för fri klocka. Clock 1 följer värden. Clock 2 flyttar registret vid inkommande Note On. Rate gånger Multiply delat med Divide ger antalet pulser per fjärdedel. Lamporna visar bit 1 till 31 från vänster.

## Register och melodi

Tap A och B bildar återkoppling med XOR, alternativt XNOR. Loop 0 löper fritt. 1, 2 och 3 återgår till startvärdet efter 16, 31 och 64 pulser. Freeze håller registret. Ändra Reset för att börja om, Reseed för ett nytt internt startvärde. Mutation inverterar återkopplingen med angiven sannolikhet. Theme väljer fyra bitar. Interval ger tonsteg i halvtoner, Binary väljer vikterna 1, 2, 4 och 8. Scale väljer kromatisk, dur, moll, mollpentatonisk eller dorisk från 0 till 4. Rest bit 0 tillåter alla pulser. Gate anger notlängd som andel av en puls.

## Ljud och styrning

Wave 0–3 väljer såg, fyrkant, puls eller triangel. Cross FM kopplar oscillatorerna. Hard sync startar om andra oscillatorn. Band pass växlar från lågpass till bandpass. Slew och Bias påverkar filterstegens begränsning. Modellen är en digital tolkning utan komponentmätningar. Attack, Decay och Release anges i sekunder.

Matrix har fyra rader med bipolärt djup. Källa 0 är av, 1 LFO, 2 filterenvelope, 3 amplitudenvelope, 4 velocity, 5 brus, 6 sample and hold, 7 inkommande CC, 8 register, 9–12 Theme, 13–16 Interval och 17–47 bitarna. Mål 1–10 är tonhöjd, mix, pulsbredd, FM, cutoff, resonans, drive, volym, gate och klocka. Mål 0 kopplar ur raden.

Send MIDI skickar noter och CC på vald kanal. Välj SKIFTVERK som notkälla i nästa spår. SAVE och LOAD hanterar XML med parametrar. Värdprojekt sparar även registerdata. Exakt fas efter sökning i långa fria sekvenser är inte garanterad.

## Utökad fabriksbank

De första tolv ljuden följs av 16 klangfamiljer med åtta registerteman vardera. Använd pilarna för att jämföra. Anchor och Shadow spelar 16 steg. Lattice och Glass spelar 31. Spiral och Orbit spelar 64. Rift och Flood använder fritt register. Flood har låg mutation. Prova Foundry Bass / Shadow för en tät basfigur, Arc Sync / Rift för synkroniserade oscillatorer eller Polar Drone / Glass för långsamma förlopp. Sänk nivån först vid Resonant Edge.

Modulationsmatrisen visar källor och destinationer i klartext. Bit 1–31 kan väljas separat. Prova att styra cutoff från Theme 1 och VCO-mix från sample and hold. Displayen visar även registret i hexadecimal form.
Vid sökning beräknas registret från startfröet med nuvarande inställningar. Alla looplängder och fritt läge med 0 eller 100 procent mutation stöder långa hopp. I fritt läge med mellanliggande mutation begränsas rekonstruktionen till 4096 pulser.


## Frontpanel

Register och klocka ligger till vänster. Klockdelning och MIDI-utgång syns längst ned. Välj Interval, Oscillators, Filter, Envelopes eller Matrix i mittpanelen. Presetbanken ligger nere till höger. Dra hörnet för att skala hela panelen från 50 till 150 procent.

OUT L visar ljudet på vänster huvudutgång under cirka 48 ms. LFO visar oscillatorn som matar modulationsmatrisen före tilldelning. Den gröna kurvan visar cirka två sekunder. Kurvorna står still när värden inte skickar ljudblock.

## Tre arbetsytor

SEQUENCE visar åtta skjutreglar och en rad lampor för de 31 registerbitarna. WEIGHTED behåller de äldre ljudens intervall i halvtoner och valbara binärvikter. MUSE byter till fyra Theme-källor som kombineras med XOR eller XNOR och fyra Interval-källor med vikterna 1, 2, 4 och 8 före skalkvantisering. Varje reglage väljer mellan låg signal, B1–B31, sju klockdelningar och hög signal. HOLD pausar pulserna. STEP pausar och matar en puls. FREEZE låser själva registret. RESET startar från Seed och RESEED väljer ett nytt startvärde. Vid långa transporter rekonstrueras fritt MUSE-läge med högst 4096 pulser.

SYNTH samlar de två oscillatorerna, mixern, filtret och de två envelopperna. IRON aktiverar extra olinjär återkoppling och olika strömbegränsning för positiv och negativ signal i filtret. MOD / MIDI visar fyra kopplingar mellan källa, mål och djup samt MIDI-inställningar.

Spela klaviaturen med musen. Den interna sekvensen gör uppehåll medan en tangent hålls nere. Släpp för att återgå till sekvensen. Tangenterna spelar den interna rösten. Bara sekvensen genererar MIDI ut.

## Maskinhallen · POLY-TEL

Dra i nedre högra hörnet för att skala hela panelen från 50 till 150 procent. Panelen behåller sina proportioner och anpassar startstorleken till skärmen.
