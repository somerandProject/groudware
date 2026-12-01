// rea decompile_all
// name: FUN_00f4f048
// address: 0xf4f048
// body: available
// range: 0xf4f048-0xf4f1f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f4f048(long param_1,long *param_2)

{
  void *pvVar1;
  long *plVar2;
  long lVar3;
  long lVar4;
  byte local_58 [16];
  void *local_48;
  
  lVar3 = *(long *)(param_1 + 0x20) + 1;
  if (*(long *)(param_1 + 0x20) == -1) {
    lVar3 = 1;
  }
  FUN_00f23988(local_58,PTR_s_segments_0141b830,&DAT_002bc31a,lVar3);
  lVar3 = *(long *)(param_1 + 0x20) + 1;
  if (*(long *)(param_1 + 0x20) == -1) {
    lVar3 = 1;
  }
  *(long *)(param_1 + 0x20) = lVar3;
  pvVar1 = (void *)((ulong)local_58 | 1);
  if ((local_58[0] & 1) != 0) {
    pvVar1 = local_48;
  }
                    /* try { // try from 00f4f0c0 to 00f4f0c7 has its CatchHandler @ 00f4f230 */
  plVar2 = (long *)(**(code **)(*param_2 + 0x58))(param_2,pvVar1);
                    /* try { // try from 00f4f0cc to 00f4f107 has its CatchHandler @ 00f4f314 */
  FUN_00f75f20(plVar2,0xfffffffc);
  *(long *)(param_1 + 0x18) = *(long *)(param_1 + 0x18) + 1;
  FUN_00f75fec(plVar2);
  FUN_00f75f20(plVar2,*(undefined4 *)(param_1 + 0x10));
  FUN_00f75f20(plVar2,(ulong)(*(long *)(param_1 + 0x40) - *(long *)(param_1 + 0x38)) >> 3);
  lVar3 = *(long *)(param_1 + 0x38);
  if (0 < (int)((ulong)(*(long *)(param_1 + 0x40) - lVar3) >> 3)) {
    lVar4 = 0;
    do {
                    /* try { // try from 00f4f124 to 00f4f12b has its CatchHandler @ 00f4f318 */
      FUN_00f4ddec(*(undefined8 *)(lVar3 + lVar4 * 8),plVar2);
      lVar3 = *(long *)(param_1 + 0x38);
      lVar4 = lVar4 + 1;
    } while (lVar4 < (int)((ulong)(*(long *)(param_1 + 0x40) - lVar3) >> 3));
  }
                    /* try { // try from 00f4f14c to 00f4f153 has its CatchHandler @ 00f4f1f4 */
  (**(code **)(*plVar2 + 0x20))(plVar2);
  (**(code **)(*plVar2 + 8))(plVar2);
                    /* try { // try from 00f4f178 to 00f4f17f has its CatchHandler @ 00f4f24c */
  plVar2 = (long *)(**(code **)(*param_2 + 0x58))(param_2,PTR_s_segments_gen_0141b838);
                    /* try { // try from 00f4f184 to 00f4f1a3 has its CatchHandler @ 00f4f2d8 */
  FUN_00f75f20(plVar2,0xfffffffe);
  FUN_00f75fec(plVar2,*(undefined8 *)(param_1 + 0x20));
  FUN_00f75fec(plVar2,*(undefined8 *)(param_1 + 0x20));
                    /* try { // try from 00f4f1ac to 00f4f1b3 has its CatchHandler @ 00f4f24c */
  (**(code **)(*plVar2 + 0x20))(plVar2);
  (**(code **)(*plVar2 + 8))(plVar2);
  *(undefined8 *)(param_1 + 0x28) = *(undefined8 *)(param_1 + 0x20);
  if ((local_58[0] & 1) != 0) {
    operator_delete(local_48);
  }
  return;
}

