// rea decompile_all
// name: FUN_00ccd3f4
// address: 0xccd3f4
// body: available
// range: 0xccd3f4-0xccd5a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00ccd568) */

undefined8 FUN_00ccd3f4(long param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  long *plVar2;
  uint uVar3;
  undefined4 *__s2;
  undefined4 *puVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  bool bVar9;
  int iVar10;
  undefined4 *puVar11;
  uint uVar12;
  undefined8 uVar13;
  uint uVar14;
  long lVar15;
  
  plVar2 = (long *)(param_1 + 0x280);
  uVar5 = *(uint *)(param_1 + 0x288);
  iVar6 = *(int *)(param_2 + 1);
  uVar12 = 0;
  __s2 = &DAT_002bc31a;
  if ((undefined4 *)*param_2 != (undefined4 *)0x0) {
    __s2 = (undefined4 *)*param_2;
  }
  if (0 < (int)uVar5) {
    lVar15 = *plVar2;
    uVar14 = uVar5;
    do {
      uVar8 = uVar14 >> 1;
      puVar1 = (undefined8 *)(lVar15 + (long)(int)(uVar8 + uVar12) * 0x10);
      iVar7 = *(int *)(puVar1 + 1);
      iVar10 = iVar6;
      if (iVar7 <= iVar6) {
        iVar10 = iVar7;
      }
      if (iVar10 == 0) {
LAB_00ccd460:
        bVar9 = iVar7 != iVar6 && iVar7 < iVar6;
      }
      else {
        puVar11 = (undefined4 *)*puVar1;
        puVar4 = &DAT_002bc31a;
        if (puVar11 != (undefined4 *)0x0) {
          puVar4 = puVar11;
        }
        iVar10 = memcmp(puVar4,__s2,(long)iVar10);
        bVar9 = iVar10 < 0;
        if (iVar10 == 0) goto LAB_00ccd460;
      }
      uVar3 = uVar14 + ~uVar8;
      uVar14 = uVar8;
      if (bVar9) {
        uVar12 = uVar8 + uVar12 + 1;
        uVar14 = uVar3;
      }
    } while (0 < (int)uVar14);
  }
  if (uVar12 == uVar5) {
LAB_00ccd518:
    if ((int)uVar5 < *(int *)(param_1 + 0x28c)) {
      uVar13 = 1;
      FUN_00cd5860(plVar2,uVar12,0,param_2,1);
    }
    else {
      uVar13 = 1;
      FUN_00cd5b78(plVar2,uVar12,0,param_2,1);
    }
  }
  else {
    puVar1 = (undefined8 *)(*plVar2 + (long)(int)uVar12 * 0x10);
    iVar7 = *(int *)(puVar1 + 1);
    iVar10 = iVar6;
    if (iVar7 <= iVar6) {
      iVar10 = iVar7;
    }
    if (iVar10 == 0) {
      if (iVar7 != iVar6) goto LAB_00ccd518;
    }
    else {
      puVar11 = (undefined4 *)*puVar1;
      puVar4 = &DAT_002bc31a;
      if (puVar11 != (undefined4 *)0x0) {
        puVar4 = puVar11;
      }
      iVar10 = memcmp(puVar4,__s2,(long)iVar10);
      if (iVar10 != 0 || iVar7 != iVar6) goto LAB_00ccd518;
    }
    uVar13 = 0;
  }
  return uVar13;
}

