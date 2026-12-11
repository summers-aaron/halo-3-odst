// Single source of truth for the current PC release version and its launch MOTD popup card.
// Shown once per version on interactive main-menu launch (set ODST_SHOW_UPDATE_TOAST=1 to preview again,
// or 0 to suppress).
#pragma once

#define PORT_RELEASE_VERSION "v0.1.3"
#define PORT_RELEASE_MOTD_HEADER "HALO 3: ODST"
#define PORT_RELEASE_MOTD_SUBTITLE "WHAT'S NEW IN v0.1.3"

typedef struct {
    const char *heading;
    const char *detail;
} port_release_note_item;

static const port_release_note_item k_port_release_notes[] = {
    { "Dynamic World Shadows Restored",
      "Fixed all dynamic in-world shadows (player, vehicles, characters, and main menu self-shadows) across both Original and Performance shaders at all resolutions." },
    { "VISR Map Keyboard Panning & Controls",
      "Fixed WASD and Arrow keys failing to pan the 3D VISR map on NMPD HQ, Mombasa Streets, and other missions, and updated Y to cycle focus across all active squad beacons." },
};
