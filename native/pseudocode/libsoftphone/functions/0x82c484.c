// rea decompile_all
// name: FUN_0082c484
// address: 0x82c484
// body: available
// range: 0x82c484-0x82c5a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0082c484(undefined8 param_1,long *param_2)

{
  uint uVar1;
  long lVar2;
  ulong uVar3;
  ChimeMeetingModerator aCStack_e8 [16];
  undefined1 auStack_d8 [16];
  undefined1 auStack_c8 [16];
  undefined **local_b8;
  undefined8 uStack_b0;
  undefined8 *local_80;
  undefined1 auStack_70 [16];
  
  lVar2 = *param_2;
  uVar1 = *(uint *)(param_2 + 1);
  local_b8 = &PTR_FUN_013a97c0;
  uStack_b0 = 0;
                    /* try { // try from 0082c4c0 to 0082c4cb has its CatchHandler @ 0082c5a8 */
  FUN_0082e704(param_1,(ulong)uVar1,&local_b8);
  FUN_0126cb58(&local_b8);
  if (uVar1 != 0) {
    uVar3 = 0;
    do {
                    /* try { // try from 0082c4fc to 0082c50f has its CatchHandler @ 0082c5fc */
      FUN_0121c350(aCStack_e8,lVar2,0,0x7fffffff);
                    /* try { // try from 0082c514 to 0082c523 has its CatchHandler @ 0082c5ec */
      FUN_0121c350(auStack_d8,lVar2 + 0x10,0,0x7fffffff);
                    /* try { // try from 0082c528 to 0082c537 has its CatchHandler @ 0082c5dc */
      FUN_0121c350(auStack_c8,lVar2 + 0x20,0,0x7fffffff);
                    /* try { // try from 0082c538 to 0082c543 has its CatchHandler @ 0082c5cc */
      cz::acrobits::softphone::chime::data::ChimeMeetingModerator::ChimeMeetingModerator
                ((ChimeMeetingModerator *)&local_b8,aCStack_e8);
                    /* try { // try from 0082c544 to 0082c553 has its CatchHandler @ 0082c5b4 */
      FUN_0082e82c(param_1,uVar3 & 0xffffffff,&local_b8);
      local_80 = &DAT_013a97e0;
      FUN_0126cb58(auStack_70);
      FUN_0121c4d4(auStack_c8);
      FUN_0121c4d4(auStack_d8);
      FUN_0121c4d4(aCStack_e8);
      uVar3 = uVar3 + 1;
      lVar2 = lVar2 + 0x30;
    } while (uVar1 != uVar3);
  }
  return;
}

