// Single source of truth for the current PC release version and its launch MOTD popup card.
// Shown once per version on interactive main-menu launch (set ODST_SHOW_UPDATE_TOAST=1 to preview again,
// or 0 to suppress).
#pragma once

#define PORT_RELEASE_VERSION "v0.1.1"
#define PORT_RELEASE_MOTD_HEADER "HALO 3: ODST"
#define PORT_RELEASE_MOTD_SUBTITLE "WHAT'S NEW IN v0.1.1"

typedef struct {
    const char *heading;
    const char *detail;
} port_release_note_item;

static const port_release_note_item k_port_release_notes[] = {
    { "PDA 3D City Map Hologram",
      "Fixed the missing 3D city map hologram when using Performance Shaders and on all missions outside Mombasa Streets." },
    { "Mouse & Keyboard PDA Tutorial",
      "Fixed the PDA tutorial getting stuck on Mouse & Keyboard: WASD/Arrows pan, scroll wheel and PageUp/PageDown zoom, and Space/Enter places waypoints." },
    { "Collectible Audio Terminals",
      "Fixed collision, interaction prompts, downloads, and full audio log playback for collectible audio terminals in New Mombasa and Data Hive." },
};
