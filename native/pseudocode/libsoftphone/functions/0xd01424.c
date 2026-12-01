// rea decompile_all
// name: FUN_00d01424
// address: 0xd01424
// body: available
// range: 0xd01424-0xd014e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00d01424(undefined8 *param_1,undefined8 param_2,long param_3)

{
  long lVar1;
  undefined8 *puVar2;
  void *pvVar3;
  long lVar4;
  int iVar5;
  
  puVar2 = operator_new(0x30);
  puVar2[1] = *(undefined8 *)(param_3 + 8);
  *puVar2 = &PTR_LAB_013e45b8;
                    /* try { // try from 00d01464 to 00d0146b has its CatchHandler @ 00d014f4 */
  FUN_0123867c(puVar2 + 2);
  lVar4 = *(long *)(param_3 + 0x20);
  lVar1 = *(long *)(param_3 + 0x28);
  *(undefined1 *)(puVar2 + 3) = *(undefined1 *)(param_3 + 0x18);
  iVar5 = (int)(lVar1 - lVar4 >> 2) * 0x286bca1b;
  *(undefined4 *)((long)puVar2 + 0x1c) = *(undefined4 *)(param_3 + 0x1c);
  if (iVar5 == 0) {
    lVar4 = 0;
    pvVar3 = (void *)0x0;
  }
  else {
                    /* try { // try from 00d014a8 to 00d014ab has its CatchHandler @ 00d014e4 */
    pvVar3 = operator_new__((long)iVar5 * 0x4c);
    lVar4 = (long)iVar5;
  }
  *param_1 = puVar2;
  puVar2[4] = pvVar3;
  puVar2[5] = (void *)((long)pvVar3 + lVar4 * 0x4c);
  return;
}

