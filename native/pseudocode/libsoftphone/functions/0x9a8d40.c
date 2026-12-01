// rea decompile_all
// name: FUN_009a8d40
// address: 0x9a8d40
// body: available
// range: 0x9a8d40-0x9a8f2f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_009a8d40(long *param_1,uint *param_2)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  undefined8 *puVar7;
  uint uVar8;
  uint uVar9;
  long lVar10;
  uint uVar11;
  undefined8 *local_18;
  
  uVar4 = *(uint *)(param_1 + 1);
  uVar9 = *param_2;
  uVar3 = param_2[1];
  if ((int)uVar4 < 1) {
    uVar8 = 0;
  }
  else {
    uVar8 = 0;
    uVar11 = uVar4;
    do {
      uVar6 = uVar11 >> 1;
      iVar2 = uVar6 + uVar8;
      uVar5 = *(uint *)(*param_1 + (long)iVar2 * 0x10 + 4);
      if (uVar5 == uVar3) {
        uVar5 = *(uint *)(*param_1 + (long)iVar2 * 0x10);
        bVar1 = uVar5 != uVar9 && uVar5 < uVar9;
      }
      else {
        bVar1 = (int)uVar5 < (int)uVar3;
      }
      uVar5 = uVar11 + ~uVar6;
      uVar11 = uVar6;
      if (bVar1) {
        uVar8 = iVar2 + 1;
        uVar11 = uVar5;
      }
    } while (0 < (int)uVar11);
  }
  if ((((uVar8 == uVar4) ||
       (lVar10 = *param_1, *(uint *)(lVar10 + (long)(int)uVar8 * 0x10 + 4) != uVar3)) ||
      (*(uint *)(lVar10 + (long)(int)uVar8 * 0x10) != uVar9)) ||
     (lVar10 = *(long *)(lVar10 + (long)(int)uVar8 * 0x10 + 8), lVar10 == 0)) {
    local_18 = operator_new(0x20);
    local_18[1] = 0;
    *local_18 = 0;
    local_18[3] = 0;
    local_18[2] = 0;
    local_18[2] = (long)local_18 + 0x1c;
                    /* try { // try from 009a8e2c to 009a8e3b has its CatchHandler @ 009a8f30 */
    FUN_009ad7a4(param_1,param_2,&local_18);
    puVar7 = local_18;
    if (local_18 != (undefined8 *)0x0) {
      FUN_0121c4d4(local_18 + 2);
      FUN_009af034(puVar7);
      operator_delete(puVar7);
    }
    uVar8 = *(uint *)(param_1 + 1);
    uVar3 = *param_2;
    uVar4 = param_2[1];
    uVar9 = 0;
    if (0 < (int)uVar8) {
      uVar11 = uVar8;
      do {
        uVar6 = uVar11 >> 1;
        iVar2 = uVar6 + uVar9;
        uVar5 = *(uint *)(*param_1 + (long)iVar2 * 0x10 + 4);
        if (uVar5 == uVar4) {
          uVar5 = *(uint *)(*param_1 + (long)iVar2 * 0x10);
          bVar1 = uVar5 != uVar3 && uVar5 < uVar3;
        }
        else {
          bVar1 = (int)uVar5 < (int)uVar4;
        }
        uVar5 = uVar11 + ~uVar6;
        uVar11 = uVar6;
        if (bVar1) {
          uVar9 = iVar2 + 1;
          uVar11 = uVar5;
        }
      } while (0 < (int)uVar11);
    }
    if (((uVar9 == uVar8) ||
        (lVar10 = *param_1, *(uint *)(lVar10 + (long)(int)uVar9 * 0x10 + 4) != uVar4)) ||
       (*(uint *)(lVar10 + (long)(int)uVar9 * 0x10) != uVar3)) {
      lVar10 = 0;
    }
    else {
      lVar10 = *(long *)(lVar10 + (long)(int)uVar9 * 0x10 + 8);
    }
  }
  return lVar10;
}

