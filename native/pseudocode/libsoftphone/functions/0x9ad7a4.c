// rea decompile_all
// name: FUN_009ad7a4
// address: 0x9ad7a4
// body: available
// range: 0x9ad7a4-0x9ad8db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_009ad7a4(long *param_1,uint *param_2,undefined8 *param_3)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  undefined8 uVar9;
  long lVar10;
  uint uVar11;
  void *pvVar12;
  undefined8 local_40;
  undefined8 uStack_38;
  
  uVar5 = *(uint *)(param_1 + 1);
  uVar3 = *param_2;
  uVar4 = param_2[1];
  if ((int)uVar5 < 1) {
    uVar8 = 0;
  }
  else {
    uVar8 = 0;
    uVar11 = uVar5;
    do {
      uVar7 = uVar11 >> 1;
      iVar2 = uVar7 + uVar8;
      uVar6 = *(uint *)(*param_1 + (long)iVar2 * 0x10 + 4);
      if (uVar6 == uVar4) {
        uVar6 = *(uint *)(*param_1 + (long)iVar2 * 0x10);
        bVar1 = uVar6 != uVar3 && uVar6 < uVar3;
      }
      else {
        bVar1 = (int)uVar6 < (int)uVar4;
      }
      uVar6 = uVar11 + ~uVar7;
      uVar11 = uVar7;
      if (bVar1) {
        uVar8 = iVar2 + 1;
        uVar11 = uVar6;
      }
    } while (0 < (int)uVar11);
  }
  if (((uVar8 == uVar5) ||
      (lVar10 = *param_1, *(uint *)(lVar10 + (long)(int)uVar8 * 0x10 + 4) != uVar4)) ||
     (*(uint *)(lVar10 + (long)(int)uVar8 * 0x10) != uVar3)) {
    local_40 = *(undefined8 *)param_2;
    uStack_38 = *param_3;
    FUN_009ad8dc(param_1,uVar8,0,&local_40);
    *param_3 = 0;
  }
  else {
    lVar10 = lVar10 + (long)(int)uVar8 * 0x10;
    uVar9 = *param_3;
    pvVar12 = *(void **)(lVar10 + 8);
    *param_3 = 0;
    *(undefined8 *)(lVar10 + 8) = uVar9;
    if (pvVar12 != (void *)0x0) {
      FUN_0121c4d4((long)pvVar12 + 0x10);
      FUN_009af034(pvVar12);
      operator_delete(pvVar12);
    }
  }
  return param_1;
}

