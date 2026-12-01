// rea decompile_all
// name: FUN_00f5be90
// address: 0xf5be90
// body: available
// range: 0xf5be90-0xf5c06f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f5be90(long param_1)

{
  ulong *puVar1;
  void *pvVar2;
  ulong uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  long *plVar6;
  long *plVar7;
  int iVar8;
  ulong uVar9;
  long lVar10;
  ulong uVar11;
  long lVar12;
  undefined1 auStack_38 [8];
  
  FUN_00f7c49c(auStack_38,param_1 + 0x70);
  if (*(long *)(param_1 + 0x48) == 0) {
    uVar9 = *(ulong *)(*(long *)(param_1 + 0x38) + 0x50);
    iVar8 = (int)uVar9;
    uVar11 = (ulong)iVar8;
    uVar3 = uVar11 << 6 | 8;
    if (uVar11 >> 0x3a != 0) {
      uVar3 = 0xffffffffffffffff;
    }
    *(int *)(param_1 + 0x50) = iVar8;
                    /* try { // try from 00f5bee0 to 00f5bee3 has its CatchHandler @ 00f5c084 */
    puVar1 = operator_new__(uVar3);
    *puVar1 = uVar11;
    if ((uVar9 & 0xffffffff) != 0) {
      lVar10 = 0;
      do {
                    /* try { // try from 00f5bf08 to 00f5bf0b has its CatchHandler @ 00f5c088 */
        FUN_00f5b228((long)puVar1 + lVar10 + 8);
        lVar10 = lVar10 + 0x40;
      } while (uVar11 * 0x40 != lVar10);
      iVar8 = *(int *)(param_1 + 0x50);
    }
    *(ulong **)(param_1 + 0x48) = puVar1 + 1;
    pvVar2 = calloc((long)iVar8,0x28);
    *(void **)(param_1 + 0x58) = pvVar2;
    pvVar2 = calloc((long)iVar8,8);
    lVar10 = 0;
    *(void **)(param_1 + 0x60) = pvVar2;
                    /* try { // try from 00f5bf60 to 00f5bfbf has its CatchHandler @ 00f5c0b4 */
    while (uVar3 = (**(code **)(**(long **)(param_1 + 0x38) + 0x10))(), (uVar3 & 1) != 0) {
      lVar12 = *(long *)(param_1 + 0x48);
      uVar4 = (**(code **)(**(long **)(param_1 + 0x38) + 0x18))(*(long **)(param_1 + 0x38),0);
      (**(code **)(**(long **)(param_1 + 0x38) + 0x18))(*(long **)(param_1 + 0x38),0);
      uVar5 = FUN_00f5b564();
      FUN_00f5b420(lVar12 + lVar10 * 0x40,uVar4,uVar5);
      FUN_00f58bcc(*(undefined8 *)(param_1 + 0x38),*(long *)(param_1 + 0x58) + lVar10 * 0x28);
      plVar6 = *(long **)(param_1 + 0x38);
      *(long *)(*(long *)(param_1 + 0x60) + lVar10 * 8) = plVar6[0xc];
      if (1 < *(int *)(param_1 + 0x68)) {
                    /* try { // try from 00f5bfe8 to 00f5bfeb has its CatchHandler @ 00f5c0b8 */
        for (iVar8 = 2;
            (uVar3 = (**(code **)(*plVar6 + 0x10))(), (uVar3 & 1) != 0 &&
            (iVar8 < *(int *)(param_1 + 0x68))); iVar8 = iVar8 + 1) {
          plVar6 = *(long **)(param_1 + 0x38);
        }
      }
      lVar10 = lVar10 + 1;
    }
                    /* try { // try from 00f5c014 to 00f5c017 has its CatchHandler @ 00f5c070 */
    (**(code **)(**(long **)(param_1 + 0x38) + 0x28))();
    plVar6 = *(long **)(param_1 + 0x38);
    plVar7 = (long *)plVar6[8];
    if (plVar7 != (long *)0x0) {
      (**(code **)(*plVar7 + 8))(plVar7);
      plVar6 = *(long **)(param_1 + 0x38);
    }
    plVar6[8] = 0;
    if (plVar6 != (long *)0x0) {
      (**(code **)(*plVar6 + 8))();
    }
    *(undefined8 *)(param_1 + 0x38) = 0;
  }
  FUN_00f7c4a8(auStack_38);
  return;
}

