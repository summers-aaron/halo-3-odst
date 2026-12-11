// Single source of truth for the current PC release version and its launch MOTD popup card.
// Shown once per version on interactive main-menu launch (set ODST_SHOW_UPDATE_TOAST=1 to preview again,
// or 0 to suppress).
#pragma once

#define PORT_RELEASE_VERSION "v0.1.2"
#define PORT_RELEASE_MOTD_HEADER "HALO 3: ODST"
#define PORT_RELEASE_MOTD_SUBTITLE "WHAT'S NEW IN v0.1.2"

typedef struct {
    const char *heading;
    const char *detail;
} port_release_note_item;

static const port_release_note_item k_port_release_notes[] = {
    { "Resolution-Independent Bloom & Exposure",
      "Fixed bloom halos shrinking and blowing out at 1080p/1440p/4K and fixed auto-exposure metering across the full screen." },
    { "Cinematic Depth of Field & Motion Blur",
      "Restored full 640p-equivalent cinematic Depth of Field bokeh, screen/UI blur, and camera/explosion motion blur streak length at high resolutions." },
    { "VISR Outlines & Loading Screen Depth Blur",
      "Preserved retail VISR, PDA, and scope outline thickness at high resolutions (both Original & Performance shaders) and restored the New Mombasa loading screen's blurred city layers." },
};
