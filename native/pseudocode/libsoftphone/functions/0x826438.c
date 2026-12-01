// rea decompile_all
// name: cz::acrobits::softphone::chime::data::ChimeChatMessage::ChimeChatMessage
// address: 0x826438
// body: available
// range: 0x826438-0x826527 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* cz::acrobits::softphone::chime::data::ChimeChatMessage::ChimeChatMessage(Softphone::Conferencing::ChimeChatMessage
   const&) */

void __thiscall
cz::acrobits::softphone::chime::data::ChimeChatMessage::ChimeChatMessage
          (ChimeChatMessage *this,ChimeChatMessage *param_1)

{
  undefined4 local_9c;
  undefined1 auStack_98 [24];
  undefined8 *local_80;
  undefined1 auStack_70 [16];
  undefined8 *local_60;
  undefined8 local_58;
  undefined1 auStack_50 [8];
  long local_48;
  
  FUN_006eb9a0(auStack_98,param_1 + 0x40);
  local_9c = 0;
                    /* try { // try from 00826478 to 0082649f has its CatchHandler @ 00826528 */
  FUN_0082654c(&local_60,&DAT_0144ee10,param_1,param_1 + 0x10,param_1 + 0x20,param_1 + 0x30,
               auStack_98,&local_9c);
  *(undefined8 **)(this + 8) = &DAT_013a97e0;
  *(undefined8 *)(this + 0x10) = local_58;
  *(long *)(this + 0x20) = local_48;
  if (local_48 != 0) {
    *(int *)(local_48 + 4) = *(int *)(local_48 + 4) + 1;
  }
  local_60 = &DAT_013a97e0;
  *(undefined ***)(this + 0x18) = &PTR_FUN_013a97c0;
  FUN_0126cb58(auStack_50);
  local_80 = &DAT_013a97e0;
  FUN_0126cb58(auStack_70);
  *(undefined ***)this = &PTR_LAB_013c2458;
  *(undefined ***)(this + 8) = &PTR_LAB_013c2480;
  return;
}

