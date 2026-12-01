// rea decompile_all
// name: FUN_00b1bf40
// address: 0xb1bf40
// body: available
// range: 0xb1bf40-0xb1c077 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b1bf40(undefined8 param_1,undefined8 param_2)

{
  ulong uVar1;
  undefined8 uVar2;
  long lVar3;
  ulong local_100;
  int local_f8;
  undefined4 *local_e8;
  undefined4 local_e0;
  undefined4 *local_b8;
  undefined8 local_b0;
  undefined1 auStack_a8 [104];
  
  FUN_0108be20(auStack_a8);
  lVar3 = 0;
  local_b8 = (undefined4 *)((long)&local_b0 + 4);
  local_b0 = 0;
  do {
                    /* try { // try from 00b1bfac to 00b1bfb7 has its CatchHandler @ 00b1c080 */
    if (((&DAT_0145c558)[lVar3] == '\0') &&
       (uVar1 = (**(code **)((long)&DAT_0145c550 + lVar3))(&local_b8,param_2), (uVar1 & 1) != 0)) {
      local_e8 = *(undefined4 **)((long)&DAT_0145c540 + lVar3);
      local_e0 = *(undefined4 *)((long)&DAT_0145c548 + lVar3);
      uVar2 = FUN_0108bf14(auStack_a8,&local_e8);
      uVar2 = FUN_0108be9c(uVar2,0x3d);
      local_e8 = &DAT_002bc31a;
      if (local_b8 != (undefined4 *)0x0) {
        local_e8 = local_b8;
      }
      local_e0 = (undefined4)local_b0;
      uVar2 = FUN_0108bf14(uVar2,&local_e8);
      FUN_0108be9c(uVar2,0x3a);
    }
    lVar3 = lVar3 + 0x20;
  } while (lVar3 != 0x5c0);
  FUN_0108d0a8(&local_100,auStack_a8);
                    /* try { // try from 00b1c01c to 00b1c02f has its CatchHandler @ 00b1c07c */
  FUN_0070ea6c(&local_e8,&local_100,1);
  local_100 = (ulong)&local_e8 | 4;
  local_f8 = (int)local_e8 + -1;
                    /* try { // try from 00b1c044 to 00b1c04f has its CatchHandler @ 00b1c078 */
  FUN_0121c414(param_1,&local_100);
  FUN_0121c4d4(&local_b8);
  FUN_0108be68(auStack_a8);
  return;
}

