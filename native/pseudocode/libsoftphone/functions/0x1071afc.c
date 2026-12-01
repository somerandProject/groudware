// rea decompile_all
// name: FUN_01071afc
// address: 0x1071afc
// body: available
// range: 0x1071afc-0x1071ea3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_01071afc(ulong *param_1,ulong param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined8 *puVar5;
  void *pvVar6;
  int iVar7;
  long lVar8;
  ulong uVar9;
  ulong uVar10;
  int iVar11;
  long lVar12;
  ulong uVar13;
  long lVar14;
  undefined8 *puVar15;
  undefined8 *puVar16;
  ulong uVar17;
  ulong uVar18;
  long lVar19;
  int iVar20;
  ulong uVar21;
  long lVar22;
  int iVar23;
  undefined8 *puVar24;
  double *pdVar25;
  double dVar26;
  undefined8 uVar27;
  double dVar28;
  undefined8 uVar29;
  double dVar30;
  undefined8 uVar31;
  double dVar32;
  void *local_b8;
  undefined1 auStack_b0 [32];
  
  iVar7 = (int)param_2;
  iVar23 = (int)(param_2 >> 0x20);
  iVar20 = iVar23;
  if (iVar23 <= iVar7) {
    iVar20 = iVar7;
  }
  *param_1 = param_2;
  iVar4 = 0;
  if (iVar7 != 0) {
    iVar4 = (iVar23 + -1) / iVar7;
  }
  uVar2 = iVar20 * 0x18;
  if (iVar23 <= iVar7) {
    iVar7 = iVar23;
  }
  *(undefined4 *)(param_1 + 1) = 0;
  *(int *)((long)param_1 + 0xc) = iVar7;
  iVar4 = iVar4 + 1;
  iVar7 = 0;
  if (iVar23 != 0) {
    iVar7 = (int)(uVar2 + iVar23 + -1) / iVar23;
  }
  *(undefined4 *)(param_1 + 2) = 0;
  *(int *)((long)param_1 + 0x14) = iVar4;
  *(int *)(param_1 + 3) = iVar7;
  uVar9 = 1;
  do {
    uVar21 = uVar9;
    iVar11 = (int)uVar21;
    uVar9 = (ulong)(uint)(iVar11 << 1);
  } while (iVar11 < iVar7);
  uVar3 = iVar11 + iVar4 + iVar7 * iVar23;
  uVar1 = uVar3 & ((int)uVar3 >> 0x1f ^ 0xffffffffU);
  *(uint *)(param_1 + 4) = uVar1;
  *(int *)((long)param_1 + 0x1c) = iVar11;
  param_1[5] = 0;
  if ((int)uVar3 < 1) {
    pvVar6 = (void *)0x0;
  }
  else {
                    /* try { // try from 01071ba4 to 01071ba7 has its CatchHandler @ 01071eac */
    pvVar6 = operator_new__((ulong)uVar1 << 3);
    param_1[5] = (ulong)pvVar6;
  }
  if (iVar11 != 0) {
    memset((void *)((long)pvVar6 + (long)iVar4 * 8),0,
           -(uVar21 >> 0x1f) & 0xfffffff800000000 | uVar21 << 3);
  }
  uVar2 = uVar2 & ((int)uVar2 >> 0x1f ^ 0xffffffffU);
  local_b8 = (void *)0x0;
  if (0 < iVar20) {
                    /* try { // try from 01071bd8 to 01071bdb has its CatchHandler @ 01071ea4 */
    local_b8 = operator_new__((ulong)uVar2 << 3);
  }
                    /* try { // try from 01071c04 to 01071c27 has its CatchHandler @ 01071eb8 */
  FUN_010790bc(0x401f6cb4aec8d5c7,auStack_b0,uVar2 | 1);
  uVar1 = uVar2 >> 1;
  uVar9 = (ulong)uVar1;
  dVar26 = (double)FUN_01079114(auStack_b0,uVar9);
  dVar32 = (double)iVar20;
  *(double *)((long)local_b8 + uVar9 * 8) = (dVar26 * (double)iVar23) / dVar32;
  if (2 < (uVar2 | 1)) {
    pdVar25 = (double *)((long)local_b8 + uVar9 * 8);
    iVar7 = uVar1 - 1;
    do {
      pdVar25 = pdVar25 + -1;
      iVar4 = 0;
      if (iVar20 != 0) {
        iVar4 = iVar7 / iVar20;
      }
      if (iVar7 == iVar4 * iVar20) {
        dVar26 = 0.0;
      }
      else {
                    /* try { // try from 01071e60 to 01071e6b has its CatchHandler @ 01071ebc */
        dVar28 = (double)FUN_01079114(auStack_b0,iVar7);
        dVar30 = (double)(int)(iVar7 - uVar1) / dVar32;
        dVar26 = 1.0;
        if (dVar30 != 0.0) {
          dVar30 = dVar30 * 3.141592653589793;
          dVar26 = sin(dVar30);
          dVar26 = dVar26 / dVar30;
        }
        dVar26 = (dVar28 * (double)iVar23 * dVar26) / dVar32;
      }
      iVar7 = iVar7 + -1;
      *pdVar25 = dVar26;
    } while (iVar7 != -1);
  }
  lVar8 = (ulong)uVar2 - (uVar9 | 1);
  lVar12 = (uVar9 | 1) << 3;
  do {
    lVar19 = lVar8 * 8;
    lVar8 = lVar8 + -1;
    *(undefined8 *)((long)local_b8 + lVar12) = *(undefined8 *)((long)local_b8 + lVar19);
    lVar12 = lVar12 + 8;
  } while (lVar8 != 0);
  uVar9 = *param_1;
  iVar20 = (int)(uVar9 >> 0x20);
  if (iVar20 == 0) {
LAB_01071dc8:
    if (uVar2 != 0) {
      memset(local_b8,0,-(ulong)(uVar2 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar2 << 3);
    }
    if (local_b8 != (void *)0x0) {
      operator_delete__(local_b8);
    }
    return;
  }
  uVar1 = (uint)param_1[3];
  lVar19 = (long)uVar9 >> 0x20;
  uVar17 = param_1[5];
  lVar22 = (long)(int)uVar1;
  uVar21 = 0;
  iVar7 = *(int *)((long)param_1 + 0x1c) + *(int *)((long)param_1 + 0x14);
  lVar12 = uVar17 + (long)iVar7 * 8;
  lVar8 = 2;
  puVar24 = (undefined8 *)(lVar12 + 0x10);
  do {
    uVar3 = 0;
    if (iVar20 != 0) {
      uVar3 = (int)(~(uint)uVar21 + iVar20 + uVar2) / iVar20;
    }
    uVar10 = (ulong)uVar3;
    if (uVar3 != 0) {
      if ((uVar3 < 4 || lVar19 != 1) ||
         (pvVar6 = (void *)(uVar17 + ((long)iVar7 + uVar21 * lVar22) * 8),
         pvVar6 < (void *)((long)local_b8 + (uVar21 + uVar10) * 8) &&
         (void *)((long)local_b8 + uVar21 * 8) < (void *)((long)pvVar6 + uVar10 * 8))) {
        uVar13 = 0;
      }
      else {
        uVar13 = uVar10 & 0xfffffffc;
        puVar15 = (undefined8 *)((long)local_b8 + lVar8 * 8);
        puVar16 = puVar24;
        uVar18 = uVar13;
        do {
          puVar5 = puVar15 + -1;
          uVar27 = puVar15[-2];
          uVar31 = puVar15[1];
          uVar29 = *puVar15;
          uVar18 = uVar18 - 4;
          puVar15 = puVar15 + lVar19 * 4;
          puVar16[-1] = *puVar5;
          puVar16[-2] = uVar27;
          puVar16[1] = uVar31;
          *puVar16 = uVar29;
          puVar16 = puVar16 + 4;
        } while (uVar18 != 0);
        if (uVar13 == uVar10) goto LAB_01071d60;
      }
      lVar14 = uVar10 - uVar13;
      puVar16 = (undefined8 *)((long)local_b8 + (uVar21 + lVar19 * uVar13) * 8);
      puVar15 = (undefined8 *)(lVar12 + uVar13 * 8);
      do {
        uVar27 = *puVar16;
        puVar16 = puVar16 + lVar19;
        lVar14 = lVar14 + -1;
        *puVar15 = uVar27;
        puVar15 = puVar15 + 1;
      } while (lVar14 != 0);
    }
LAB_01071d60:
    if (uVar3 != uVar1) {
      memset((void *)(uVar17 + ((long)(int)(iVar7 + uVar1 * (uint)uVar21) + (long)(int)uVar3) * 8),0
             ,(ulong)(uVar1 + ~uVar3) * 8 + 8);
    }
    uVar21 = uVar21 + 1;
    if (uVar21 == uVar9 >> 0x20) goto LAB_01071dc8;
    lVar8 = lVar8 + 1;
    puVar24 = puVar24 + lVar22;
    lVar12 = lVar12 + lVar22 * 8;
  } while( true );
}

