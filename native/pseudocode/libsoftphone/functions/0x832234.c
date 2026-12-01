// rea decompile_all
// name: cz::acrobits::softphone::chime::data::ChimeRecording::ChimeRecording
// address: 0x832234
// body: available
// range: 0x832234-0x83237f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* cz::acrobits::softphone::chime::data::ChimeRecording::ChimeRecording(Softphone::Conferencing::ChimeRecording
   const&) */

void __thiscall
cz::acrobits::softphone::chime::data::ChimeRecording::ChimeRecording
          (ChimeRecording *this,ChimeRecording *param_1)

{
  undefined1 auStack_138 [24];
  undefined8 *local_120;
  undefined1 auStack_110 [16];
  undefined1 auStack_100 [24];
  undefined8 *local_e8;
  undefined1 auStack_d8 [16];
  undefined1 auStack_c8 [24];
  undefined8 *local_b0;
  undefined1 auStack_a0 [16];
  RecordingState aRStack_90 [32];
  undefined8 *local_70;
  undefined1 auStack_60 [16];
  undefined8 *local_50;
  undefined8 local_48;
  undefined1 auStack_40 [8];
  long local_38;
  
  RecordingState::RecordingState(aRStack_90,*(undefined4 *)(param_1 + 0x50));
                    /* try { // try from 00832260 to 00832267 has its CatchHandler @ 008323e8 */
  FUN_006eb9a0(auStack_c8,param_1 + 0x28);
                    /* try { // try from 0083226c to 00832273 has its CatchHandler @ 008323c4 */
  FUN_006eb9a0(auStack_100,param_1 + 0x30);
                    /* try { // try from 00832278 to 0083227f has its CatchHandler @ 008323a0 */
  FUN_006eb9a0(auStack_138,param_1 + 0x38);
                    /* try { // try from 0083228c to 008322b7 has its CatchHandler @ 00832380 */
  FUN_008323fc(&local_50,&DAT_01450218,param_1,param_1 + 8,param_1 + 0x18,aRStack_90,auStack_c8,
               auStack_100,auStack_138,param_1 + 0x40);
  *(undefined8 **)(this + 8) = &DAT_013a97e0;
  *(undefined8 *)(this + 0x10) = local_48;
  *(long *)(this + 0x20) = local_38;
  if (local_38 != 0) {
    *(int *)(local_38 + 4) = *(int *)(local_38 + 4) + 1;
  }
  local_50 = &DAT_013a97e0;
  *(undefined ***)(this + 0x18) = &PTR_FUN_013a97c0;
  FUN_0126cb58(auStack_40);
  local_120 = &DAT_013a97e0;
  FUN_0126cb58(auStack_110);
  local_e8 = &DAT_013a97e0;
  FUN_0126cb58(auStack_d8);
  local_b0 = &DAT_013a97e0;
  FUN_0126cb58(auStack_a0);
  FUN_012c2f94(aRStack_90,&PTR_PTR_013c2c28);
  local_70 = &DAT_013a97e0;
  FUN_0126cb58(auStack_60);
  *(undefined ***)this = &PTR_LAB_013c2b98;
  *(undefined ***)(this + 8) = &PTR_LAB_013c2bc0;
  return;
}

