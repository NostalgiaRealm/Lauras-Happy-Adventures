[Play Laura’s Happy Adventures in your browser](https://games.nostalgiarealm.com/playmobil_laura/)

A small correction release. Choose Windows x64, Linux x64, macOS Intel (mac-x64) or macOS Apple silicon (mac-arm64) below. Extract the whole download and open the application. Each archive contains the full game and plays offline. Existing profiles keep their saves on the same device and browser origin.

### Changes in 1.1.4

* **Fixed:** when a download ended early or the connection broke, loading could stop or ask you to try again. The game now waits and asks again by itself.

### Testing and limitations

The first download of every whole start-up data file was cut in half, broken off or refused by a local server. The game asked for each again by itself and started. Cut downloads were tested in Chromium, Firefox and WebKit, broken connections in Chromium and Firefox, refusals (429 and 503) in Chromium.

Results for the start of the desktop packages and the website update are added to the [test record](https://github.com/NostalgiaRealm/Lauras-Happy-Adventures/blob/main/docs/functional-parity.md) after the release. Play-throughs and Android were not repeated. Native Windows, the macOS packages and physical phones were not tested.

### Build or host your own copy

The tag includes everything needed to build the browser export and the desktop packages.

[GitHub source ZIP](https://github.com/NostalgiaRealm/Lauras-Happy-Adventures/archive/refs/tags/v1.1.4.zip) · [GitLab source ZIP](https://gitlab.com/Nostalgia_Realm/Lauras-Happy-Adventures/-/archive/v1.1.4/Lauras-Happy-Adventures-v1.1.4.zip) · [Build and controls](https://github.com/NostalgiaRealm/Lauras-Happy-Adventures/blob/v1.1.4/README.md) · [Desktop and Wine checks](https://gitlab.com/Nostalgia_Realm/Lauras-Happy-Adventures/-/blob/v1.1.4/docs/desktop.md) · [Host your own copy](https://github.com/NostalgiaRealm/Lauras-Happy-Adventures/blob/v1.1.4/docs/self-hosting.md) · [Test record](https://github.com/NostalgiaRealm/Lauras-Happy-Adventures/blob/v1.1.4/docs/functional-parity.md)
