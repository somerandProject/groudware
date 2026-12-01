// rea decompile_all
// name: FUN_00f51cf0
// address: 0xf51cf0
// body: available
// range: 0xf51cf0-0xf51f1f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f51cf0(long param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  void *pvVar4;
  long lVar5;
  long *plVar6;
  byte local_48 [16];
  void *local_38;
  
  plVar6 = *(long **)(param_1 + 0x20);
  if ((*(byte *)(param_1 + 0x28) & 1) == 0) {
    lVar5 = param_1 + 0x29;
  }
  else {
    lVar5 = *(long *)(param_1 + 0x38);
  }
                    /* try { // try from 00f51d24 to 00f51d3b has its CatchHandler @ 00f51f58 */
  FUN_00f7cdb4(local_48,lVar5,&DAT_0028c325,0xffffffff);
  pvVar4 = (void *)((ulong)local_48 | 1);
  if ((local_48[0] & 1) != 0) {
    pvVar4 = local_38;
  }
                    /* try { // try from 00f51d58 to 00f51d5f has its CatchHandler @ 00f51f40 */
  uVar3 = (**(code **)(*plVar6 + 0x58))(plVar6,pvVar4);
  *(undefined8 *)(param_1 + 0x80) = uVar3;
  if ((local_48[0] & 1) != 0) {
    operator_delete(local_38);
  }
  plVar6 = *(long **)(param_1 + 0x20);
  if ((*(byte *)(param_1 + 0x28) & 1) == 0) {
    lVar5 = param_1 + 0x29;
  }
  else {
    lVar5 = *(long *)(param_1 + 0x38);
  }
                    /* try { // try from 00f51d8c to 00f51da3 has its CatchHandler @ 00f51f3c */
  FUN_00f7cdb4(local_48,lVar5,&DAT_00279da1,0xffffffff);
  pvVar4 = (void *)((ulong)local_48 | 1);
  if ((local_48[0] & 1) != 0) {
    pvVar4 = local_38;
  }
                    /* try { // try from 00f51dc0 to 00f51dc7 has its CatchHandler @ 00f51f38 */
  uVar3 = (**(code **)(*plVar6 + 0x58))(plVar6,pvVar4);
  *(undefined8 *)(param_1 + 0x88) = uVar3;
  if ((local_48[0] & 1) != 0) {
    operator_delete(local_38);
  }
                    /* try { // try from 00f51ddc to 00f51de3 has its CatchHandler @ 00f51f5c */
  pvVar4 = operator_new(0x88);
  if ((*(byte *)(param_1 + 0x28) & 1) == 0) {
    lVar5 = param_1 + 0x29;
  }
  else {
    lVar5 = *(long *)(param_1 + 0x38);
  }
                    /* try { // try from 00f51e08 to 00f51e0f has its CatchHandler @ 00f51f28 */
  FUN_00f5c178(pvVar4,*(undefined8 *)(param_1 + 0x20),lVar5,*(undefined8 *)(param_1 + 0x68),
               *(undefined4 *)(param_1 + 0xc0));
  *(void **)(param_1 + 0x90) = pvVar4;
  uVar1 = *(undefined4 *)((long)pvVar4 + 0x80);
  uVar2 = *(undefined4 *)((long)pvVar4 + 0x78);
  *(undefined4 *)(param_1 + 0xc4) = uVar1;
  *(undefined4 *)(param_1 + 200) = uVar2;
                    /* try { // try from 00f51e20 to 00f51e27 has its CatchHandler @ 00f51f5c */
  pvVar4 = operator_new(0x70);
                    /* try { // try from 00f51e34 to 00f51e3f has its CatchHandler @ 00f51f24 */
  FUN_00f5ae4c(pvVar4,uVar1,uVar2,*(undefined4 *)(param_1 + 0x70),*(undefined8 *)(param_1 + 0x80),
               *(undefined8 *)(param_1 + 0x88));
  *(void **)(param_1 + 0xd0) = pvVar4;
                    /* try { // try from 00f51e44 to 00f51e4b has its CatchHandler @ 00f51f5c */
  pvVar4 = operator_new(0x28);
                    /* try { // try from 00f51e5c to 00f51e5f has its CatchHandler @ 00f51f20 */
  FUN_00f50890(pvVar4,(ulong)(*(long *)(param_1 + 0x50) - *(long *)(param_1 + 0x48)) >> 3);
  *(void **)(param_1 + 0x78) = pvVar4;
                    /* try { // try from 00f51e64 to 00f51e6b has its CatchHandler @ 00f51f5c */
  FUN_00f52de4(param_1);
  if (*(long **)(param_1 + 0x80) != (long *)0x0) {
    (**(code **)(**(long **)(param_1 + 0x80) + 0x20))();
    if (*(long **)(param_1 + 0x80) != (long *)0x0) {
      (**(code **)(**(long **)(param_1 + 0x80) + 8))();
    }
    *(undefined8 *)(param_1 + 0x80) = 0;
  }
  if (*(long **)(param_1 + 0x88) != (long *)0x0) {
    (**(code **)(**(long **)(param_1 + 0x88) + 0x20))();
    if (*(long **)(param_1 + 0x88) != (long *)0x0) {
      (**(code **)(**(long **)(param_1 + 0x88) + 8))();
    }
    *(undefined8 *)(param_1 + 0x88) = 0;
  }
  if (*(long *)(param_1 + 0x90) != 0) {
    FUN_00f5c4a8();
    if (*(long **)(param_1 + 0x90) != (long *)0x0) {
      (**(code **)(**(long **)(param_1 + 0x90) + 8))();
    }
    *(undefined8 *)(param_1 + 0x90) = 0;
  }
  if (*(long *)(param_1 + 0x78) != 0) {
    FUN_00f50964();
    if (*(long **)(param_1 + 0x78) != (long *)0x0) {
      (**(code **)(**(long **)(param_1 + 0x78) + 0x10))();
    }
    *(undefined8 *)(param_1 + 0x78) = 0;
  }
  return;
}

