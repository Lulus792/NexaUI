# Unabhängiger SDK-Review: korrigierter Kandidat v2

2026-10-21. Der vom Nutzer ausdrücklich freigegebene separate Review-Agent hat alle elf eigenen Quell-/Testdateien geprüft. Das erste Paket erhielt wegen einer echten P2-Testlücke keine Freigabe: `NDEBUG` entfernte die Prüfungen und teilweise zustandsändernde Vorbereitungen in zwei neuen Tests.

Nach der [gezielten Korrektur und nativen Abnahme](release-test-checks-report.md) wurde Kandidat v2 erneut unabhängig gelesen. **Der P2-Befund ist behoben; im geprüften Umfang gibt es keine weiteren actionable Quellbefunde.** Dieser Nachreview umfasst die zwei geänderten Dateien, Identität aller elf Dateien, Compiler-/JUnit-/Ausführungsbelege,18gezielte Negativkontrollen, Mac-Archivhash und vier Originalbinaries. Der Review-Agent führte selbst keine Programme/Tests aus und schrieb keine Dateien.

Manifest-SHA256: `10ad0b5540112cd4025c69e2a2465d2828835464024863328ddadc020183c40d`; Patch: `846b5c8aa438223d81f5773cba6f3a9d3ca54197462d9e2fb40f614dd7ca873a`; ZIP: `b2317bb6ba716605d641ed16fde62796ef96b72c083a88f30e999b55a8ee67a1`. Basis ist `b9071f2768ac7f4958ae87792f856472308a664e`. Vollständige aktuelle Dateien und Git-LF-Patch sind getrennt gebunden unter `out/sdk-review-packet-v2/`.

Das ist ein unabhängiger Agentenreview, keine behauptete menschliche Prüfung oder pauschale Release-Freigabe. Externe CI und die noch offenen Plattform-/Bedienungsgates bleiben erforderlich. Endlicher Rasterkorpus ist kein universeller FMA-Beweis. Frühere Windows118/119, der MacAX-Skip und die zwei damals deaktivierten Release-Prüfungen bleiben als historische Grenzen erhalten; die späteren gezielten Prüfungen werden nicht als erneut ausgeführte Gesamtsuiten ausgegeben.

[Strukturierter Reviewbeleg](sdk-candidate-independent-review.json), [Dependency-Prüfung](dependency-audit-cost-report.md), [Release-Prüfung](release-test-checks-report.md).

Nachtrag nach gesonderter Nutzerfreigabe: Der exakt geprüfte Kandidat wurde als `4b3bcb4` auf einem separaten Branch gepusht; [alle sieben erforderlichen externen CI-Jobs sind erfolgreich](sdk-candidate-ci-report.md). Frühere Aussagen zum noch ausstehenden Push/CI sind damit zeitlich überholt.
