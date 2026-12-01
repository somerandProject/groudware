// rea decompile_all
// name: cz::acrobits::softphone::chime::data::ChimeMeetingRoom::ChimeMeetingRoom
// address: 0x82bdb8
// body: available
// range: 0x82bdb8-0x82bf23 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* cz::acrobits::softphone::chime::data::ChimeMeetingRoom::ChimeMeetingRoom(cz::acrobits::softphone::chime::data::ChimeMeetingRoom
   const&) */

void __thiscall
cz::acrobits::softphone::chime::data::ChimeMeetingRoom::ChimeMeetingRoom
          (ChimeMeetingRoom *this,ChimeMeetingRoom *param_1)

{
  ChimeMeetingRoom *pCVar1;
  long lVar2;
  
  lVar2 = *(long *)(*(long *)param_1 + -0x18);
  *(undefined8 *)(this + 0x180) = *(undefined8 *)(param_1 + lVar2 + 8);
  lVar2 = *(long *)(param_1 + lVar2 + 0x18);
  *(long *)(this + 400) = lVar2;
  if (lVar2 != 0) {
    *(int *)(lVar2 + 4) = *(int *)(lVar2 + 4) + 1;
  }
  pCVar1 = this + 0x178;
  *(undefined ***)(this + 0x188) = &PTR_FUN_013a97c0;
  *(undefined8 **)(this + 0x10) = &DAT_0144f718;
  *(ChimeMeetingRoom **)(this + 0x18) = pCVar1;
  *(undefined ***)this = &PTR_LAB_013c2738;
  *(ChimeMeetingRoom **)(this + 8) = pCVar1;
  *(undefined8 **)(this + 0x20) = &DAT_0144f758;
  *(ChimeMeetingRoom **)(this + 0x28) = pCVar1;
  *(undefined8 **)(this + 0x30) = &DAT_0144f7a0;
  *(ChimeMeetingRoom **)(this + 0x38) = pCVar1;
  *(undefined8 **)(this + 0x40) = &DAT_0144f7e8;
  *(ChimeMeetingRoom **)(this + 0x48) = pCVar1;
  *(undefined8 **)(this + 0x50) = &DAT_0144f828;
  *(ChimeMeetingRoom **)(this + 0x58) = pCVar1;
  *(undefined8 **)(this + 0x60) = &DAT_0144fa40;
  *(ChimeMeetingRoom **)(this + 0x68) = pCVar1;
  *(undefined8 **)(this + 0x70) = &DAT_0144f868;
  *(ChimeMeetingRoom **)(this + 0x78) = pCVar1;
  *(undefined8 **)(this + 0x80) = &DAT_0144f8b0;
  *(ChimeMeetingRoom **)(this + 0x88) = pCVar1;
  *(undefined8 **)(this + 0x90) = &DAT_0144f8f0;
  *(ChimeMeetingRoom **)(this + 0x98) = pCVar1;
  *(undefined8 **)(this + 0xa0) = &DAT_0144f938;
  *(ChimeMeetingRoom **)(this + 0xa8) = pCVar1;
  *(undefined8 **)(this + 0xb0) = &DAT_0144f978;
  *(ChimeMeetingRoom **)(this + 0xb8) = pCVar1;
  *(undefined8 **)(this + 0xc0) = &DAT_0144f9b8;
  *(ChimeMeetingRoom **)(this + 200) = pCVar1;
  *(undefined8 **)(this + 0xd0) = &DAT_0144f9f8;
  *(ChimeMeetingRoom **)(this + 0xd8) = pCVar1;
  *(undefined8 **)(this + 0xe0) = &DAT_0144fa88;
  *(ChimeMeetingRoom **)(this + 0xe8) = pCVar1;
  *(undefined8 **)(this + 0xf0) = &DAT_0144fad0;
  *(ChimeMeetingRoom **)(this + 0xf8) = pCVar1;
  *(undefined8 **)(this + 0x100) = &DAT_0144fb10;
  *(ChimeMeetingRoom **)(this + 0x108) = pCVar1;
  *(undefined8 **)(this + 0x110) = &DAT_0144fb50;
  *(ChimeMeetingRoom **)(this + 0x118) = pCVar1;
  *(undefined8 **)(this + 0x120) = &DAT_0144fc68;
  *(ChimeMeetingRoom **)(this + 0x128) = pCVar1;
  *(undefined8 **)(this + 0x130) = &DAT_0144fca8;
  *(ChimeMeetingRoom **)(this + 0x138) = pCVar1;
  *(undefined8 **)(this + 0x140) = &DAT_0144fce8;
  *(ChimeMeetingRoom **)(this + 0x148) = pCVar1;
  *(undefined8 **)(this + 0x150) = &DAT_0144fb90;
  *(ChimeMeetingRoom **)(this + 0x158) = pCVar1;
  *(undefined8 **)(this + 0x160) = &DAT_0144fbd8;
  *(ChimeMeetingRoom **)(this + 0x168) = pCVar1;
  *(undefined8 **)(this + 0x170) = &DAT_0144fc20;
  *(undefined ***)(this + 0x178) = &PTR_LAB_013c2760;
  return;
}

