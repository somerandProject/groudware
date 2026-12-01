// rea decompile_all
// name: FUN_00f6025c
// address: 0xf6025c
// body: available
// range: 0xf6025c-0xf6036f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f6025c(undefined8 *param_1,long param_2)

{
  undefined1 uVar1;
  bool bVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  long *plVar5;
  ulong uVar6;
  ulong uVar7;
  long lVar8;
  
  FUN_00f6dd84();
  *param_1 = &PTR_LAB_013ed868;
                    /* try { // try from 00f6028c to 00f60293 has its CatchHandler @ 00f60370 */
  puVar3 = operator_new(0x28);
  puVar3[2] = 0;
  puVar3[3] = 0;
  *puVar3 = &PTR_LAB_013ed970;
  puVar3[1] = 0;
  *(undefined1 *)(puVar3 + 4) = 1;
  param_1[2] = puVar3;
  *(undefined1 *)(param_1 + 3) = *(undefined1 *)(param_2 + 0x18);
  *(undefined4 *)((long)param_1 + 0x1c) = *(undefined4 *)(param_2 + 0x1c);
  plVar5 = (long *)(*(long *)(param_2 + 0x10) + 8);
  if (*(long *)(*(long *)(param_2 + 0x10) + 0x10) != *plVar5) {
    uVar6 = 0;
    uVar7 = 1;
    do {
      lVar8 = *(long *)(*plVar5 + uVar6 * 8);
                    /* try { // try from 00f602ec to 00f602f3 has its CatchHandler @ 00f60384 */
      puVar3 = operator_new(0x18);
      *puVar3 = &PTR_LAB_013ed930;
                    /* try { // try from 00f60308 to 00f6030b has its CatchHandler @ 00f60374 */
      uVar4 = (**(code **)(**(long **)(lVar8 + 8) + 0x38))();
      puVar3[1] = uVar4;
      *(undefined4 *)(puVar3 + 2) = *(undefined4 *)(lVar8 + 0x10);
      *(undefined1 *)((long)puVar3 + 0x15) = *(undefined1 *)(lVar8 + 0x15);
      uVar1 = *(undefined1 *)(lVar8 + 0x16);
      *(undefined1 *)((long)puVar3 + 0x14) = 1;
      *(undefined1 *)((long)puVar3 + 0x16) = uVar1;
                    /* try { // try from 00f6032c to 00f60337 has its CatchHandler @ 00f60384 */
      FUN_00f60418(param_1,puVar3);
      plVar5 = (long *)(*(long *)(param_2 + 0x10) + 8);
      bVar2 = uVar7 < (ulong)(*(long *)(*(long *)(param_2 + 0x10) + 0x10) - *plVar5 >> 3);
      uVar6 = uVar7;
      uVar7 = (ulong)((int)uVar7 + 1);
    } while (bVar2);
  }
  return;
}

