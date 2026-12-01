// rea decompile_all
// name: FUN_006bb888
// address: 0x6bb888
// body: available
// range: 0x6bb888-0x6bb963 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_006bb888(undefined8 param_1,long param_2)

{
  undefined1 **ppuVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  long *plVar5;
  undefined1 **ppuVar6;
  undefined1 *local_48;
  undefined8 local_40;
  undefined4 *local_38;
  undefined4 local_30;
  long *local_28;
  
  plVar5 = (long *)FUN_012a18cc();
  if (plVar5 != (long *)0x0) {
    *(int *)((long)plVar5 + 0xa4) = *(int *)((long)plVar5 + 0xa4) + 1;
  }
  ppuVar6 = (undefined1 **)(param_2 + 7U & 0xfffffffffffffff8);
  local_28 = plVar5;
  bVar4 = *(char *)(param_2 + 0x17) != '\0';
  ppuVar1 = ppuVar6;
  if (bVar4) {
    ppuVar1 = &local_48;
  }
  local_48 = (undefined1 *)((long)&local_40 + 4);
  local_40 = (undefined1 *)0x0;
  ppuVar6 = ppuVar6 + 1;
  if (bVar4) {
    ppuVar6 = (undefined1 **)&local_40;
  }
  local_30 = *(undefined4 *)ppuVar6;
  local_38 = &DAT_002bc31a;
  if ((undefined4 *)*ppuVar1 != (undefined4 *)0x0) {
    local_38 = (undefined4 *)*ppuVar1;
  }
                    /* try { // try from 006bb908 to 006bb913 has its CatchHandler @ 006bb968 */
  FUN_0096e8d8(plVar5,&local_38);
  FUN_0121c4d4(&local_48);
  if ((int)plVar5[0x14] - 1U < 2) {
                    /* try { // try from 006bb92c to 006bb933 has its CatchHandler @ 006bb964 */
    FUN_0096ea60(plVar5);
  }
  iVar2 = *(int *)((long)plVar5 + 0xa4);
  iVar3 = iVar2 + -1;
  *(int *)((long)plVar5 + 0xa4) = iVar3;
  if (iVar3 == 0 || iVar2 < 1) {
    (**(code **)(*plVar5 + 8))(plVar5);
  }
  return;
}

