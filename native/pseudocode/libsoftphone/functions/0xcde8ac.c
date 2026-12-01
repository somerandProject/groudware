// rea decompile_all
// name: FUN_00cde8ac
// address: 0xcde8ac
// body: available
// range: 0xcde8ac-0xcde97b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00cde8ac(undefined8 param_1,long *param_2)

{
  undefined4 *puVar1;
  long lVar2;
  ulong uVar3;
  undefined4 *local_80;
  undefined4 local_78;
  undefined1 *local_70;
  undefined4 local_68;
  undefined1 *local_60;
  undefined4 local_58;
  
  local_60 = &DAT_0027266e;
  local_58 = 1;
  FUN_0121c414(param_1,&local_60);
  if ((int)param_2[1] != 0) {
    lVar2 = 0;
    uVar3 = 0;
    do {
      if (uVar3 != 0) {
        local_70 = &DAT_0027266e;
        local_68 = 1;
                    /* try { // try from 00cde914 to 00cde91f has its CatchHandler @ 00cde97c */
        FUN_0121d03c(param_1,&local_70);
      }
      puVar1 = *(undefined4 **)(*param_2 + lVar2);
      local_78 = *(undefined4 *)((undefined8 *)(*param_2 + lVar2) + 1);
      local_80 = &DAT_002bc31a;
      if (puVar1 != (undefined4 *)0x0) {
        local_80 = puVar1;
      }
                    /* try { // try from 00cde940 to 00cde94b has its CatchHandler @ 00cde980 */
      FUN_0121d03c(param_1,&local_80);
      uVar3 = uVar3 + 1;
      lVar2 = lVar2 + 0x10;
    } while (uVar3 != *(uint *)(param_2 + 1));
  }
  return;
}

