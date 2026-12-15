# SKIFTVERK • Användarmanual

SKIFTVERK kombinerar ett 31-bitars skiftregister med två oscillatorer, en fyrfaldigt översamplad filtermodell, MIDI och fyra modulationsvägar. Tolv fabriksprogram ingår.

## Kom igång

Välj ett ljud i Factory presets. Sänk lyssningsvolymen innan du provar resonans. Starta transporten i Bitwig eller välj Clock 0 för fri klocka. Clock 1 följer värden. Clock 2 flyttar registret vid inkommande Note On. Rate gånger Multiply delat med Divide ger antalet pulser per fjärdedel. Lamporna visar bit 1 till 31 från vänster.

## Register och melodi

Tap A och B bildar återkoppling med XOR, alternativt XNOR. Loop 0 löper fritt. 1, 2 och 3 återgår till startvärdet efter 16, 31 och 64 pulser. Freeze håller registret. Ändra Reset för att börja om, Reseed för ett nytt internt startvärde. Mutation inverterar återkopplingen med angiven sannolikhet. Theme väljer fyra bitar. Interval ger tonsteg i halvtoner, Binary väljer vikterna 1, 2, 4 och 8. Scale väljer kromatisk, dur, moll, mollpentatonisk eller dorisk från 0 till 4. Rest bit 0 tillåter alla pulser. Gate anger notlängd som andel av en puls.

## Ljud och styrning

Wave 0–3 väljer såg, fyrkant, puls eller triangel. Cross FM kopplar oscillatorerna. Hard sync startar om andra oscillatorn. Band pass växlar från lågpass till bandpass. Slew och Bias påverkar filterstegens begränsning. Modellen är en digital tolkning utan komponentmätningar. Attack, Decay och Release anges i sekunder.

Matrix har fyra rader med bipolärt djup. Källa 0 är av, 1 LFO, 2 filterenvelope, 3 amplitudenvelope, 4 velocity, 5 brus, 6 sample and hold, 7 inkommande CC, 8 register, 9–12 Theme, 13–16 Interval och 17–47 bitarna. Mål 1–10 är tonhöjd, mix, pulsbredd, FM, cutoff, resonans, drive, volym, gate och klocka. Mål 0 kopplar ur raden.

Send MIDI skickar noter och CC på vald kanal. Välj SKIFTVERK som notkälla i nästa spår. SAVE och LOAD hanterar XML med parametrar. Värdprojekt sparar även registerdata. Exakt fas efter sökning i långa fria sekvenser är inte garanterad.
