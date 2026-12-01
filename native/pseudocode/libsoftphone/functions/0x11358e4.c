// rea decompile_all
// name: FUN_011358e4
// address: 0x11358e4
// body: available
// range: 0x11358e4-0x1135a6f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_011358e4(long param_1,int param_2)

{
  undefined8 *puVar1;
  undefined4 *__s1;
  undefined1 *puVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  undefined8 uVar6;
  void *pvVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  long lVar10;
  undefined8 *puVar11;
  char *local_50;
  undefined4 local_48;
  void *local_28;
  
  puVar11 = *(undefined8 **)(*(long *)(param_1 + 0x1a8) + (long)param_2 * 8);
  puVar2 = (undefined1 *)*puVar11;
  if (puVar2 != &LAB_01130abc && puVar2 != &LAB_01131374) {
    return 0;
  }
  if (puVar11[1] != 0 && ((puVar11[1] & 1) != 0 || puVar2 != (undefined1 *)0x0)) {
    return 0;
  }
  if (puVar11[0x1b] == 0) {
LAB_011359e0:
    uVar6 = 0;
  }
  else {
    local_48 = 9;
    local_50 = "transport";
    lVar5 = FUN_008ad5b4(puVar11 + 7,&local_50);
    lVar10 = puVar11[0x1b];
    puVar8 = *(undefined4 **)(lVar5 + 8);
    iVar3 = *(int *)(lVar10 + 0x20);
    iVar4 = puVar8[-1];
    __s1 = &DAT_002bc31a;
    if (puVar8 != (undefined4 *)0x0) {
      __s1 = puVar8;
    }
    puVar1 = (undefined8 *)(*(long *)(lVar10 + 0x10) + (long)iVar3 * 0x20);
    puVar9 = (undefined4 *)*puVar1;
    puVar8 = &DAT_002bc31a;
    if (puVar9 != (undefined4 *)0x0) {
      puVar8 = puVar9;
    }
    if ((iVar4 == *(int *)(puVar1 + 1)) &&
       ((iVar4 == 0 || (iVar4 = memcmp(__s1,puVar8,(long)iVar4), iVar4 == 0)))) {
      iVar3 = iVar3 + 1;
      if (iVar3 == *(int *)(lVar10 + 0x18)) goto LAB_011359e0;
      *(int *)(lVar10 + 0x20) = iVar3;
    }
    FUN_01132b0c(lVar10,puVar11 + 3);
    FUN_0109ef70(puVar11 + 0x17);
    FUN_0109ef70(puVar11 + 0x19);
    pvVar7 = operator_new(0x30);
                    /* try { // try from 01135a18 to 01135a1f has its CatchHandler @ 01135a84 */
    FUN_0122c3d4(pvVar7,puVar11 + 3);
                    /* try { // try from 01135a24 to 01135a33 has its CatchHandler @ 01135a70 */
    local_28 = pvVar7;
    FUN_01132dbc(param_1,param_2,&local_28);
    pvVar7 = local_28;
    if (local_28 != (void *)0x0) {
      FUN_0122c6f4(local_28);
      operator_delete(pvVar7);
    }
    uVar6 = 1;
  }
  return uVar6;
}

