// rea decompile_all
// name: FUN_0109da1c
// address: 0x109da1c
// body: available
// range: 0x109da1c-0x109dd13 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0109da1c(long *param_1,long *param_2,long *param_3,int param_4,int param_5,uint param_6)

{
  undefined4 *puVar1;
  int iVar2;
  ulong uVar3;
  uint uVar4;
  ulong uVar5;
  long lVar6;
  long lVar7;
  uint *puVar8;
  int iVar9;
  ulong uVar10;
  int iVar11;
  long lVar12;
  ulong uVar13;
  ulong uVar14;
  long lVar15;
  int iVar16;
  ulong uVar17;
  long lVar18;
  uint *puVar19;
  int iVar20;
  long lVar21;
  long lVar22;
  ulong uVar23;
  undefined8 local_a0;
  undefined4 local_98;
  long local_90;
  long lStack_88;
  undefined8 local_80;
  undefined4 local_78;
  long local_70;
  int local_68;
  
  uVar4 = (int)param_3[1] - param_6;
  if ((uVar4 != 0 && (int)param_6 <= (int)param_3[1]) && (uVar4 != 0)) {
    memset((void *)*param_3,0,-(ulong)(uVar4 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar4 << 2);
  }
  lVar12 = param_2[1];
  lVar21 = *param_2;
  iVar11 = (int)lVar12 - param_5;
  iVar9 = *(int *)(lVar21 + (long)iVar11 * 4);
  if (iVar9 < 0) {
    iVar16 = 0;
    lVar12 = (long)iVar11;
  }
  else {
    iVar16 = 0;
    do {
      iVar9 = iVar9 << 1;
      iVar16 = iVar16 + 1;
    } while (-1 < iVar9);
    local_70 = *param_1;
    local_68 = (int)param_1[1];
    FUN_0109cbec(&local_80,&local_70,iVar16);
    local_70 = lVar21;
    local_68 = (int)lVar12;
    FUN_0109cbec(&local_80,&local_70,iVar16);
    lVar21 = *param_2;
    lVar12 = (long)(int)param_2[1] - (long)param_5;
    iVar11 = (int)lVar12;
  }
  if (param_6 != 0) {
    lVar6 = param_3[1];
    uVar10 = 0;
    uVar13 = (ulong)*(uint *)(lVar21 + lVar12 * 4);
    lVar12 = *param_1;
    param_4 = (int)param_1[1] - param_4;
    uVar14 = (ulong)*(uint *)(lVar21 + (long)(iVar11 + 1) * 4);
    lVar15 = *param_3;
    iVar9 = param_4;
    do {
      iVar20 = param_4 + (int)uVar10;
      lVar7 = (long)iVar20 + -1;
      puVar1 = (undefined4 *)(lVar12 + (long)iVar20 * 4);
      uVar23 = (ulong)(uint)puVar1[1];
      uVar17 = CONCAT44(*(undefined4 *)(lVar12 + lVar7 * 4),*puVar1);
      uVar5 = 0;
      if (uVar13 != 0) {
        uVar5 = uVar17 / uVar13;
      }
      lVar18 = uVar17 - uVar5 * uVar13;
      if ((uVar5 == 0x100000000) || (uVar17 = uVar5, (uVar23 | lVar18 << 0x20) < uVar5 * uVar14)) {
        uVar3 = lVar18 + uVar13;
        uVar17 = uVar5 - 1;
        if ((uVar3 >> 0x20 == 0) &&
           (uVar17 == 0x100000000 || (uVar23 | uVar3 << 0x20) < uVar17 * uVar14)) {
          uVar17 = uVar5 - 2;
        }
      }
      lVar18 = uVar10 + (long)(int)((int)lVar6 - param_6);
      puVar8 = (uint *)(lVar12 + -4 + ((long)param_5 + (long)iVar9) * 4);
      *(int *)(lVar15 + lVar18 * 4) = (int)uVar17;
      if (param_5 == 0) {
        lVar22 = 0;
      }
      else {
        lVar22 = 0;
        uVar23 = 0;
        puVar19 = puVar8;
        iVar20 = param_5;
        while( true ) {
          iVar20 = iVar20 + -1;
          uVar17 = uVar23 + (uVar17 & 0xffffffff) *
                            (ulong)*(uint *)(lVar21 + (long)(iVar11 + iVar20) * 4);
          uVar23 = uVar17 >> 0x20;
          uVar17 = ((lVar22 + (ulong)*puVar19) - (uVar17 & 0xffffffff)) + 0x100000000;
          lVar22 = -(ulong)(uVar17 >> 0x20 == 0);
          *puVar19 = (uint)uVar17;
          if (iVar20 == 0) break;
          uVar17 = (ulong)*(uint *)(lVar15 + lVar18 * 4);
          puVar19 = puVar19 + -1;
        }
        lVar22 = lVar22 - uVar23;
      }
      lVar7 = lVar7 * 4;
      uVar17 = lVar22 + (ulong)*(uint *)(lVar12 + lVar7) + 0x100000000;
      *(int *)(lVar12 + lVar7) = (int)uVar17;
      if (uVar17 >> 0x20 == 0) {
        *(int *)(lVar15 + lVar18 * 4) = *(int *)(lVar15 + lVar18 * 4) + -1;
        uVar17 = 0;
        if (param_5 != 0) {
          iVar20 = param_5;
          do {
            iVar2 = iVar11 + -1 + iVar20;
            iVar20 = iVar20 + -1;
            uVar23 = uVar17 + *puVar8 + (ulong)*(uint *)(lVar21 + (long)iVar2 * 4);
            uVar17 = uVar23 >> 0x20;
            *puVar8 = (uint)uVar23;
            puVar8 = puVar8 + -1;
          } while (iVar20 != 0);
        }
        *(int *)(lVar12 + lVar7) = *(int *)(lVar12 + lVar7) + (int)uVar17;
      }
      uVar10 = uVar10 + 1;
      iVar9 = iVar9 + 1;
    } while (uVar10 != param_6);
  }
  local_68 = (int)param_1[1];
  lStack_88 = param_2[1];
  local_90 = *param_2;
  local_70 = *param_1;
  FUN_0109ca04(&local_80,&local_70,iVar16);
  local_a0 = local_80;
  local_98 = local_78;
  FUN_0109c140(&local_90,&local_a0);
  return;
}

