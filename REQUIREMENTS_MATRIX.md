# SKIFTVERK • Acceptanskontroll

**Ej slutgodkänd.** Rader med kodspårning visar källkod att granska. De är inte bevis på att beteendet har verifierats. Streck betyder att implementationen inte kunnat beläggas. Bitwig på Intel med Sonoma saknas i testmiljön. Se Actions för senaste macOS-körning.

| Requirement | Implementation file | Implementation status | Test | Test result | Remaining issues |
|---|---|---|---|---|---|
| Du ska agera som senior C++-, JUCE-, DSP-, UI/UX- och audio software-utvecklare med erfarenhet av kommersiella professionella musikplugins. | REQUIREMENTS_MATRIX.md | Öppen | Leveranskontroll | Ej godkänd | Samtliga värd- och lyssningsprov saknas |
| Uppdraget är att slutföra produkten i sin helhet. Detta är ett implementationsuppdrag, inte ett planeringsuppdrag, en prototyp eller en demonstration. | REQUIREMENTS_MATRIX.md | Öppen | Leveranskontroll | Ej godkänd | Samtliga värd- och lyssningsprov saknas |
| Arbetsregler · Genomför hela utvecklingsuppdraget i en sammanhängande körning. | REQUIREMENTS_MATRIX.md | Öppen | Leveranskontroll | Ej godkänd | Samtliga värd- och lyssningsprov saknas |
| Arbetsregler · Inventera befintlig kod, branches, pull requests, manualer och dokumentation. | REQUIREMENTS_MATRIX.md | Öppen | Leveranskontroll | Ej godkänd | Samtliga värd- och lyssningsprov saknas |
| Arbetsregler · Utgå från den fullständiga kravspecifikationen, inte den förenklade implementation som för närvarande finns i repot. | REQUIREMENTS_MATRIX.md | Öppen | Leveranskontroll | Ej godkänd | Samtliga värd- och lyssningsprov saknas |
| Arbetsregler · Bygg om undermåliga delar från grunden där det behövs. | REQUIREMENTS_MATRIX.md | Öppen | Leveranskontroll | Ej godkänd | Samtliga värd- och lyssningsprov saknas |
| Arbetsregler · Implementera samtliga efterfrågade funktioner. | REQUIREMENTS_MATRIX.md | Öppen | Leveranskontroll | Ej godkänd | Samtliga värd- och lyssningsprov saknas |
| Arbetsregler · Inga placeholders, dummykontroller, oimplementerade knappar eller simulerade funktioner. | REQUIREMENTS_MATRIX.md | Öppen | Leveranskontroll | Ej godkänd | Samtliga värd- och lyssningsprov saknas |
| Arbetsregler · Ställ inte frågor om mindre tekniska beslut. Lös dem självständigt. | REQUIREMENTS_MATRIX.md | Öppen | Leveranskontroll | Ej godkänd | Samtliga värd- och lyssningsprov saknas |
| Arbetsregler · Avsluta inte arbetet efter enbart analys, planering eller mindre kodförändringar. | REQUIREMENTS_MATRIX.md | Öppen | Leveranskontroll | Ej godkänd | Samtliga värd- och lyssningsprov saknas |
| Arbetsregler · Undvik duplicerade pull requests och parallella byggjobb för samma plugin. | REQUIREMENTS_MATRIX.md | Öppen | Leveranskontroll | Ej godkänd | Samtliga värd- och lyssningsprov saknas |
| Arbetsregler · Bevara tidigare fungerande funktioner och kompatibilitet med sparade projekt där det är möjligt. | REQUIREMENTS_MATRIX.md | Öppen | Leveranskontroll | Ej godkänd | Samtliga värd- och lyssningsprov saknas |
| Ljudkvalitet och DSP · Ljudkvaliteten är högsta prioritet. | Source/PluginProcessor.h:13 | Delvis | Källkodsgranskning | Ej funktionstestad | Behöver mätas och avlyssnas på målplattformen |
| Ljudkvalitet och DSP · Produkterna ska hålla professionell kommersiell standard och vara användbara för musikproduktion och liveframträdanden. | Source/PluginProcessor.h:13 | Delvis | Källkodsgranskning | Ej funktionstestad | Behöver mätas och avlyssnas på målplattformen |
| Ljudkvalitet och DSP · Realtidssäker DSP. | Source/PluginProcessor.h:13 | Delvis | Källkodsgranskning | Ej funktionstestad | Behöver mätas och avlyssnas på målplattformen |
| Ljudkvalitet och DSP · Inga minnesallokeringar eller blockerande lås i audio callback. | Source/PluginProcessor.h:13 | Delvis | Källkodsgranskning | Ej funktionstestad | Behöver mätas och avlyssnas på målplattformen |
| Ljudkvalitet och DSP · Ingen digital clipping, oavsiktlig distorsion, zipper noise, klick eller glitchar. | Source/PluginProcessor.h:13 | Delvis | Källkodsgranskning | Ej funktionstestad | Behöver mätas och avlyssnas på målplattformen |
| Ljudkvalitet och DSP · Avsiktlig analog saturation och distorsion ska däremot ha musikalisk karaktär. | Source/PluginProcessor.h:13 | Delvis | Källkodsgranskning | Ej funktionstestad | Behöver mätas och avlyssnas på målplattformen |
| Ljudkvalitet och DSP · Korrekt parameter smoothing. | Source/PluginProcessor.h:13 | Delvis | Källkodsgranskning | Ej funktionstestad | Behöver mätas och avlyssnas på målplattformen |
| Ljudkvalitet och DSP · Bandbegränsade oscillatorer där det är relevant. | Source/PluginProcessor.h:13 | Delvis | Källkodsgranskning | Ej funktionstestad | Behöver mätas och avlyssnas på målplattformen |
| Ljudkvalitet och DSP · Oversampling för olinjära DSP-processer där det ger hörbar kvalitetsförbättring. | Source/PluginProcessor.h:13 | Delvis | Källkodsgranskning | Ej funktionstestad | Behöver mätas och avlyssnas på målplattformen |
| Ljudkvalitet och DSP · Korrekt antialiasing och filtrering. | Source/PluginProcessor.h:13 | Delvis | Källkodsgranskning | Ej funktionstestad | Behöver mätas och avlyssnas på målplattformen |
| Ljudkvalitet och DSP · Stabilitet vid extremvärden på samtliga parametrar. | Source/PluginProcessor.h:13 | Delvis | Källkodsgranskning | Ej funktionstestad | Behöver mätas och avlyssnas på målplattformen |
| Ljudkvalitet och DSP · Korrekt hantering av denormals, NaN och Infinity. | Source/PluginProcessor.cpp:381 | Delvis | Kodspårning | Kod finns | Funktionsprov i värd saknas |
| Ljudkvalitet och DSP · Korrekt gain staging. | Source/PluginProcessor.h:13 | Delvis | Källkodsgranskning | Ej funktionstestad | Behöver mätas och avlyssnas på målplattformen |
| Ljudkvalitet och DSP · Samplingsfrekvensoberoende DSP. | Source/PluginProcessor.h:13 | Delvis | Källkodsgranskning | Ej funktionstestad | Behöver mätas och avlyssnas på målplattformen |
| Ljudkvalitet och DSP · Effektiv CPU- och minnesanvändning. | Source/PluginProcessor.h:13 | Delvis | Källkodsgranskning | Ej funktionstestad | Behöver mätas och avlyssnas på målplattformen |
| Ljudkvalitet och DSP · Stabil funktion vid varierande bufferstorlekar. | Source/PluginProcessor.h:13 | Delvis | Källkodsgranskning | Ej funktionstestad | Behöver mätas och avlyssnas på målplattformen |
| Ljudkvalitet och DSP · Sample accurate timing där det är relevant. | Source/PluginProcessor.h:13 | Delvis | Källkodsgranskning | Ej funktionstestad | Behöver mätas och avlyssnas på målplattformen |
| Ljudkvalitet och DSP · Korrekt synkronisering mot DAW-tempo och transport. | Source/PluginProcessor.h:13 | Delvis | Källkodsgranskning | Ej funktionstestad | Behöver mätas och avlyssnas på målplattformen |
| Grafiskt gränssnitt · Gränssnittet ska hålla samma professionella nivå som etablerade kommersiella plugins. | Source/PluginEditor.h:68 | Delvis | Källkodsgranskning | Ej funktionstestad | Saknar visuell validering i värd |
| Grafiskt gränssnitt · Genomarbetad visuell hierarki. | Source/PluginEditor.h:68 | Delvis | Källkodsgranskning | Ej funktionstestad | Saknar visuell validering i värd |
| Grafiskt gränssnitt · Läsbara texter. | Source/PluginEditor.h:68 | Delvis | Källkodsgranskning | Ej funktionstestad | Saknar visuell validering i värd |
| Grafiskt gränssnitt · Konsekventa kontroller och färger. | Source/PluginEditor.h:68 | Delvis | Källkodsgranskning | Ej funktionstestad | Saknar visuell validering i värd |
| Grafiskt gränssnitt · Inga överlappande element. | Source/PluginEditor.h:68 | Delvis | Källkodsgranskning | Ej funktionstestad | Saknar visuell validering i värd |
| Grafiskt gränssnitt · Inga funktioner som försvinner utanför pluginfönstret. | Source/PluginEditor.h:68 | Delvis | Källkodsgranskning | Ej funktionstestad | Saknar visuell validering i värd |
| Grafiskt gränssnitt · Skalbart gränssnitt. | Source/PluginEditor.h:68 | Delvis | Källkodsgranskning | Ej funktionstestad | Saknar visuell validering i värd |
| Grafiskt gränssnitt · Tydlig visuell återkoppling. | Source/PluginEditor.h:68 | Delvis | Källkodsgranskning | Ej funktionstestad | Saknar visuell validering i värd |
| Grafiskt gränssnitt · Välorganiserade arbetsytor och flikar. | Source/PluginEditor.h:68 | Delvis | Källkodsgranskning | Ej funktionstestad | Saknar visuell validering i värd |
| Grafiskt gränssnitt · Samtliga grafiska kontroller ska vara anslutna till fungerande implementationer. | Source/PluginEditor.h:68 | Delvis | Källkodsgranskning | Ej funktionstestad | Saknar visuell validering i värd |
| Grafiskt gränssnitt · Undvik generiska JUCE-standardgränssnitt. | Source/PluginEditor.h:68 | Delvis | Källkodsgranskning | Ej funktionstestad | Saknar visuell validering i värd |
| Grafiskt gränssnitt · Inspireras av referensprodukterna utan att kopiera deras logotyper, grafik eller varumärkesidentitet. | Source/PluginEditor.h:68 | Delvis | Källkodsgranskning | Ej funktionstestad | Saknar visuell validering i värd |
| Plattform och pluginformat · Native C++ och JUCE. | CMakeLists.txt:4 | Delvis | Kodspårning | Kod finns | Funktionsprov i värd saknas |
| Plattform och pluginformat · Endast macOS VST3. | .github/workflows/build-macos-intel.yml:15 | Delvis | Kodspårning | Kod finns | Funktionsprov i värd saknas |
| Plattform och pluginformat · Universal Binary: x86_64 och arm64. | .github/workflows/build-macos-intel.yml:36 | Byggkontroll | lipo | Se Verify and package | Se loggen för aktuell commit |
| Plattform och pluginformat · Intel x86_64 är obligatoriskt. | .github/workflows/build-macos-intel.yml:36 | Byggkontroll | lipo | Se Verify and package | Se loggen för aktuell commit |
| Plattform och pluginformat · Primär testplattform: Bitwig Studio på macOS Sonoma. | Source/PluginProcessor.h:13 | Ej verifierad | Bitwig / Sonoma | Blockerat | Målmiljö saknas |
| Plattform och pluginformat · Måldator: Intel MacBook Pro med 16 GB RAM. | Source/PluginProcessor.h:13 | Ej verifierad | Bitwig / Sonoma | Blockerat | Målmiljö saknas |
| Plattform och pluginformat · Prioritera god prestanda även på äldre Intel-processorer. | CMakeLists.txt:21 | Delvis | Källkodsgranskning | Ej funktionstestad | Måldatorn är inte tillgänglig |
| Plattform och pluginformat · Bygg INTE Windows-, Linux-, AU-, AAX-, standalone-, Electron- eller webbversioner. | CMakeLists.txt:21 | Delvis | Källkodsgranskning | Ej funktionstestad | Måldatorn är inte tillgänglig |
| DAW-integration · Korrekt VST3-identifiering. | CMakeLists.txt:20 | Delvis | Kodspårning | Kod finns | Funktionsprov i värd saknas |
| DAW-integration · Stabil parameterautomation. | Source/PluginProcessor.h:13 | Delvis | Källkodsgranskning | Ej funktionstestad | Ej provat i Bitwig |
| DAW-integration · Korrekt återställning av plugin state. | Source/PluginProcessor.h:27 | Delvis | Kodspårning | Kod finns | Funktionsprov i värd saknas |
| DAW-integration · Presets ska kunna sparas och återställas. | Source/PluginProcessor.h:27 | Delvis | Kodspårning | Kod finns | Funktionsprov i värd saknas |
| DAW-integration · Flera instanser ska kunna användas samtidigt. | Source/PluginProcessor.h:13 | Delvis | Källkodsgranskning | Ej funktionstestad | Ej provat i Bitwig |
| DAW-integration · Plugin ska fungera efter att Bitwig-projekt sparats, stängts och öppnats igen. | Source/PluginProcessor.h:13 | Ej verifierad | Bitwig / Sonoma | Blockerat | Målmiljö saknas |
| DAW-integration · Korrekt MIDI-, tempo- och transportsynkronisering där det är relevant. | Source/PluginProcessor.h:13 | Delvis | Källkodsgranskning | Ej funktionstestad | Ej provat i Bitwig |
| DAW-integration · Bevara befintliga parameter-ID:n och plugin-ID:n när det är möjligt. | CMakeLists.txt:20 | Delvis | Kodspårning | Kod finns | Funktionsprov i värd saknas |
| Kompilering · Använd GitHub Actions med en macOS-byggmiljö. | .github/workflows/build-macos-intel.yml:15 | Delvis | Kodspårning | Kod finns | Funktionsprov i värd saknas |
| Kompilering · En huvudsaklig byggpipeline per projekt. | .github/workflows/build-macos-intel.yml:15 | Delvis | Kodspårning | Kod finns | Funktionsprov i värd saknas |
| Kompilering · Använd en stabil, kompatibel CMake- och JUCE-version. | CMakeLists.txt:4 | Delvis | Kodspårning | Kod finns | Funktionsprov i värd saknas |
| Kompilering · Aktivera både C och CXX i CMake där JUCE kräver det. | CMakeLists.txt:4 | Delvis | Kodspårning | Kod finns | Funktionsprov i värd saknas |
| Kompilering · Kontrollera generering av JuceHeader.h. | .github/workflows/build-macos-intel.yml:27 | Delvis | GitHub Actions | Se respektive jobb | Se bygglogg för aktuell commit |
| Kompilering · Undvik onödiga Homebrew-uppgraderingar. | .github/workflows/build-macos-intel.yml:15 | Delvis | Kodspårning | Kod finns | Funktionsprov i värd saknas |
| Kompilering · Kontrollera samtliga include-filer, deklarationer, beroenden och länkningsinställningar. | .github/workflows/build-macos-intel.yml:27 | Delvis | GitHub Actions | Se respektive jobb | Se bygglogg för aktuell commit |
| Kompilering · Säkerställ att den faktiska VST3-binären innehåller x86_64 och arm64. | .github/workflows/build-macos-intel.yml:36 | Byggkontroll | lipo | Se Verify and package | Se loggen för aktuell commit |
| Kompilering · Kontrollera plugin bundle, Info.plist och macOS deployment target. | .github/workflows/build-macos-intel.yml:37 | Delvis | Kodspårning | Kod finns | Funktionsprov i värd saknas |
| Kompilering · Ad hoc-signera plugin där det krävs. | .github/workflows/build-macos-intel.yml:39 | Delvis | Kodspårning | Kod finns | Funktionsprov i värd saknas |
| Kompilering · Granska samtliga byggloggar. | .github/workflows/build-macos-intel.yml:27 | Delvis | GitHub Actions | Se respektive jobb | Se bygglogg för aktuell commit |
| Kompilering · Korrigera byggfel och kör om bygget. | .github/workflows/build-macos-intel.yml:27 | Delvis | GitHub Actions | Se respektive jobb | Se bygglogg för aktuell commit |
| Kompilering · Leverera aldrig en misslyckad kompilering som en färdig produkt. | .github/workflows/build-macos-intel.yml:34 | Delvis | Kodspårning | Kod finns | Funktionsprov i värd saknas |
| Installation · Leverera ett färdigkompilerat ZIP-paket innehållande · PluginName.vst3 | Install_SKIFTVERK.command:23 | Delvis | bash -n | Syntax godkänd | Kräver macOS och omstart av Bitwig |
| Installation · Leverera ett färdigkompilerat ZIP-paket innehållande · Install_PluginName.command | Install_SKIFTVERK.command:23 | Delvis | bash -n | Syntax godkänd | Kräver macOS och omstart av Bitwig |
| Installation · Leverera ett färdigkompilerat ZIP-paket innehållande · README | Install_SKIFTVERK.command:23 | Delvis | bash -n | Syntax godkänd | Kräver macOS och omstart av Bitwig |
| Installation · Leverera ett färdigkompilerat ZIP-paket innehållande · Användarmanual | Install_SKIFTVERK.command:23 | Delvis | bash -n | Syntax godkänd | Kräver macOS och omstart av Bitwig |
| Installation · Leverera ett färdigkompilerat ZIP-paket innehållande · Versionshistorik | Install_SKIFTVERK.command:23 | Delvis | bash -n | Syntax godkänd | Kräver macOS och omstart av Bitwig |
| Installation · Installationsfilen ska · Vara körbar direkt i macOS. | Install_SKIFTVERK.command:23 | Delvis | bash -n | Syntax godkänd | Kräver macOS och omstart av Bitwig |
| Installation · Installationsfilen ska · Installera den färdigkompilerade VST3-filen utan lokal kompilering. | Install_SKIFTVERK.command:23 | Delvis | bash -n | Syntax godkänd | Kräver macOS och omstart av Bitwig |
| Installation · Installationsfilen ska · Installera i ~/Library/Audio/Plug-Ins/VST3/. | Install_SKIFTVERK.command:23 | Delvis | bash -n | Syntax godkänd | Kräver macOS och omstart av Bitwig |
| Installation · Installationsfilen ska · Kontrollera arkitektur och plugin bundle. | Install_SKIFTVERK.command:23 | Delvis | bash -n | Syntax godkänd | Kräver macOS och omstart av Bitwig |
| Installation · Installationsfilen ska · Hantera quarantine-attribut. | Install_SKIFTVERK.command:23 | Delvis | bash -n | Syntax godkänd | Kräver macOS och omstart av Bitwig |
| Installation · Installationsfilen ska · Kontrollera kodsignering. | Install_SKIFTVERK.command:23 | Delvis | bash -n | Syntax godkänd | Kräver macOS och omstart av Bitwig |
| Installation · Installationsfilen ska · Kunna ersätta en tidigare installation på ett säkert sätt. | Install_SKIFTVERK.command:23 | Delvis | tests/TestInstall.sh | Godkänd med testdubblar | Kräver macOS och omstart av Bitwig |
| Installation · Installationsfilen ska · Återställa tidigare version om installationen misslyckas. | Install_SKIFTVERK.command:23 | Delvis | tests/TestInstall.sh | Godkänd med testdubblar | Kräver macOS och omstart av Bitwig |
| Installation · Installationsfilen ska · Visa tydlig information om lyckad eller misslyckad installation. | Install_SKIFTVERK.command:23 | Delvis | bash -n | Syntax godkänd | Kräver macOS och omstart av Bitwig |
| Installation · Installationsfilen ska · Inte kräva att användaren installerar utvecklingsverktyg. | Install_SKIFTVERK.command:23 | Delvis | bash -n | Syntax godkänd | Kräver macOS och omstart av Bitwig |
| Tester och kvalitetssäkring · Implementera och genomför relevanta automatiserade tester för · DSP. | tests/Music.cpp:40 | Delvis | C++ 44,1–192 kHz | Godkänd nivåkontroll | Begränsat urval av ljud och parametrar |
| Tester och kvalitetssäkring · Implementera och genomför relevanta automatiserade tester för · Parameterhantering. | Source/PluginProcessor.h:13 | Öppen | Funktionsprov | Ej genomfört | Kräver separat mätning eller funktionstest |
| Tester och kvalitetssäkring · Implementera och genomför relevanta automatiserade tester för · State serialization. | Source/PluginProcessor.h:13 | Öppen | Funktionsprov | Ej genomfört | Kräver separat mätning eller funktionstest |
| Tester och kvalitetssäkring · Implementera och genomför relevanta automatiserade tester för · Presets. | Source/PluginProcessor.h:13 | Öppen | Funktionsprov | Ej genomfört | Kräver separat mätning eller funktionstest |
| Tester och kvalitetssäkring · Implementera och genomför relevanta automatiserade tester för · MIDI. | Source/PluginProcessor.h:13 | Öppen | Funktionsprov | Ej genomfört | Kräver separat mätning eller funktionstest |
| Tester och kvalitetssäkring · Implementera och genomför relevanta automatiserade tester för · DAW-synkronisering. | Source/PluginProcessor.h:13 | Öppen | Funktionsprov | Ej genomfört | Kräver separat mätning eller funktionstest |
| Tester och kvalitetssäkring · Implementera och genomför relevanta automatiserade tester för · Extrema parameterinställningar. | tests/Music.cpp:40 | Delvis | C++ 44,1–192 kHz | Godkänd nivåkontroll | Begränsat urval av ljud och parametrar |
| Tester och kvalitetssäkring · Implementera och genomför relevanta automatiserade tester för · Olika samplingsfrekvenser. | tests/Music.cpp:40 | Delvis | C++ 44,1–192 kHz | Godkänd nivåkontroll | Begränsat urval av ljud och parametrar |
| Tester och kvalitetssäkring · Implementera och genomför relevanta automatiserade tester för · Olika bufferstorlekar. | Source/PluginProcessor.h:13 | Öppen | Funktionsprov | Ej genomfört | Kräver separat mätning eller funktionstest |
| Tester och kvalitetssäkring · Implementera och genomför relevanta automatiserade tester för · Långvarig ljudbearbetning. | Source/PluginProcessor.h:13 | Öppen | Funktionsprov | Ej genomfört | Kräver separat mätning eller funktionstest |
| Tester och kvalitetssäkring · Implementera och genomför relevanta automatiserade tester för · Flera samtidiga instanser. | Source/PluginProcessor.h:13 | Öppen | Funktionsprov | Ej genomfört | Kräver separat mätning eller funktionstest |
| Tester och kvalitetssäkring · Implementera och genomför relevanta automatiserade tester för · VST3-validering med pluginval eller motsvarande. | .github/workflows/build-macos-intel.yml:56 | Test konfigurerat | pluginval 5 | Se Validate VST3 | Körningsresultat i Actions |
| Tester och kvalitetssäkring · Implementera och genomför relevanta automatiserade tester för · Kontrollera även GUI-layout och att alla kontroller faktiskt påverkar rätt funktion. | Source/PluginProcessor.h:13 | Öppen | Funktionsprov | Ej genomfört | Kräver separat mätning eller funktionstest |
| Tester och kvalitetssäkring · Implementera och genomför relevanta automatiserade tester för · Faktisk testning i Bitwig ska redovisas separat från automatiserad pluginvalidering. Påstå inte att Bitwig har testats om detta inte har genomförts. | Source/PluginProcessor.h:13 | Ej verifierad | Bitwig / Sonoma | Blockerat | Målmiljö saknas |
| Slutleverans · Leverera en samlad pull request med komplett implementation, tester, dokumentation och byggkonfiguration. | REQUIREMENTS_MATRIX.md | Öppen | Leveranskontroll | Ej godkänd | Samtliga värd- och lyssningsprov saknas |
| Slutleverans · Tillhandahåll en färdigkompilerad macOS VST3 och fungerande installationspaket när macOS-bygget har verifierats. | REQUIREMENTS_MATRIX.md | Öppen | Leveranskontroll | Ej godkänd | Samtliga värd- och lyssningsprov saknas |
| Slutleverans · Redovisa exakt vad som implementerats, vad som testats och eventuella kvarvarande brister. | REQUIREMENTS_MATRIX.md | Öppen | Leveranskontroll | Ej godkänd | Samtliga värd- och lyssningsprov saknas |
| Slutleverans · Produkten får inte markeras som färdig om obligatoriska funktioner saknas eller om bygg- och funktionstester misslyckas. | REQUIREMENTS_MATRIX.md | Öppen | Leveranskontroll | Ej godkänd | Samtliga värd- och lyssningsprov saknas |
| Slutleverans · Genomför hela uppdraget nu. Leverera en produkt, inte ytterligare en utvecklingsplan. | REQUIREMENTS_MATRIX.md | Öppen | Leveranskontroll | Ej godkänd | Samtliga värd- och lyssningsprov saknas |
| Produktvision · SKIFTVERK ska vara en avancerad generativ analoginspirerad synthesizer baserad på en äkta digital shift-registermotor, inspirerad av Triadex och kombinerad med sovjetisk Kuzmin/Polivoks-inspirerad analog ljudsyntes. | MANUAL.md | Öppen | Helhetsbedömning | Ej godkänd | Fullständig jämförelse och lyssning i värd återstår |
| Produktvision · Ljudkaraktären ska vara tung, mörk, industriell, rå, hypnotisk och organisk. | MANUAL.md | Öppen | Helhetsbedömning | Ej godkänd | Fullständig jämförelse och lyssning i värd återstår |
| Produktvision · Tänk en tung sovjetisk elektronisk järnklump med egen musikalisk personlighet. | MANUAL.md | Öppen | Helhetsbedömning | Ej godkänd | Fullständig jämförelse och lyssning i värd återstår |
| Produktvision · SKIFTVERK är ett instrument, inte enbart ett filter eller en effektplugin. | MANUAL.md | Öppen | Helhetsbedömning | Ej godkänd | Fullständig jämförelse och lyssning i värd återstår |
| 1. Äkta shift-registermotor · Implementera ett äkta 31-bitars shift register. | Source/Engine.h:33 | Implementerad | tests/Engine.cpp | Godkänd för båda feedbacklägena och 16/31/64 | Bitwig ej provat |
| 1. Äkta shift-registermotor · Det får inte ersättas av en vanlig slumpgenerator eller en konventionell step sequencer. | Source/Engine.h:12 | Öppen | Källkodsgranskning | Ej styrkt | Endast angränsande kod identifierad. Separat bevis saknas |
| 1. Äkta shift-registermotor · Funktioner · 31-bitars register. | Source/Engine.h:33 | Implementerad | tests/Engine.cpp | Godkänd för båda feedbacklägena och 16/31/64 | Bitwig ej provat |
| 1. Äkta shift-registermotor · Funktioner · Individuella registerbitar. | Source/Engine.h:182 | Delvis | Kodspårning | Kod finns | Funktionsprov i värd saknas |
| 1. Äkta shift-registermotor · Funktioner · Visuell representation av registerstatus. | Source/PluginEditor.h:419 | Delvis | Kodspårning | Kod finns | Funktionsprov i värd saknas |
| 1. Äkta shift-registermotor · Funktioner · XOR-feedback. | Source/Engine.h:33 | Implementerad | tests/Engine.cpp | Godkänd för båda feedbacklägena och 16/31/64 | Bitwig ej provat |
| 1. Äkta shift-registermotor · Funktioner · XNOR-feedback. | Source/Engine.h:33 | Implementerad | tests/Engine.cpp | Godkänd för båda feedbacklägena och 16/31/64 | Bitwig ej provat |
| 1. Äkta shift-registermotor · Funktioner · Valbara feedback taps. | Source/Engine.h:33 | Delvis | Källkodsgranskning | Ej funktionstestad | Alla kombinationer är inte provade |
| 1. Äkta shift-registermotor · Funktioner · Seed. | Source/Engine.h:12 | Delvis | Kodspårning | Kod finns | Funktionsprov i värd saknas |
| 1. Äkta shift-registermotor · Funktioner · Reset. | Source/Engine.h:12 | Delvis | Kodspårning | Kod finns | Funktionsprov i värd saknas |
| 1. Äkta shift-registermotor · Funktioner · Reseed. | Source/Engine.h:12 | Delvis | Kodspårning | Kod finns | Funktionsprov i värd saknas |
| 1. Äkta shift-registermotor · Funktioner · Deterministisk generering. | Source/Engine.h:12 | Delvis | Kodspårning | Kod finns | Funktionsprov i värd saknas |
| 1. Äkta shift-registermotor · Funktioner · Reproducerbara mönster. | Source/Engine.h:12 | Delvis | Kodspårning | Kod finns | Funktionsprov i värd saknas |
| 1. Äkta shift-registermotor · Funktioner · Freeze. | Source/Engine.h:12 | Delvis | Kodspårning | Kod finns | Funktionsprov i värd saknas |
| 1. Äkta shift-registermotor · Funktioner · Mutation. | Source/Engine.h:12 | Delvis | Kodspårning | Kod finns | Funktionsprov i värd saknas |
| 1. Äkta shift-registermotor · Funktioner · Clock Rate. | Source/PluginProcessor.cpp:395 | Delvis | Kodspårning | Kod finns | Funktionsprov i värd saknas |
| 1. Äkta shift-registermotor · Funktioner · Clock Division. | Source/PluginProcessor.cpp:395 | Delvis | Kodspårning | Kod finns | Funktionsprov i värd saknas |
| 1. Äkta shift-registermotor · Funktioner · Clock Multiplication. | Source/PluginProcessor.cpp:395 | Delvis | Kodspårning | Kod finns | Funktionsprov i värd saknas |
| 1. Äkta shift-registermotor · Funktioner · Host sync. | Source/PluginProcessor.cpp:395 | Delvis | Kodspårning | Kod finns | Funktionsprov i värd saknas |
| 1. Äkta shift-registermotor · Funktioner · Free running. | Source/PluginProcessor.cpp:395 | Delvis | Kodspårning | Kod finns | Funktionsprov i värd saknas |
| 1. Äkta shift-registermotor · Funktioner · Extern MIDI-triggering. | Source/PluginProcessor.cpp:456 | Delvis | Kodspårning | Kod finns | Funktionsprov i värd saknas |
| 1. Äkta shift-registermotor · Looplägen · 16. | Source/Engine.h:33 | Implementerad | tests/Engine.cpp | Godkänd för båda feedbacklägena och 16/31/64 | Bitwig ej provat |
| 1. Äkta shift-registermotor · Looplägen · 31. | Source/Engine.h:33 | Implementerad | tests/Engine.cpp | Godkänd för båda feedbacklägena och 16/31/64 | Bitwig ej provat |
| 1. Äkta shift-registermotor · Looplägen · 64. | Source/Engine.h:33 | Implementerad | tests/Engine.cpp | Godkänd för båda feedbacklägena och 16/31/64 | Bitwig ej provat |
| 1. Äkta shift-registermotor · Looplägen · Free. | Source/Engine.h:12 | Öppen | Källkodsgranskning | Ej styrkt | Endast angränsande kod identifierad. Separat bevis saknas |
| 1. Äkta shift-registermotor · Looplägen · Implementera looplängderna på ett tekniskt korrekt sätt utan att förväxla det fysiska 31-bitars registret med antalet musikaliska steg i en loop. | Source/Engine.h:33 | Implementerad | tests/Engine.cpp | Godkänd för båda feedbacklägena och 16/31/64 | Bitwig ej provat |
| 2. Triadex-inspirerad melodigenerering · Implementera den musikaliska logiken som gör shift-registermotorn till ett faktiskt generativt instrument. | Source/Engine.h:39 | Öppen | Källkodsgranskning | Ej styrkt | Endast angränsande kod identifierad. Separat bevis saknas |
| 2. Triadex-inspirerad melodigenerering · Interval A. | Source/Engine.h:39 | Delvis | Kodspårning | Kod finns | Funktionsprov i värd saknas |
| 2. Triadex-inspirerad melodigenerering · Interval B. | Source/Engine.h:39 | Delvis | Kodspårning | Kod finns | Funktionsprov i värd saknas |
| 2. Triadex-inspirerad melodigenerering · Interval C. | Source/Engine.h:39 | Delvis | Kodspårning | Kod finns | Funktionsprov i värd saknas |
| 2. Triadex-inspirerad melodigenerering · Interval D. | Source/Engine.h:39 | Delvis | Kodspårning | Kod finns | Funktionsprov i värd saknas |
| 2. Triadex-inspirerad melodigenerering · Theme 1. | Source/Engine.h:39 | Delvis | Kodspårning | Kod finns | Funktionsprov i värd saknas |
| 2. Triadex-inspirerad melodigenerering · Theme 2. | Source/Engine.h:39 | Delvis | Kodspårning | Kod finns | Funktionsprov i värd saknas |
| 2. Triadex-inspirerad melodigenerering · Theme 3. | Source/Engine.h:39 | Delvis | Kodspårning | Kod finns | Funktionsprov i värd saknas |
| 2. Triadex-inspirerad melodigenerering · Theme 4. | Source/Engine.h:39 | Delvis | Kodspårning | Kod finns | Funktionsprov i värd saknas |
| 2. Triadex-inspirerad melodigenerering · Viktad tonhöjdsgenerering. | Source/Engine.h:39 | Delvis | Kodspårning | Kod finns | Funktionsprov i värd saknas |
| 2. Triadex-inspirerad melodigenerering · Binär tonhöjdsgenerering. | Source/Engine.h:39 | Delvis | Kodspårning | Kod finns | Funktionsprov i värd saknas |
| 2. Triadex-inspirerad melodigenerering · Valbara bitkombinationer. | Source/Engine.h:39 | Delvis | Kodspårning | Kod finns | Funktionsprov i värd saknas |
| 2. Triadex-inspirerad melodigenerering · Skalbaserad kvantisering. | Source/Engine.h:39 | Delvis | Kodspårning | Kod finns | Funktionsprov i värd saknas |
| 2. Triadex-inspirerad melodigenerering · Root Note. | Source/Engine.h:39 | Delvis | Kodspårning | Kod finns | Funktionsprov i värd saknas |
| 2. Triadex-inspirerad melodigenerering · Scale. | Source/Engine.h:39 | Delvis | Kodspårning | Kod finns | Funktionsprov i värd saknas |
| 2. Triadex-inspirerad melodigenerering · Octave Range. | Source/Engine.h:39 | Delvis | Kodspårning | Kod finns | Funktionsprov i värd saknas |
| 2. Triadex-inspirerad melodigenerering · Transposition. | Source/Engine.h:39 | Delvis | Kodspårning | Kod finns | Funktionsprov i värd saknas |
| 2. Triadex-inspirerad melodigenerering · Pitch Range. | Source/Engine.h:39 | Delvis | Kodspårning | Kod finns | Funktionsprov i värd saknas |
| 2. Triadex-inspirerad melodigenerering · Gate. | Source/Engine.h:168 | Delvis | Kodspårning | Kod finns | Funktionsprov i värd saknas |
| 2. Triadex-inspirerad melodigenerering · Accent. | Source/Engine.h:168 | Delvis | Kodspårning | Kod finns | Funktionsprov i värd saknas |
| 2. Triadex-inspirerad melodigenerering · Probability. | Source/Engine.h:168 | Delvis | Kodspårning | Kod finns | Funktionsprov i värd saknas |
| 2. Triadex-inspirerad melodigenerering · Rest generation. | Source/Engine.h:168 | Delvis | Kodspårning | Kod finns | Funktionsprov i värd saknas |
| 2. Triadex-inspirerad melodigenerering · Rhythm generation. | Source/Engine.h:168 | Delvis | Kodspårning | Kod finns | Funktionsprov i värd saknas |
| 2. Triadex-inspirerad melodigenerering · Kontrollerad mutation. | Source/Engine.h:12 | Delvis | Kodspårning | Kod finns | Funktionsprov i värd saknas |
| 2. Triadex-inspirerad melodigenerering · Genererade melodier ska kunna utvecklas över tid och samtidigt vara musikaliskt sammanhängande. | Source/Engine.h:39 | Öppen | Källkodsgranskning | Ej styrkt | Endast angränsande kod identifierad. Separat bevis saknas |
| 3. MIDI och DAW-synkronisering · MIDI Note Input. | Source/PluginProcessor.cpp:456 | Delvis | Kodspårning | Kod finns | Funktionsprov i värd saknas |
| 3. MIDI och DAW-synkronisering · MIDI Note Output. | Source/PluginProcessor.cpp:456 | Delvis | Kodspårning | Kod finns | Funktionsprov i värd saknas |
| 3. MIDI och DAW-synkronisering · MIDI CC Output. | Source/PluginProcessor.cpp:493 | Delvis | Kodspårning | Kod finns | Funktionsprov i värd saknas |
| 3. MIDI och DAW-synkronisering · Valbara MIDI CC-destinationer. | Source/PluginProcessor.cpp:493 | Delvis | Kodspårning | Kod finns | Funktionsprov i värd saknas |
| 3. MIDI och DAW-synkronisering · Extern styrning av synthmotorn. | Source/PluginProcessor.cpp:456 | Delvis | Kodspårning | Kod finns | Funktionsprov i värd saknas |
| 3. MIDI och DAW-synkronisering · Möjlighet att använda shift-registermotorn för att styra andra instrument. | Source/PluginProcessor.cpp:402 | Öppen | Källkodsgranskning | Ej styrkt | Endast angränsande kod identifierad. Separat bevis saknas |
| 3. MIDI och DAW-synkronisering · Korrekt Note On och Note Off. | Source/PluginProcessor.cpp:402 | Delvis | Kodspårning | Kod finns | Funktionsprov i värd saknas |
| 3. MIDI och DAW-synkronisering · Korrekt gatehantering. | Source/Engine.h:168 | Delvis | Kodspårning | Kod finns | Funktionsprov i värd saknas |
| 3. MIDI och DAW-synkronisering · Sample accurate event timing. | Source/PluginProcessor.cpp:402 | Öppen | Källkodsgranskning | Ej styrkt | Endast angränsande kod identifierad. Separat bevis saknas |
| 3. MIDI och DAW-synkronisering · Synkronisering mot Bitwig-tempo. | Source/PluginProcessor.cpp:395 | Delvis | Kodspårning | Kod finns | Funktionsprov i värd saknas |
| 3. MIDI och DAW-synkronisering · Synkronisering mot DAW-transport. | Source/PluginProcessor.cpp:395 | Delvis | Kodspårning | Kod finns | Funktionsprov i värd saknas |
| 3. MIDI och DAW-synkronisering · Korrekt beteende vid start, stopp och ompositionering. | Source/PluginProcessor.cpp:395 | Delvis | Kodspårning | Kod finns | Funktionsprov i värd saknas |
| 3. MIDI och DAW-synkronisering · Återställning av registerstatus och sekvenser. | Source/PluginEditor.h:419 | Delvis | Kodspårning | Kod finns | Funktionsprov i värd saknas |
| 4. VCO 1 och VCO 2 · Två avancerade analoginspirerade oscillatorer. | Source/Engine.h:78 | Öppen | Källkodsgranskning | Ej styrkt | Endast angränsande kod identifierad. Separat bevis saknas |
| 4. VCO 1 och VCO 2 · Varje oscillator ska stödja · Saw. | Source/Engine.h:80 | Delvis | Kodspårning | Kod finns | Funktionsprov i värd saknas |
| 4. VCO 1 och VCO 2 · Varje oscillator ska stödja · Square. | Source/Engine.h:80 | Delvis | Kodspårning | Kod finns | Funktionsprov i värd saknas |
| 4. VCO 1 och VCO 2 · Varje oscillator ska stödja · Pulse. | Source/Engine.h:80 | Delvis | Kodspårning | Kod finns | Funktionsprov i värd saknas |
| 4. VCO 1 och VCO 2 · Varje oscillator ska stödja · Triangle. | Source/Engine.h:80 | Delvis | Kodspårning | Kod finns | Funktionsprov i värd saknas |
| 4. VCO 1 och VCO 2 · Varje oscillator ska stödja · Octave. | Source/Engine.h:193 | Delvis | Kodspårning | Kod finns | Funktionsprov i värd saknas |
| 4. VCO 1 och VCO 2 · Varje oscillator ska stödja · Semitone. | Source/Engine.h:193 | Delvis | Kodspårning | Kod finns | Funktionsprov i värd saknas |
| 4. VCO 1 och VCO 2 · Varje oscillator ska stödja · Fine Tune. | Source/Engine.h:193 | Delvis | Kodspårning | Kod finns | Funktionsprov i värd saknas |
| 4. VCO 1 och VCO 2 · Varje oscillator ska stödja · Level. | Source/Engine.h:78 | Öppen | Källkodsgranskning | Ej styrkt | Endast angränsande kod identifierad. Separat bevis saknas |
| 4. VCO 1 och VCO 2 · Varje oscillator ska stödja · Pulse Width. | Source/Engine.h:80 | Delvis | Kodspårning | Kod finns | Funktionsprov i värd saknas |
| 4. VCO 1 och VCO 2 · Varje oscillator ska stödja · Pulse Width Modulation. | Source/Engine.h:80 | Delvis | Kodspårning | Kod finns | Funktionsprov i värd saknas |
| 4. VCO 1 och VCO 2 · Varje oscillator ska stödja · Pitch Drift. | Source/Engine.h:193 | Delvis | Kodspårning | Kod finns | Funktionsprov i värd saknas |
| 4. VCO 1 och VCO 2 · Varje oscillator ska stödja · Använd PolyBLEP eller motsvarande bandbegränsning där det är relevant. | Source/Engine.h:80 | Delvis | Kodspårning | Kod finns | Funktionsprov i värd saknas |
| 4. VCO 1 och VCO 2 · Implementera dessutom · Hard Sync. | Source/PluginProcessor.cpp:395 | Delvis | Kodspårning | Kod finns | Funktionsprov i värd saknas |
| 4. VCO 1 och VCO 2 · Implementera dessutom · Cross FM. | Source/Engine.h:202 | Delvis | Kodspårning | Kod finns | Funktionsprov i värd saknas |
| 4. VCO 1 och VCO 2 · Implementera dessutom · Oscillator Mix. | Source/Engine.h:202 | Delvis | Kodspårning | Kod finns | Funktionsprov i värd saknas |
| 4. VCO 1 och VCO 2 · Implementera dessutom · Noise Generator. | Source/Engine.h:202 | Delvis | Kodspårning | Kod finns | Funktionsprov i värd saknas |
| 4. VCO 1 och VCO 2 · Implementera dessutom · Analog pitchinstabilitet. | Source/Engine.h:182 | Delvis | Kodspårning | Kod finns | Funktionsprov i värd saknas |
| 4. VCO 1 och VCO 2 · Implementera dessutom · Kontrollerad oscillator drift. | Source/Engine.h:193 | Delvis | Kodspårning | Kod finns | Funktionsprov i värd saknas |
| 4. VCO 1 och VCO 2 · Implementera dessutom · Musikalisk detuning. | Source/Engine.h:193 | Delvis | Kodspårning | Kod finns | Funktionsprov i värd saknas |
| 4. VCO 1 och VCO 2 · Implementera dessutom · Oscillatorerna ska låta kraftfulla och organiska utan den oönskade aliasing som uppstår från naiva digitala vågformer. | Source/Engine.h:78 | Öppen | Källkodsgranskning | Ej styrkt | Endast angränsande kod identifierad. Separat bevis saknas |
| 5. KUZMIN / POLIVOKS FILTER ENGINE · Detta är en av SKIFTVERKs viktigaste funktioner. | Source/Engine.h:106 | Öppen | Källkodsgranskning | Ej styrkt | Endast angränsande kod identifierad. Separat bevis saknas |
| 5. KUZMIN / POLIVOKS FILTER ENGINE · Implementera en avancerad digital modell inspirerad av Kuzmins Polivoks-filter och dess programmerbara K140UD12-op-amps. | Source/Engine.h:106 | Delvis | Kodspårning | Kod finns | Funktionsprov i värd saknas |
| 5. KUZMIN / POLIVOKS FILTER ENGINE · Filtertyper · 12 dB Lowpass. | Source/Engine.h:106 | Delvis | Kodspårning | Kod finns | Funktionsprov i värd saknas |
| 5. KUZMIN / POLIVOKS FILTER ENGINE · Filtertyper · 12 dB Bandpass. | Source/Engine.h:106 | Delvis | Kodspårning | Kod finns | Funktionsprov i värd saknas |
| 5. KUZMIN / POLIVOKS FILTER ENGINE · Modellera · Cutoffberoende slew rate. | Source/Engine.h:106 | Delvis | Kodspårning | Kod finns | Funktionsprov i värd saknas |
| 5. KUZMIN / POLIVOKS FILTER ENGINE · Modellera · Cutoffberoende bias. | Source/Engine.h:106 | Delvis | Kodspårning | Kod finns | Funktionsprov i värd saknas |
| 5. KUZMIN / POLIVOKS FILTER ENGINE · Modellera · Programmerbara op-amp-egenskaper. | Source/Engine.h:106 | Delvis | Kodspårning | Kod finns | Funktionsprov i värd saknas |
| 5. KUZMIN / POLIVOKS FILTER ENGINE · Modellera · Intern asymmetrisk saturation. | Source/Engine.h:106 | Öppen | Källkodsgranskning | Ej styrkt | Endast angränsande kod identifierad. Separat bevis saknas |
| 5. KUZMIN / POLIVOKS FILTER ENGINE · Modellera · Dynamisk kompression. | Source/Engine.h:106 | Delvis | Kodspårning | Kod finns | Funktionsprov i värd saknas |
| 5. KUZMIN / POLIVOKS FILTER ENGINE · Modellera · Olinjär resonans. | Source/Engine.h:106 | Delvis | Kodspårning | Kod finns | Funktionsprov i värd saknas |
| 5. KUZMIN / POLIVOKS FILTER ENGINE · Modellera · Självoscillation. | Source/Engine.h:106 | Delvis | Kodspårning | Kod finns | Funktionsprov i värd saknas |
| 5. KUZMIN / POLIVOKS FILTER ENGINE · Modellera · Input Drive. | Source/Engine.h:106 | Delvis | Kodspårning | Kod finns | Funktionsprov i värd saknas |
| 5. KUZMIN / POLIVOKS FILTER ENGINE · Modellera · Intern filterdistorsion. | Source/Engine.h:106 | Delvis | Kodspårning | Kod finns | Funktionsprov i värd saknas |
| 5. KUZMIN / POLIVOKS FILTER ENGINE · Modellera · Frekvensberoende analog imperfektion. | Source/Engine.h:106 | Öppen | Källkodsgranskning | Ej styrkt | Endast angränsande kod identifierad. Separat bevis saknas |
| 5. KUZMIN / POLIVOKS FILTER ENGINE · Modellera · När cutoff sänks ska den modellerade op-ampens tillgängliga bias och slew rate påverkas. | Source/Engine.h:106 | Delvis | Kodspårning | Kod finns | Funktionsprov i värd saknas |
| 5. KUZMIN / POLIVOKS FILTER ENGINE · Modellera · Detta ska skapa den speciella kombinationen av clipping, kompression, distorsion och filterkaraktär som förknippas med Polivoks. | Source/Engine.h:106 | Delvis | Kodspårning | Kod finns | Funktionsprov i värd saknas |
| 5. KUZMIN / POLIVOKS FILTER ENGINE · Använd · Zero Delay Feedback eller en jämförbart avancerad filtertopologi. | Source/Engine.h:106 | Delvis | Kodspårning | Kod finns | Funktionsprov i värd saknas |
| 5. KUZMIN / POLIVOKS FILTER ENGINE · Använd · Minst 4× oversampling för den olinjära filtermotorn. | Source/Engine.h:197 | Delvis | Kodspårning | Kod finns | Funktionsprov i värd saknas |
| 5. KUZMIN / POLIVOKS FILTER ENGINE · Använd · Korrekt decimering. | Source/Engine.h:197 | Delvis | Kodspårning | Kod finns | Funktionsprov i värd saknas |
| 5. KUZMIN / POLIVOKS FILTER ENGINE · Använd · Parameter smoothing. | Source/Engine.h:106 | Öppen | Källkodsgranskning | Ej styrkt | Endast angränsande kod identifierad. Separat bevis saknas |
| 5. KUZMIN / POLIVOKS FILTER ENGINE · Använd · DC-blockering. | Source/Engine.h:215 | Delvis | Kodspårning | Kod finns | Funktionsprov i värd saknas |
| 5. KUZMIN / POLIVOKS FILTER ENGINE · Använd · Numeriskt stabil självoscillation. | Source/Engine.h:106 | Delvis | Kodspårning | Kod finns | Funktionsprov i värd saknas |
| 5. KUZMIN / POLIVOKS FILTER ENGINE · Använd · Kontrollerad gain staging. | Source/Engine.h:106 | Öppen | Källkodsgranskning | Ej styrkt | Endast angränsande kod identifierad. Separat bevis saknas |
| 5. KUZMIN / POLIVOKS FILTER ENGINE · Använd · En enkel one-pole-filtermodell med saturation är inte tillräcklig. | Source/Engine.h:106 | Öppen | Källkodsgranskning | Ej styrkt | Endast angränsande kod identifierad. Separat bevis saknas |
| 5. KUZMIN / POLIVOKS FILTER ENGINE · Använd · Målet är en övertygande och musikalisk analoginspirerad modell, inte ett påstående om exakt fysisk komponentemulering utan mätdata. | Source/Engine.h:106 | Öppen | Källkodsgranskning | Ej styrkt | Endast angränsande kod identifierad. Separat bevis saknas |
| 6. Envelopes och förstärkare · Amplitude ADSR. | Source/Engine.h:52 | Delvis | Kodspårning | Kod finns | Funktionsprov i värd saknas |
| 6. Envelopes och förstärkare · Filter ADSR. | Source/Engine.h:52 | Delvis | Kodspårning | Kod finns | Funktionsprov i värd saknas |
| 6. Envelopes och förstärkare · Attack. | Source/Engine.h:52 | Delvis | Kodspårning | Kod finns | Funktionsprov i värd saknas |
| 6. Envelopes och förstärkare · Decay. | Source/Engine.h:52 | Delvis | Kodspårning | Kod finns | Funktionsprov i värd saknas |
| 6. Envelopes och förstärkare · Sustain. | Source/Engine.h:52 | Delvis | Kodspårning | Kod finns | Funktionsprov i värd saknas |
| 6. Envelopes och förstärkare · Release. | Source/Engine.h:52 | Delvis | Kodspårning | Kod finns | Funktionsprov i värd saknas |
| 6. Envelopes och förstärkare · Envelope Amount. | Source/Engine.h:52 | Delvis | Kodspårning | Kod finns | Funktionsprov i värd saknas |
| 6. Envelopes och förstärkare · Velocity Sensitivity. | Source/Engine.h:212 | Delvis | Kodspårning | Kod finns | Funktionsprov i värd saknas |
| 6. Envelopes och förstärkare · Gate. | Source/Engine.h:168 | Delvis | Kodspårning | Kod finns | Funktionsprov i värd saknas |
| 6. Envelopes och förstärkare · Retrigger. | Source/Engine.h:52 | Delvis | Kodspårning | Kod finns | Funktionsprov i värd saknas |
| 6. Envelopes och förstärkare · Accent. | Source/Engine.h:168 | Delvis | Kodspårning | Kod finns | Funktionsprov i värd saknas |
| 6. Envelopes och förstärkare · Analoginspirerad VCA. | Source/Engine.h:212 | Delvis | Kodspårning | Kod finns | Funktionsprov i värd saknas |
| 6. Envelopes och förstärkare · Master Level. | Source/Engine.h:212 | Delvis | Kodspårning | Kod finns | Funktionsprov i värd saknas |
| 6. Envelopes och förstärkare · Envelopes ska vara samplingsfrekvensoberoende och fungera korrekt med MIDI och generativa registertriggers. | Source/Engine.h:52 | Delvis | Kodspårning | Kod finns | Funktionsprov i värd saknas |
| 7. Modulation · Implementera en fullständig modulationsmotor. | Source/Engine.h:182 | Delvis | Kodspårning | Kod finns | Funktionsprov i värd saknas |
| 7. Modulation · Modulationskällor · Shift Register. | Source/Engine.h:182 | Delvis | Kodspårning | Kod finns | Funktionsprov i värd saknas |
| 7. Modulation · Modulationskällor · Individuella registerbitar. | Source/Engine.h:182 | Delvis | Kodspårning | Kod finns | Funktionsprov i värd saknas |
| 7. Modulation · Modulationskällor · Theme outputs. | Source/Engine.h:39 | Delvis | Kodspårning | Kod finns | Funktionsprov i värd saknas |
| 7. Modulation · Modulationskällor · Interval outputs. | Source/Engine.h:39 | Delvis | Kodspårning | Kod finns | Funktionsprov i värd saknas |
| 7. Modulation · Modulationskällor · LFO. | Source/Engine.h:182 | Delvis | Kodspårning | Kod finns | Funktionsprov i värd saknas |
| 7. Modulation · Modulationskällor · Filter Envelope. | Source/Engine.h:52 | Delvis | Kodspårning | Kod finns | Funktionsprov i värd saknas |
| 7. Modulation · Modulationskällor · Amplitude Envelope. | Source/Engine.h:52 | Delvis | Kodspårning | Kod finns | Funktionsprov i värd saknas |
| 7. Modulation · Modulationskällor · Velocity. | Source/Engine.h:182 | Öppen | Källkodsgranskning | Ej styrkt | Endast angränsande kod identifierad. Separat bevis saknas |
| 7. Modulation · Modulationskällor · Random. | Source/Engine.h:182 | Delvis | Kodspårning | Kod finns | Funktionsprov i värd saknas |
| 7. Modulation · Modulationskällor · Sample and Hold. | Source/Engine.h:182 | Delvis | Kodspårning | Kod finns | Funktionsprov i värd saknas |
| 7. Modulation · Modulationskällor · MIDI CC. | Source/PluginProcessor.cpp:493 | Delvis | Kodspårning | Kod finns | Funktionsprov i värd saknas |
| 7. Modulation · Modulationsdestinationer · VCO Pitch. | Source/Engine.h:182 | Delvis | Kodspårning | Kod finns | Funktionsprov i värd saknas |
| 7. Modulation · Modulationsdestinationer · VCO Mix. | Source/Engine.h:182 | Delvis | Kodspårning | Kod finns | Funktionsprov i värd saknas |
| 7. Modulation · Modulationsdestinationer · Pulse Width. | Source/Engine.h:80 | Delvis | Kodspårning | Kod finns | Funktionsprov i värd saknas |
| 7. Modulation · Modulationsdestinationer · FM Amount. | Source/Engine.h:182 | Delvis | Kodspårning | Kod finns | Funktionsprov i värd saknas |
| 7. Modulation · Modulationsdestinationer · Filter Cutoff. | Source/Engine.h:182 | Delvis | Kodspårning | Kod finns | Funktionsprov i värd saknas |
| 7. Modulation · Modulationsdestinationer · Resonance. | Source/Engine.h:182 | Delvis | Kodspårning | Kod finns | Funktionsprov i värd saknas |
| 7. Modulation · Modulationsdestinationer · Drive. | Source/Engine.h:106 | Delvis | Kodspårning | Kod finns | Funktionsprov i värd saknas |
| 7. Modulation · Modulationsdestinationer · VCA Level. | Source/Engine.h:212 | Delvis | Kodspårning | Kod finns | Funktionsprov i värd saknas |
| 7. Modulation · Modulationsdestinationer · Gate Length. | Source/Engine.h:168 | Delvis | Kodspårning | Kod finns | Funktionsprov i värd saknas |
| 7. Modulation · Modulationsdestinationer · Clock Rate. | Source/PluginProcessor.cpp:395 | Delvis | Kodspårning | Kod finns | Funktionsprov i värd saknas |
| 7. Modulation · Modulationsdestinationer · Övriga relevanta synthparametrar. | Source/Engine.h:182 | Öppen | Källkodsgranskning | Ej styrkt | Endast angränsande kod identifierad. Separat bevis saknas |
| 7. Modulation · Modulation ska stödja · Individuell Amount. | Source/Engine.h:182 | Delvis | Kodspårning | Kod finns | Funktionsprov i värd saknas |
| 7. Modulation · Modulation ska stödja · Bipolär modulation. | Source/Engine.h:182 | Delvis | Kodspårning | Kod finns | Funktionsprov i värd saknas |
| 7. Modulation · Modulation ska stödja · Flera samtidiga destinationsmappningar. | Source/Engine.h:182 | Öppen | Källkodsgranskning | Ej styrkt | Endast angränsande kod identifierad. Separat bevis saknas |
| 7. Modulation · Modulation ska stödja · Tydlig visuell återkoppling. | Source/Engine.h:182 | Öppen | Källkodsgranskning | Ej styrkt | Endast angränsande kod identifierad. Separat bevis saknas |
| 7. Modulation · Modulation ska stödja · Stabil och realtidssäker parameterhantering. | Source/Engine.h:182 | Öppen | Källkodsgranskning | Ej styrkt | Endast angränsande kod identifierad. Separat bevis saknas |
| 8. Presets och generativa mönster · Skapa ett omfattande bibliotek med presets och registerkonfigurationer. | Source/Engine.h:12 | Delvis | Kodspårning | Kod finns | Funktionsprov i värd saknas |
| 8. Presets och generativa mönster · Ljudkategorier · Industrial Bass. | Source/PluginEditor.h | Delvis | Kodspårning | Kod finns | Funktionsprov i värd saknas |
| 8. Presets och generativa mönster · Ljudkategorier · Acid. | Source/PluginEditor.h | Delvis | Kodspårning | Kod finns | Funktionsprov i värd saknas |
| 8. Presets och generativa mönster · Ljudkategorier · Hypnotic Sequences. | Source/PluginEditor.h | Delvis | Kodspårning | Kod finns | Funktionsprov i värd saknas |
| 8. Presets och generativa mönster · Ljudkategorier · Dark Techno. | Source/PluginEditor.h | Delvis | Kodspårning | Kod finns | Funktionsprov i värd saknas |
| 8. Presets och generativa mönster · Ljudkategorier · Metallic Percussion. | Source/PluginEditor.h | Delvis | Kodspårning | Kod finns | Funktionsprov i värd saknas |
| 8. Presets och generativa mönster · Ljudkategorier · Generative Melodies. | Source/PluginEditor.h | Delvis | Kodspårning | Kod finns | Funktionsprov i värd saknas |
| 8. Presets och generativa mönster · Ljudkategorier · Drones. | Source/PluginEditor.h | Delvis | Kodspårning | Kod finns | Funktionsprov i värd saknas |
| 8. Presets och generativa mönster · Ljudkategorier · Experimental. | Source/PluginEditor.h | Delvis | Kodspårning | Kod finns | Funktionsprov i värd saknas |
| 8. Presets och generativa mönster · Ljudkategorier · Raw Analog. | Source/PluginEditor.h | Delvis | Kodspårning | Kod finns | Funktionsprov i värd saknas |
| 8. Presets och generativa mönster · Ljudkategorier · Polivoks Resonance. | Source/Engine.h:106 | Delvis | Kodspårning | Kod finns | Funktionsprov i värd saknas |
| 8. Presets och generativa mönster · Ljudkategorier · Self-Oscillation. | Source/PluginEditor.h | Öppen | Källkodsgranskning | Ej styrkt | Endast angränsande kod identifierad. Separat bevis saknas |
| 8. Presets och generativa mönster · Ljudkategorier · Minimal Techno. | Source/PluginEditor.h | Delvis | Kodspårning | Kod finns | Funktionsprov i värd saknas |
| 8. Presets och generativa mönster · Ljudkategorier · Presets ska demonstrera både synthmotorn och den generativa shift-registermotorn. | Source/Engine.h:12 | Delvis | Kodspårning | Kod finns | Funktionsprov i värd saknas |
| 9. Grafiskt gränssnitt · SKIFTVERK ska ha en tydlig retroindustriell hårdvarukaraktär. | Source/PluginEditor.h:68 | Delvis | Källkodsgranskning | Ej funktionstestad | Ej visuellt validerad |
| 9. Grafiskt gränssnitt · Design · Svart metallpanel. | Source/PluginEditor.h:68 | Delvis | Källkodsgranskning | Ej funktionstestad | Ej visuellt validerad |
| 9. Grafiskt gränssnitt · Design · Valnötsfärgade sidopaneler i trä. | Source/PluginEditor.h:68 | Delvis | Källkodsgranskning | Ej funktionstestad | Ej visuellt validerad |
| 9. Grafiskt gränssnitt · Design · Orange och bärnstensfärgade detaljer. | Source/PluginEditor.h:68 | Delvis | Källkodsgranskning | Ej funktionstestad | Ej visuellt validerad |
| 9. Grafiskt gränssnitt · Design · Retroinspirerade rattar. | Source/PluginEditor.h:68 | Delvis | Källkodsgranskning | Ej funktionstestad | Ej visuellt validerad |
| 9. Grafiskt gränssnitt · Design · Tydliga LED-indikatorer. | Source/PluginEditor.h:68 | Delvis | Källkodsgranskning | Ej funktionstestad | Ej visuellt validerad |
| 9. Grafiskt gränssnitt · Design · Läsbara etiketter. | Source/PluginEditor.h:68 | Delvis | Källkodsgranskning | Ej funktionstestad | Ej visuellt validerad |
| 9. Grafiskt gränssnitt · Design · Kraftfull, tung och professionell visuell identitet. | Source/PluginEditor.h:68 | Delvis | Källkodsgranskning | Ej funktionstestad | Ej visuellt validerad |
| 9. Grafiskt gränssnitt · SHIFT REGISTER · 31-bitars registervisualisering, clock, seed, feedback taps, loopinställningar och registerkontroller. | Source/Engine.h:33 | Delvis | Källkodsgranskning | Ej funktionstestad | Alla kombinationer är inte provade |
| 9. Grafiskt gränssnitt · INTERVAL / THEME · A–D Interval, Theme 1–4, kvantisering, tonhöjdsgenerering och musikalisk registerlogik. | Source/PluginEditor.h:68 | Delvis | Källkodsgranskning | Ej funktionstestad | Ej visuellt validerad |
| 9. Grafiskt gränssnitt · OSCILLATORS · VCO 1, VCO 2, FM, hard sync, waveform, pulse width, noise och oscillator mix. | Source/PluginEditor.h:68 | Delvis | Källkodsgranskning | Ej funktionstestad | Ej visuellt validerad |
| 9. Grafiskt gränssnitt · POLIVOKS FILTER · Cutoff, resonance, drive, LP/BP, envelope amount och relevanta analoga modellparametrar. | Source/PluginEditor.h:68 | Delvis | Källkodsgranskning | Ej funktionstestad | Ej visuellt validerad |
| 9. Grafiskt gränssnitt · ENVELOPES / MODULATION · ADSR, LFO, modulationsmatris och routing. | Source/PluginEditor.h:68 | Delvis | Källkodsgranskning | Ej funktionstestad | Ej visuellt validerad |
| 9. Grafiskt gränssnitt · OUTPUT · VCA, master level, MIDI-routing, presetval och nivåmätning. | Source/PluginEditor.h:68 | Delvis | Källkodsgranskning | Ej funktionstestad | Ej visuellt validerad |
| 9. Grafiskt gränssnitt · OUTPUT · Gränssnittet ska inte se ut som ett generiskt modernt mjukvaruinstrument. Det ska förmedla känslan av en fysisk vintage-maskin. | Source/PluginEditor.h:68 | Delvis | Källkodsgranskning | Ej funktionstestad | Ej visuellt validerad |
| 10. DSP- och funktionstester · Verifiera särskilt · Att shift-registermotorn är en riktig registerimplementation. | Source/Engine.h:33 | Implementerad | tests/Engine.cpp | Godkänd sekvenskontroll | Ingen värdtestning |
| 10. DSP- och funktionstester · Verifiera särskilt · Att XOR och XNOR fungerar korrekt. | Source/Engine.h:33 | Implementerad | tests/Engine.cpp | Godkänd sekvenskontroll | Ingen värdtestning |
| 10. DSP- och funktionstester · Verifiera särskilt · Att samma seed ger samma sekvens. | Source/Engine.h:33 | Implementerad | tests/Engine.cpp | Godkänd sekvenskontroll | Ingen värdtestning |
| 10. DSP- och funktionstester · Verifiera särskilt · Att registerloopar fungerar. | Source/Engine.h:33 | Implementerad | tests/Engine.cpp | Godkänd sekvenskontroll | Ingen värdtestning |
| 10. DSP- och funktionstester · Verifiera särskilt · Att Interval och Theme faktiskt påverkar musikalisk generering. | Source/PluginProcessor.h:13 | Öppen | Riktat funktionsprov | Ej genomfört | Saknar separat verifiering av detta beteende |
| 10. DSP- och funktionstester · Verifiera särskilt · Att kvantisering fungerar. | Source/PluginProcessor.h:13 | Öppen | Riktat funktionsprov | Ej genomfört | Saknar separat verifiering av detta beteende |
| 10. DSP- och funktionstester · Verifiera särskilt · Att MIDI Note On och Note Off fungerar. | Source/PluginProcessor.h:13 | Öppen | Riktat funktionsprov | Ej genomfört | Saknar separat verifiering av detta beteende |
| 10. DSP- och funktionstester · Verifiera särskilt · Att MIDI CC fungerar. | Source/PluginProcessor.h:13 | Öppen | Riktat funktionsprov | Ej genomfört | Saknar separat verifiering av detta beteende |
| 10. DSP- och funktionstester · Verifiera särskilt · Att host sync och transport fungerar. | Source/PluginProcessor.h:13 | Öppen | Riktat funktionsprov | Ej genomfört | Saknar separat verifiering av detta beteende |
| 10. DSP- och funktionstester · Verifiera särskilt · Att oscillatorerna är bandbegränsade. | Source/PluginProcessor.h:13 | Öppen | Riktat funktionsprov | Ej genomfört | Saknar separat verifiering av detta beteende |
| 10. DSP- och funktionstester · Verifiera särskilt · Att hard sync och cross FM fungerar. | Source/PluginProcessor.h:13 | Öppen | Riktat funktionsprov | Ej genomfört | Saknar separat verifiering av detta beteende |
| 10. DSP- och funktionstester · Verifiera särskilt · Att Polivoks-filtret är stabilt vid extrema inställningar. | Source/PluginProcessor.h:13 | Öppen | Riktat funktionsprov | Ej genomfört | Saknar separat verifiering av detta beteende |
| 10. DSP- och funktionstester · Verifiera särskilt · Att cutoffberoende slew och bias påverkar ljudet. | Source/PluginProcessor.h:13 | Öppen | Riktat funktionsprov | Ej genomfört | Saknar separat verifiering av detta beteende |
| 10. DSP- och funktionstester · Verifiera särskilt · Att självoscillation fungerar utan numerisk instabilitet. | Source/PluginProcessor.h:13 | Öppen | Riktat funktionsprov | Ej genomfört | Saknar separat verifiering av detta beteende |
| 10. DSP- och funktionstester · Verifiera särskilt · Att oversampling och decimering fungerar. | Source/PluginProcessor.h:13 | Öppen | Riktat funktionsprov | Ej genomfört | Saknar separat verifiering av detta beteende |
| 10. DSP- och funktionstester · Verifiera särskilt · Att state och presets återställs korrekt. | Source/PluginProcessor.h:13 | Öppen | Riktat funktionsprov | Ej genomfört | Saknar separat verifiering av detta beteende |
| Slutkrav · SKIFTVERK ska vara ett komplett professionellt generativt synthesizerinstrument med en unik industriell ljudkaraktär. | MANUAL.md | Öppen | Helhetsbedömning | Ej godkänd | Fullständig jämförelse och lyssning i värd återstår |
| Slutkrav · En enkel oscillator, en slumpmässig tonhöjdsgenerator och ett grundläggande lågpassfilter är inte en godkänd implementation. | MANUAL.md | Öppen | Helhetsbedömning | Ej godkänd | Fullständig jämförelse och lyssning i värd återstår |
| Slutkrav · Genomför hela specifikationen enligt MASTER DEVELOPMENT ORDER. | MANUAL.md | Öppen | Helhetsbedömning | Ej godkänd | Fullständig jämförelse och lyssning i värd återstår |
| Utökad fabriksbank med 140 program | Source/Factory.h | Implementerad | tests/Factory.cpp | 140 olika signaler med ändliga värden och hörbar signalenergi i motorprovet. Varje test spelade 16 registerpulser med en förkortad testklocka. | Lyssningsprov i Bitwig saknas |
| Transporthopp | Source/Engine.h, Source/PluginProcessor.cpp | Delvis | tests/Seek.cpp | Godkänt för loopar och deterministiska hopp | Fri slumpmutation begränsad till 4096 pulser |
| Likspänning i utgången | Source/Engine.h | Implementerat | tests/DC.cpp | Godkänt vid 48 kHz | Lyssning återstår |
| KUGGE-layout | Source/KuggePanel.h, Source/PluginEditor.h | Implementerat | Source/PanelSnapshot.cpp | Se byggloggen | Visuell kontroll i Bitwig återstår |
| Ljud och modulation i realtid | Source/LiveScope.h, PluginProcessor.cpp, PluginEditor.h | Implementerat | tests/Scope.cpp, PanelSnapshot | Se Mac-logg | DAW-test återstår |
| Muse routing | Source/Engine.h, Source/FrontPanel.inc | Implementerat | tests/Hybrid.cpp | Lokalt godkänt | Fri sökning begränsad till 4096 steg |
| Polivoks-inspirerad strömbegränsning | Source/Engine.h | Implementerat | tests/Hybrid.cpp | Lokalt godkänt | Ingen mätning mot hårdvara |
