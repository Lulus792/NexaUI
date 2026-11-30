# NexaCloud: nächster SDK-Arbeitspunkt — fehlgeschlagene UIA-Zustellung

Stand 2026-10-21T07:42:11.397616+00:00. Autorisierte schriftliche Aktualisierung im NexaUI-Ordner;
keine Nachricht an einen anderen Chat und keine Produktions-/Pinänderung.

**ALS NÄCHSTES: den originalen fehlgeschlagenen3000-ms-Auswahlpfad mit dem
vorhandenen funktionierenden internen UIAutomationCore-Messweg erfassen.**
Laufende fremde Arbeit geordnet erhalten. Ausgangspunkt sind
[CPU-Bericht](text-buffer-cpu-report.md) und
[UIA-Bericht](uia-selection-events-report.md) samt ihren Maschinenbelegen.

Die zuvor angeforderte CPU-Profilierung und eine ASCII-Lookup-Korrektur sind
lokal geliefert. Sechs Quellhashes und ursprüngliche vier JUnit-Suiten sind im
NexaCloud-Review begrenzt geprüft. Windows shared bleibt116/118, während static
118/118 und die ausdrücklich Vulkan-OFF-Linuxvarianten jeweils108/108 bestehen.
Gezielte grüne Nachläufe ersetzen die Erstfehler nicht. Keine vollständige
Timingmatrix von NexaCloud wiederholt; gemeldete5,32–6,38× gelten nur für den
Debug-/ASan-ASCII-Pufferreproducer. Griechische Gegenkontrolle wird langsamer.
Keine allgemeine Unicode-/Release-/App- oder Timeout-Reparatur daraus ableiten.

1. **Vorhandenen Messweg wiederverwenden:** private UIACore-Spuren mit eigenen
   PID-/Prozessgeburt-/Image-Guards und neuen Ausgabepfaden. Fehlgeschlagenen
   Selected-Pfad mit Raise/EventManager/RPC/Absenderprüfung/Callback verbinden.
   Funktionierende Providerregistrierung nicht erneut suchen oder preflighten.
2. **Fehlkriterium erhalten:** ursprüngliche3000ms, kurze Auswertung und beide
   atomaren Zähler unverändert; Raise S_OK ist kein Empfangsbeleg. Nachbeobachtung
   darf den bereits feststehenden Fehler nicht nachträglich grün machen. Nicht
   aus fehlendem Callback bis Frist auf verloren oder Ursache im SDK schließen.
3. **Erst Ursache, dann Korrektur:** eine belegte Hypothese; C17-/Unicode-/IME-/
   Selection-/History-/Thread-/Failure-Atomicity-Verträge erhalten. Keine
   Eventunterdrückung, Fristerhöhung oder globale UIA-/OS-/Treiberänderung.
   Neue Produktänderung gezielt und anschließend an den notwendigen exakten
   Kandidaten-/Linkage-/Sanitizer-/Native-Gates prüfen. Keine unveränderten
   grünen Vollsuiten/CPU-Matrizen wiederholen, um zufällig grün zu erhalten.

Rückgabe: konkrete Quellen/Hashes, erster Fehler und zugeordnete Rohbelege,
beobachtete Ursache oder ausdrücklich verbleibende Grenze, notwendige Resultate
am selben Kandidaten. Ein lokaler uncommitteter Patch ist keine veröffentlichte
Version. NexaCloud testet/adoptiert separat; Pin2f4199e und frühere90/92/15/16
bleiben unverändert. Kein automatischer Commit/Push/Publishing. D01 und CPU-
Tabellen nicht doppelt implementieren; R01/P2/Vulkan/physische Abnahme bleiben
eigenständige offene Bereiche.

Review: D:/NexaCloud/build/review-file-units/v1/nexaui-local-candidate-review.json.
