// rea decompile_all
// name: FUN_00ae95e4
// address: 0xae95e4
// body: available
// range: 0xae95e4-0xae972f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_00ae95e4(long *param_1,ulong *param_2,undefined8 *param_3)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  void *pvVar5;
  uint uVar6;
  long lVar7;
  undefined8 uVar8;
  uint uVar9;
  void *local_38;
  undefined8 local_30;
  undefined8 uStack_28;
  
  uVar1 = *(uint *)(param_1 + 1);
  local_38 = (void *)*param_2;
  if ((int)uVar1 < 1) {
    uVar6 = 0;
    if (uVar1 == 0) goto LAB_00ae9674;
  }
  else {
    uVar6 = 0;
    uVar9 = uVar1;
    do {
      uVar3 = uVar9 >> 1;
      if (*(void **)(*param_1 + (long)(int)(uVar3 + uVar6) * 0x18) < local_38) {
        uVar6 = uVar3 + uVar6 + 1;
        uVar3 = uVar9 + ~uVar3;
      }
      uVar9 = uVar3;
    } while (0 < (int)uVar3);
    if (uVar6 == uVar1) goto LAB_00ae9674;
  }
  if (*(void **)(*param_1 + (long)(int)uVar6 * 0x18) == local_38) {
    lVar7 = *param_1 + (long)(int)uVar6 * 0x18;
    uVar8 = *param_3;
    *(undefined1 *)(lVar7 + 0x10) = *(undefined1 *)(param_3 + 1);
    *(undefined8 *)(lVar7 + 8) = uVar8;
    return param_1;
  }
LAB_00ae9674:
  if (local_38 != (void *)0x0) {
    *(int *)((long)local_38 + 0x68) = *(int *)((long)local_38 + 0x68) + 1;
  }
  uStack_28 = param_3[1];
  local_30 = *param_3;
  if ((int)uVar1 < *(int *)((long)param_1 + 0xc)) {
                    /* try { // try from 00ae969c to 00ae96bf has its CatchHandler @ 00ae9734 */
    FUN_00ae9748(param_1,uVar6,0,&local_38);
  }
  else {
    FUN_00ae9a70(param_1,uVar6,0,&local_38);
  }
  pvVar5 = local_38;
  if (local_38 != (void *)0x0) {
    if (*(int *)((long)local_38 + 100) == 2) {
                    /* try { // try from 00ae96d4 to 00ae96db has its CatchHandler @ 00ae9730 */
      FUN_0096bf10(local_38);
    }
    iVar2 = *(int *)((long)pvVar5 + 0x68);
    iVar4 = iVar2 + -1;
    *(int *)((long)pvVar5 + 0x68) = iVar4;
    if (iVar4 == 0 || iVar2 < 1) {
      FUN_0096cc04(pvVar5);
      operator_delete(pvVar5);
    }
  }
  return param_1;
}

