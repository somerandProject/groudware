// rea decompile_all
// name: FUN_00aa612c
// address: 0xaa612c
// body: available
// range: 0xaa612c-0xaa63c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00aa6358) */
/* WARNING: Removing unreachable block (ram,0x00aa6374) */
/* WARNING: Removing unreachable block (ram,0x00aa6380) */
/* WARNING: Removing unreachable block (ram,0x00aa6328) */
/* WARNING: Removing unreachable block (ram,0x00aa6344) */
/* WARNING: Removing unreachable block (ram,0x00aa6350) */
/* WARNING: Removing unreachable block (ram,0x00aa6388) */
/* WARNING: Removing unreachable block (ram,0x00aa63a0) */

void FUN_00aa612c(long *param_1,uint param_2,undefined8 param_3,undefined8 *param_4)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined4 uVar6;
  int iVar7;
  long lVar8;
  undefined8 *puVar9;
  long lVar10;
  undefined8 uVar11;
  void *pvVar12;
  long lVar13;
  long lVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  
  if (*(uint *)(param_1 + 1) == param_2) {
    puVar9 = (undefined8 *)(*param_1 + (long)(int)param_2 * 0x28);
    *puVar9 = *param_4;
    *param_4 = &DAT_003217e4;
    puVar9[1] = param_4[1];
    param_4[1] = &DAT_003217e4;
    puVar9[2] = param_4[2];
    param_4[2] = &DAT_003217e4;
    uVar11 = param_4[3];
    *(undefined4 *)(puVar9 + 4) = *(undefined4 *)(param_4 + 4);
    puVar9[3] = uVar11;
    *(int *)(param_1 + 1) = (int)param_1[1] + 1;
  }
  else {
    uVar11 = *param_4;
    uVar4 = param_4[1];
    puVar9 = (undefined8 *)(*param_1 + (long)(int)*(uint *)(param_1 + 1) * 0x28);
    uVar6 = *(undefined4 *)(param_4 + 4);
    uVar2 = param_4[2];
    uVar5 = param_4[3];
    *param_4 = &DAT_003217e4;
    param_4[1] = &DAT_003217e4;
    param_4[2] = &DAT_003217e4;
    uVar3 = puVar9[-3];
    puVar9[-3] = &DAT_003217e4;
    uVar16 = puVar9[-4];
    uVar15 = puVar9[-5];
    puVar9[-5] = &DAT_003217e4;
    puVar9[-4] = &DAT_003217e4;
    *(undefined4 *)(puVar9 + 4) = *(undefined4 *)(puVar9 + -1);
    puVar9[2] = uVar3;
    puVar9[3] = puVar9[-2];
    puVar9[1] = uVar16;
    *puVar9 = uVar15;
    lVar8 = param_1[1];
    iVar7 = (int)lVar8 + 1;
    *(int *)(param_1 + 1) = iVar7;
    if (2 < (int)(iVar7 - param_2)) {
      iVar1 = (int)lVar8 + ~param_2;
      lVar8 = *param_1 + (long)(int)param_2 * 0x28;
      iVar7 = ~param_2 + iVar7;
      if (iVar7 <= iVar1) {
        iVar1 = iVar7;
      }
      FUN_00aa63c8(lVar8 + 0x28,lVar8,iVar1);
    }
    lVar13 = (long)(int)param_2;
    lVar14 = *param_1;
    lVar8 = *(long *)(lVar14 + lVar13 * 0x28);
    *(undefined8 *)(lVar14 + lVar13 * 0x28) = uVar11;
    if (*(int *)(lVar8 + -4) != 0) {
      pvVar12 = (void *)(lVar8 + -8);
      iVar7 = FUN_013a0a00(0xffffffff,pvVar12);
      if (iVar7 == 1) {
        operator_delete__(pvVar12);
      }
    }
    lVar10 = lVar14 + lVar13 * 0x28;
    lVar8 = *(long *)(lVar10 + 8);
    *(undefined8 *)(lVar10 + 8) = uVar4;
    if (*(int *)(lVar8 + -4) != 0) {
      pvVar12 = (void *)(lVar8 + -8);
      iVar7 = FUN_013a0a00(0xffffffff,pvVar12);
      if (iVar7 == 1) {
        operator_delete__(pvVar12);
      }
    }
    lVar10 = lVar14 + lVar13 * 0x28;
    lVar8 = *(long *)(lVar10 + 0x10);
    *(undefined8 *)(lVar10 + 0x10) = uVar2;
    if (*(int *)(lVar8 + -4) != 0) {
      pvVar12 = (void *)(lVar8 + -8);
      iVar7 = FUN_013a0a00(0xffffffff,pvVar12);
      if (iVar7 == 1) {
        operator_delete__(pvVar12);
      }
    }
    lVar14 = lVar14 + lVar13 * 0x28;
    *(undefined8 *)(lVar14 + 0x18) = uVar5;
    *(undefined4 *)(lVar14 + 0x20) = uVar6;
  }
  return;
}

