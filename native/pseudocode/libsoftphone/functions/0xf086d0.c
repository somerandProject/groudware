// rea decompile_all
// name: FUN_00f086d0
// address: 0xf086d0
// body: available
// range: 0xf086d0-0xf091bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00f086d0(long param_1,undefined8 param_2)

{
  short sVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  ulong uVar6;
  long lVar7;
  long lVar8;
  ulong uVar9;
  uint uVar10;
  uint uVar11;
  uint *puVar12;
  ulong uVar13;
  ulong uVar14;
  short *psVar15;
  uint uVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  short sVar25;
  short sVar26;
  undefined8 uVar24;
  short sVar27;
  short sVar28;
  short sVar30;
  short sVar31;
  undefined8 uVar29;
  short sVar32;
  short asStack_b0 [2];
  int local_ac;
  int local_a8;
  int local_a4;
  undefined1 *local_a0;
  uint local_94;
  int local_90 [4];
  int local_80 [4];
  uint local_70 [4];
  
  iVar18 = *(int *)(param_1 + 0x11e8);
  iVar3 = iVar18 >> 2;
  iVar17 = iVar18 >> 3;
  iVar4 = iVar17 + iVar3;
  iVar2 = iVar4 + iVar17;
  local_90[3] = iVar2 + iVar3;
  psVar15 = (short *)((long)asStack_b0 -
                     ((ulong)(uint)(local_90[3] + (iVar18 >> 1)) * 2 + 0xf & 0x3fffffff0));
  local_90[0] = 0;
  local_90[1] = iVar4;
  local_90[2] = iVar2;
  FUN_00f091bc(param_2,param_1 + 0x24,psVar15,psVar15 + local_90[3],
               *(undefined4 *)(param_1 + 0x11e8));
  FUN_00f091bc(psVar15,param_1 + 0x2c,psVar15,psVar15 + iVar2,iVar18 >> 1);
  FUN_00f091bc(psVar15,param_1 + 0x34,psVar15,psVar15 + iVar4,iVar3);
  uVar10 = iVar17 - 1;
  uVar9 = -(ulong)(uVar10 >> 0x1f) & 0xfffffffe00000000 | (ulong)uVar10 << 1;
  sVar1 = *(short *)((long)psVar15 + uVar9) >> 1;
  *(short *)((long)psVar15 + uVar9) = sVar1;
  if (0xf < iVar18) {
    lVar8 = (long)(int)uVar10 + 1;
    sVar25 = sVar1;
    do {
      lVar7 = lVar8 + -1;
      sVar26 = psVar15[lVar8 + -2] >> 1;
      psVar15[lVar8 + -1] = sVar25 - sVar26;
      psVar15[lVar8 + -2] = sVar26;
      lVar8 = lVar7;
      sVar25 = sVar26;
    } while (1 < lVar7);
  }
  lVar8 = 0;
  *psVar15 = *psVar15 - *(short *)(param_1 + 0x5c);
  *(short *)(param_1 + 0x5c) = sVar1;
  do {
    uVar9 = 4 - lVar8;
    puVar12 = (uint *)(param_1 + lVar8 * 4 + 0x3c);
    uVar10 = *puVar12;
    if (2 < uVar9) {
      uVar9 = 3;
    }
    uVar11 = *(int *)(param_1 + 0x11e8) >> ((uint)uVar9 & 0x1f);
    local_70[lVar8] = uVar10;
    if ((int)uVar11 < 4) {
      uVar16 = 0;
    }
    else {
      uVar11 = uVar11 >> 2;
      uVar13 = (ulong)uVar11;
      iVar4 = local_90[lVar8];
      uVar9 = uVar13;
      if (uVar11 < 2) {
        uVar9 = 1;
      }
      if (uVar9 < 8) {
        uVar14 = 0;
        iVar2 = 0;
LAB_00f088cc:
        do {
          iVar3 = (int)uVar14;
          uVar14 = uVar14 + 1;
          iVar2 = iVar2 + ((int)psVar15[iVar4 + iVar3] >> 3) * ((int)psVar15[iVar4 + iVar3] >> 3);
        } while (uVar14 < uVar13);
      }
      else {
        uVar6 = uVar13;
        if (uVar13 < 2) {
          uVar6 = 1;
        }
        iVar2 = 0;
        uVar14 = 0;
        if ((iVar4 + (int)(uVar6 - 1) < iVar4) || (uVar6 - 1 >> 0x20 != 0)) goto LAB_00f088cc;
        uVar14 = uVar9 & 0x3ffffff8;
        iVar3 = 0;
        iVar17 = 0;
        iVar18 = 0;
        iVar19 = 0;
        iVar20 = 0;
        iVar21 = 0;
        iVar22 = 0;
        iVar23 = 0;
        uVar6 = uVar14;
        iVar2 = iVar4;
        do {
          uVar24 = *(undefined8 *)(psVar15 + iVar2);
          uVar29 = *(undefined8 *)(psVar15 + iVar2 + 4);
          uVar6 = uVar6 - 8;
          iVar2 = iVar2 + 8;
          sVar1 = (short)uVar24 >> 3;
          sVar25 = (short)((ulong)uVar24 >> 0x10) >> 3;
          sVar26 = (short)((ulong)uVar24 >> 0x20) >> 3;
          sVar27 = (short)((long)uVar24 >> 0x33);
          sVar28 = (short)uVar29 >> 3;
          sVar30 = (short)((ulong)uVar29 >> 0x10) >> 3;
          sVar31 = (short)((ulong)uVar29 >> 0x20) >> 3;
          sVar32 = (short)((long)uVar29 >> 0x33);
          iVar3 = iVar3 + (int)sVar1 * (int)sVar1;
          iVar17 = iVar17 + (int)sVar25 * (int)sVar25;
          iVar18 = iVar18 + (int)sVar26 * (int)sVar26;
          iVar19 = iVar19 + (int)sVar27 * (int)sVar27;
          iVar20 = iVar20 + (int)sVar28 * (int)sVar28;
          iVar21 = iVar21 + (int)sVar30 * (int)sVar30;
          iVar22 = iVar22 + (int)sVar31 * (int)sVar31;
          iVar23 = iVar23 + (int)sVar32 * (int)sVar32;
        } while (uVar6 != 0);
        iVar2 = iVar20 + iVar3 + iVar21 + iVar17 + iVar22 + iVar18 + iVar23 + iVar19;
        if (uVar9 != uVar14) goto LAB_00f088cc;
      }
      uVar10 = uVar10 + iVar2;
      if (0x7ffffffe < uVar10) {
        uVar10 = 0x7fffffff;
      }
      uVar9 = uVar13;
      if (uVar13 < 2) {
        uVar9 = 1;
      }
      if (uVar9 < 8) {
        uVar14 = 0;
        iVar3 = 0;
LAB_00f08984:
        do {
          iVar2 = (int)uVar14;
          uVar14 = uVar14 + 1;
          iVar3 = iVar3 + ((int)psVar15[(int)(iVar4 + uVar11 + iVar2)] >> 3) *
                          ((int)psVar15[(int)(iVar4 + uVar11 + iVar2)] >> 3);
        } while (uVar14 < uVar13);
      }
      else {
        uVar6 = uVar13;
        if (uVar13 < 2) {
          uVar6 = 1;
        }
        iVar2 = iVar4 + uVar11;
        iVar3 = 0;
        uVar14 = 0;
        if ((iVar2 + (int)(uVar6 - 1) < iVar2) || (uVar6 - 1 >> 0x20 != 0)) goto LAB_00f08984;
        uVar14 = uVar9 & 0x3ffffff8;
        iVar3 = 0;
        iVar17 = 0;
        iVar18 = 0;
        iVar19 = 0;
        iVar20 = 0;
        iVar21 = 0;
        iVar22 = 0;
        iVar23 = 0;
        uVar6 = uVar14;
        do {
          uVar24 = *(undefined8 *)(psVar15 + iVar2);
          uVar29 = *(undefined8 *)(psVar15 + iVar2 + 4);
          uVar6 = uVar6 - 8;
          iVar2 = iVar2 + 8;
          sVar1 = (short)uVar24 >> 3;
          sVar25 = (short)((ulong)uVar24 >> 0x10) >> 3;
          sVar26 = (short)((ulong)uVar24 >> 0x20) >> 3;
          sVar27 = (short)((long)uVar24 >> 0x33);
          sVar28 = (short)uVar29 >> 3;
          sVar30 = (short)((ulong)uVar29 >> 0x10) >> 3;
          sVar31 = (short)((ulong)uVar29 >> 0x20) >> 3;
          sVar32 = (short)((long)uVar29 >> 0x33);
          iVar3 = iVar3 + (int)sVar1 * (int)sVar1;
          iVar17 = iVar17 + (int)sVar25 * (int)sVar25;
          iVar18 = iVar18 + (int)sVar26 * (int)sVar26;
          iVar19 = iVar19 + (int)sVar27 * (int)sVar27;
          iVar20 = iVar20 + (int)sVar28 * (int)sVar28;
          iVar21 = iVar21 + (int)sVar30 * (int)sVar30;
          iVar22 = iVar22 + (int)sVar31 * (int)sVar31;
          iVar23 = iVar23 + (int)sVar32 * (int)sVar32;
        } while (uVar6 != 0);
        iVar3 = iVar20 + iVar3 + iVar21 + iVar17 + iVar22 + iVar18 + iVar23 + iVar19;
        if (uVar9 != uVar14) goto LAB_00f08984;
      }
      uVar10 = uVar10 + iVar3;
      if (0x7ffffffe < uVar10) {
        uVar10 = 0x7fffffff;
      }
      uVar9 = uVar13;
      if (uVar13 < 2) {
        uVar9 = 1;
      }
      if (uVar9 < 8) {
        uVar14 = 0;
        iVar3 = 0;
LAB_00f08a44:
        do {
          iVar2 = (int)uVar14;
          uVar14 = uVar14 + 1;
          iVar3 = iVar3 + ((int)psVar15[(int)(iVar4 + uVar11 * 2 + iVar2)] >> 3) *
                          ((int)psVar15[(int)(iVar4 + uVar11 * 2 + iVar2)] >> 3);
        } while (uVar14 < uVar13);
      }
      else {
        uVar6 = uVar13;
        if (uVar13 < 2) {
          uVar6 = 1;
        }
        iVar2 = iVar4 + uVar11 * 2;
        iVar3 = 0;
        uVar14 = 0;
        if ((iVar2 + (int)(uVar6 - 1) < iVar2) || (uVar6 - 1 >> 0x20 != 0)) goto LAB_00f08a44;
        uVar14 = uVar9 & 0x3ffffff8;
        iVar3 = 0;
        iVar17 = 0;
        iVar18 = 0;
        iVar19 = 0;
        iVar20 = 0;
        iVar21 = 0;
        iVar22 = 0;
        iVar23 = 0;
        uVar6 = uVar14;
        do {
          uVar24 = *(undefined8 *)(psVar15 + iVar2);
          uVar29 = *(undefined8 *)(psVar15 + iVar2 + 4);
          uVar6 = uVar6 - 8;
          iVar2 = iVar2 + 8;
          sVar1 = (short)uVar24 >> 3;
          sVar25 = (short)((ulong)uVar24 >> 0x10) >> 3;
          sVar26 = (short)((ulong)uVar24 >> 0x20) >> 3;
          sVar27 = (short)((long)uVar24 >> 0x33);
          sVar28 = (short)uVar29 >> 3;
          sVar30 = (short)((ulong)uVar29 >> 0x10) >> 3;
          sVar31 = (short)((ulong)uVar29 >> 0x20) >> 3;
          sVar32 = (short)((long)uVar29 >> 0x33);
          iVar3 = iVar3 + (int)sVar1 * (int)sVar1;
          iVar17 = iVar17 + (int)sVar25 * (int)sVar25;
          iVar18 = iVar18 + (int)sVar26 * (int)sVar26;
          iVar19 = iVar19 + (int)sVar27 * (int)sVar27;
          iVar20 = iVar20 + (int)sVar28 * (int)sVar28;
          iVar21 = iVar21 + (int)sVar30 * (int)sVar30;
          iVar22 = iVar22 + (int)sVar31 * (int)sVar31;
          iVar23 = iVar23 + (int)sVar32 * (int)sVar32;
        } while (uVar6 != 0);
        iVar3 = iVar20 + iVar3 + iVar21 + iVar17 + iVar22 + iVar18 + iVar23 + iVar19;
        if (uVar9 != uVar14) goto LAB_00f08a44;
      }
      uVar10 = uVar10 + iVar3;
      if (0x7ffffffe < uVar10) {
        uVar10 = 0x7fffffff;
      }
      uVar9 = uVar13;
      if (uVar13 < 2) {
        uVar9 = 1;
      }
      if (uVar9 < 8) {
        uVar14 = 0;
        uVar16 = 0;
LAB_00f08b0c:
        do {
          iVar2 = (int)uVar14;
          uVar14 = uVar14 + 1;
          uVar16 = uVar16 + ((int)psVar15[(int)(iVar4 + uVar11 * 3 + iVar2)] >> 3) *
                            ((int)psVar15[(int)(iVar4 + uVar11 * 3 + iVar2)] >> 3);
        } while (uVar14 < uVar13);
      }
      else {
        uVar6 = uVar13;
        if (uVar13 < 2) {
          uVar6 = 1;
        }
        iVar2 = iVar4 + uVar11 * 3;
        uVar16 = 0;
        uVar14 = 0;
        if ((iVar2 + (int)(uVar6 - 1) < iVar2) || (uVar6 - 1 >> 0x20 != 0)) goto LAB_00f08b0c;
        uVar14 = uVar9 & 0x3ffffff8;
        iVar3 = 0;
        iVar17 = 0;
        iVar18 = 0;
        iVar19 = 0;
        iVar2 = iVar4 + uVar11 * 3;
        iVar20 = 0;
        iVar21 = 0;
        iVar22 = 0;
        iVar23 = 0;
        uVar6 = uVar14;
        do {
          uVar24 = *(undefined8 *)(psVar15 + iVar2);
          uVar29 = *(undefined8 *)(psVar15 + iVar2 + 4);
          uVar6 = uVar6 - 8;
          iVar2 = iVar2 + 8;
          sVar1 = (short)uVar24 >> 3;
          sVar25 = (short)((ulong)uVar24 >> 0x10) >> 3;
          sVar26 = (short)((ulong)uVar24 >> 0x20) >> 3;
          sVar27 = (short)((long)uVar24 >> 0x33);
          sVar28 = (short)uVar29 >> 3;
          sVar30 = (short)((ulong)uVar29 >> 0x10) >> 3;
          sVar31 = (short)((ulong)uVar29 >> 0x20) >> 3;
          sVar32 = (short)((long)uVar29 >> 0x33);
          iVar3 = iVar3 + (int)sVar1 * (int)sVar1;
          iVar17 = iVar17 + (int)sVar25 * (int)sVar25;
          iVar18 = iVar18 + (int)sVar26 * (int)sVar26;
          iVar19 = iVar19 + (int)sVar27 * (int)sVar27;
          iVar20 = iVar20 + (int)sVar28 * (int)sVar28;
          iVar21 = iVar21 + (int)sVar30 * (int)sVar30;
          iVar22 = iVar22 + (int)sVar31 * (int)sVar31;
          iVar23 = iVar23 + (int)sVar32 * (int)sVar32;
        } while (uVar6 != 0);
        uVar16 = iVar20 + iVar3 + iVar21 + iVar17 + iVar22 + iVar18 + iVar23 + iVar19;
        if (uVar9 != uVar14) goto LAB_00f08b0c;
      }
      uVar10 = uVar10 + (uVar16 >> 1);
    }
    if (0x7ffffffe < uVar10) {
      uVar10 = 0x7fffffff;
    }
    local_70[lVar8] = uVar10;
    lVar8 = lVar8 + 1;
    *puVar12 = uVar16;
    if (lVar8 == 4) {
      iVar4 = *(int *)(param_1 + 0x90);
      if (iVar4 < 1000) {
        iVar3 = (iVar4 >> 4) + 1;
        iVar2 = 0;
        if (iVar3 != 0) {
          iVar2 = 0x7fff / iVar3;
        }
        *(int *)(param_1 + 0x90) = iVar4 + 1;
      }
      else {
        iVar2 = 0;
      }
      iVar4 = *(int *)(param_1 + 0x60);
      local_94 = local_70[0];
      uVar10 = *(int *)(param_1 + 0x80) + local_70[0];
      if (0x7ffffffe < uVar10) {
        uVar10 = 0x7fffffff;
      }
      uVar11 = 0;
      if (uVar10 != 0) {
        uVar11 = 0x7fffffff / uVar10;
      }
      if (iVar4 * 8 < (int)uVar10) {
        iVar4 = 0x80;
      }
      else if ((int)uVar10 < iVar4) {
        iVar4 = 0x400;
      }
      else {
        iVar4 = (int)((long)((long)iVar4 * (ulong)uVar11 * 0x10000) >> 0x25);
      }
      if (iVar4 <= iVar2) {
        iVar4 = iVar2;
      }
      iVar4 = *(int *)(param_1 + 0x70) +
              (int)((ulong)((long)(short)iVar4 * (long)(int)(uVar11 - *(int *)(param_1 + 0x70))) >>
                   0x10);
      *(int *)(param_1 + 0x70) = iVar4;
      iVar3 = 0;
      if (iVar4 != 0) {
        iVar3 = 0x7fffffff / iVar4;
      }
      if (0xfffffe < iVar3) {
        iVar3 = 0xffffff;
      }
      *(int *)(param_1 + 0x60) = iVar3;
      iVar4 = *(int *)(param_1 + 100);
      local_a4 = local_70[1];
      local_70[1] = *(int *)(param_1 + 0x84) + local_70[1];
      if (0x7ffffffe < local_70[1]) {
        local_70[1] = 0x7fffffff;
      }
      uVar10 = 0;
      if (local_70[1] != 0) {
        uVar10 = 0x7fffffff / local_70[1];
      }
      if (iVar4 * 8 < (int)local_70[1]) {
        iVar4 = 0x80;
      }
      else if ((int)local_70[1] < iVar4) {
        iVar4 = 0x400;
      }
      else {
        iVar4 = (int)((long)((long)iVar4 * (ulong)uVar10 * 0x10000) >> 0x25);
      }
      if (iVar4 <= iVar2) {
        iVar4 = iVar2;
      }
      iVar4 = *(int *)(param_1 + 0x74) +
              (int)((ulong)((long)(short)iVar4 * (long)(int)(uVar10 - *(int *)(param_1 + 0x74))) >>
                   0x10);
      *(int *)(param_1 + 0x74) = iVar4;
      iVar17 = 0;
      if (iVar4 != 0) {
        iVar17 = 0x7fffffff / iVar4;
      }
      if (0xfffffe < iVar17) {
        iVar17 = 0xffffff;
      }
      *(int *)(param_1 + 100) = iVar17;
      iVar4 = *(int *)(param_1 + 0x68);
      local_a8 = local_70[2];
      local_70[2] = *(int *)(param_1 + 0x88) + local_70[2];
      if (0x7ffffffe < local_70[2]) {
        local_70[2] = 0x7fffffff;
      }
      uVar10 = 0;
      if (local_70[2] != 0) {
        uVar10 = 0x7fffffff / local_70[2];
      }
      if (iVar4 * 8 < (int)local_70[2]) {
        iVar4 = 0x80;
      }
      else if ((int)local_70[2] < iVar4) {
        iVar4 = 0x400;
      }
      else {
        iVar4 = (int)((long)((long)iVar4 * (ulong)uVar10 * 0x10000) >> 0x25);
      }
      if (iVar4 <= iVar2) {
        iVar4 = iVar2;
      }
      iVar4 = *(int *)(param_1 + 0x78) +
              (int)((ulong)((long)(short)iVar4 * (long)(int)(uVar10 - *(int *)(param_1 + 0x78))) >>
                   0x10);
      *(int *)(param_1 + 0x78) = iVar4;
      iVar17 = 0;
      if (iVar4 != 0) {
        iVar17 = 0x7fffffff / iVar4;
      }
      if (0xfffffe < iVar17) {
        iVar17 = 0xffffff;
      }
      *(int *)(param_1 + 0x68) = iVar17;
      iVar4 = *(int *)(param_1 + 0x6c);
      local_a0 = (undefined1 *)asStack_b0;
      local_ac = local_70[3];
      local_70[3] = *(int *)(param_1 + 0x8c) + local_70[3];
      if (0x7ffffffe < local_70[3]) {
        local_70[3] = 0x7fffffff;
      }
      uVar10 = 0;
      if (local_70[3] != 0) {
        uVar10 = 0x7fffffff / local_70[3];
      }
      if (iVar4 * 8 < (int)local_70[3]) {
        iVar4 = 0x80;
      }
      else if ((int)local_70[3] < iVar4) {
        iVar4 = 0x400;
      }
      else {
        iVar4 = (int)((long)((long)iVar4 * (ulong)uVar10 * 0x10000) >> 0x25);
      }
      if (iVar4 <= iVar2) {
        iVar4 = iVar2;
      }
      iVar4 = *(int *)(param_1 + 0x7c) +
              (int)((ulong)((long)(short)iVar4 * (long)(int)(uVar10 - *(int *)(param_1 + 0x7c))) >>
                   0x10);
      *(int *)(param_1 + 0x7c) = iVar4;
      iVar2 = 0;
      if (iVar4 != 0) {
        iVar2 = 0x7fffffff / iVar4;
      }
      if (0xfffffe < iVar2) {
        iVar2 = 0xffffff;
      }
      *(int *)(param_1 + 0x6c) = iVar2;
      lVar8 = 0;
      iVar4 = 0;
      iVar2 = 0;
      uVar10 = local_70[0] - iVar3;
      if (0 < (int)uVar10) goto LAB_00f08de8;
      while (*(undefined4 *)((long)local_80 + lVar8) = 0x100, lVar8 != 0xc) {
        while( true ) {
          local_70[0] = *(uint *)((long)local_70 + lVar8 + 4);
          iVar3 = *(int *)(param_1 + 100 + lVar8);
          lVar8 = lVar8 + 4;
          uVar10 = local_70[0] - iVar3;
          if ((int)uVar10 < 1) break;
LAB_00f08de8:
          uVar11 = local_70[0] << 8;
          if (0x7fffff < local_70[0]) {
            uVar11 = local_70[0];
            iVar3 = iVar3 >> 8;
          }
          iVar17 = 0;
          if (iVar3 + 1 != 0) {
            iVar17 = (int)uVar11 / (iVar3 + 1);
          }
          *(int *)((long)local_80 + lVar8) = iVar17;
          sVar1 = FUN_00eedbe8();
          sVar1 = sVar1 + -0x400;
          iVar2 = iVar2 + (int)sVar1 * (int)sVar1;
          if ((int)uVar10 < 0x100000) {
            uVar9 = LZCOUNT(uVar10);
            uVar11 = 0x18 - (int)uVar9;
            if (uVar11 != 0) {
              if ((int)uVar11 < 0) {
                uVar10 = uVar10 >> (ulong)(uVar11 & 0x1f) | uVar10 << (ulong)(-uVar11 & 0x1f);
              }
              else {
                uVar10 = uVar10 >> (uVar11 & 0x1f) | uVar10 << 0x20 - (uVar11 & 0x1f);
              }
            }
            uVar11 = 0xb486;
            if ((uVar9 & 1) != 0) {
              uVar11 = 0x8000;
            }
            uVar11 = uVar11 >> (uVar9 >> 1);
            sVar1 = (short)((ulong)((long)sVar1 *
                                   (long)(int)((uVar11 + (int)(((ulong)(uVar10 & 0x7f) *
                                                                0xd5000000000000 >> 0x30) *
                                                               (long)(int)uVar11 >> 0x10)) * 0x40))
                           >> 0x10);
          }
          iVar4 = iVar4 + (int)((ulong)((long)sVar1 * (long)*(int *)((long)&DAT_002cf190 + lVar8))
                               >> 0x10);
          if (lVar8 == 0xc) goto LAB_00f08ec8;
        }
      }
LAB_00f08ec8:
      iVar3 = iVar2 + 3;
      if (-1 < iVar2) {
        iVar3 = iVar2;
      }
      if (iVar2 < 4) {
        iVar2 = -0x80;
      }
      else {
        uVar10 = iVar3 >> 2;
        uVar9 = LZCOUNT(uVar10);
        uVar11 = 0x18 - (int)uVar9;
        if (uVar11 != 0) {
          if ((int)uVar11 < 0) {
            uVar10 = uVar10 >> (ulong)(uVar11 & 0x1f) | uVar10 << (ulong)(-uVar11 & 0x1f);
          }
          else {
            uVar10 = uVar10 >> (uVar11 & 0x1f) | uVar10 << 0x20 - (uVar11 & 0x1f);
          }
        }
        uVar11 = 0xb486;
        if ((uVar9 & 1) != 0) {
          uVar11 = 0x8000;
        }
        uVar11 = uVar11 >> (uVar9 >> 1);
        iVar2 = (int)((ulong)(((long)((ulong)(uVar11 + (int)(((ulong)(uVar10 & 0x7f) *
                                                              0xd5000000000000 >> 0x30) *
                                                             (long)(int)uVar11 >> 0x10)) *
                                     0x3000000000000) >> 0x30) * 45000) >> 0x10) + -0x80;
      }
      iVar2 = FUN_00f09290(iVar2);
      iVar3 = FUN_00f09290(iVar4);
      iVar4 = (local_a8 - *(int *)(param_1 + 0x68) >> 4) * 3 +
              (local_a4 - *(int *)(param_1 + 100) >> 4) * 2 +
              ((int)(local_94 - *(int *)(param_1 + 0x60)) >> 4) +
              (local_ac - *(int *)(param_1 + 0x6c) >> 4) * 4 >>
              (*(int *)(param_1 + 0x11e8) == *(int *)(param_1 + 0x11e0) * 0x14);
      *(int *)(param_1 + 0x1278) = iVar3 * 2 + -0x8000;
      if (iVar4 < 1) {
        iVar2 = iVar2 >> 1;
      }
      else if (iVar4 < 0x4000) {
        uVar10 = iVar4 * 0x10000;
        if ((int)uVar10 < 1) {
          lVar8 = 0x8000;
        }
        else {
          uVar9 = LZCOUNT(uVar10);
          uVar11 = 0x18 - (int)uVar9;
          if (uVar11 != 0) {
            if ((int)uVar11 < 0) {
              uVar10 = uVar10 >> (ulong)(uVar11 & 0x1f) | uVar10 << (ulong)(-uVar11 & 0x1f);
            }
            else {
              uVar10 = uVar10 >> (uVar11 & 0x1f) | uVar10 << 0x20 - (uVar11 & 0x1f);
            }
          }
          uVar11 = 0xb486;
          if ((uVar9 & 1) != 0) {
            uVar11 = 0x8000;
          }
          uVar11 = uVar11 >> (uVar9 >> 1);
          lVar8 = (long)(int)(uVar11 + (int)(((ulong)(uVar10 & 0x7f) * 0xd5000000000000 >> 0x30) *
                                             (long)(int)uVar11 >> 0x10) + 0x8000);
        }
        iVar2 = (int)((ulong)(lVar8 * (short)iVar2) >> 0x10);
      }
      iVar4 = iVar2 >> 7;
      if (0xfe < iVar4) {
        iVar4 = 0xff;
      }
      *(int *)(param_1 + 0x11b4) = iVar4;
      lVar8 = (long)(short)((iVar2 * (short)iVar2 >> 0x14) >>
                           (*(int *)(param_1 + 0x11e8) == *(int *)(param_1 + 0x11e0) * 10));
      *(int *)(param_1 + 0x4c) =
           *(int *)(param_1 + 0x4c) +
           (int)((ulong)(lVar8 * ((long)local_80[0] - (long)*(int *)(param_1 + 0x4c))) >> 0x10);
      iVar4 = FUN_00eedbe8();
      uVar5 = FUN_00f09290(iVar4 * 3 + -0x1400 >> 4);
      *(undefined4 *)(param_1 + 0x1268) = uVar5;
      *(int *)(param_1 + 0x50) =
           *(int *)(param_1 + 0x50) +
           (int)((ulong)(lVar8 * ((long)local_80[1] - (long)*(int *)(param_1 + 0x50))) >> 0x10);
      iVar4 = FUN_00eedbe8();
      uVar5 = FUN_00f09290(iVar4 * 3 + -0x1400 >> 4);
      *(undefined4 *)(param_1 + 0x126c) = uVar5;
      *(int *)(param_1 + 0x54) =
           *(int *)(param_1 + 0x54) +
           (int)((ulong)(lVar8 * ((long)local_80[2] - (long)*(int *)(param_1 + 0x54))) >> 0x10);
      iVar4 = FUN_00eedbe8();
      uVar5 = FUN_00f09290(iVar4 * 3 + -0x1400 >> 4);
      *(undefined4 *)(param_1 + 0x1270) = uVar5;
      *(int *)(param_1 + 0x58) =
           *(int *)(param_1 + 0x58) +
           (int)((ulong)(lVar8 * ((long)local_80[3] - (long)*(int *)(param_1 + 0x58))) >> 0x10);
      iVar4 = FUN_00eedbe8();
      uVar5 = FUN_00f09290(iVar4 * 3 + -0x1400 >> 4);
      *(undefined4 *)(param_1 + 0x1274) = uVar5;
      return 0;
    }
  } while( true );
}

