// rea decompile_all
// name: FUN_012530b4
// address: 0x12530b4
// body: available
// range: 0x12530b4-0x12533cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_012530b4(ushort *param_1,undefined2 *param_2,long param_3,long param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  ushort uVar22;
  int iVar23;
  undefined4 uVar24;
  int iVar25;
  uint uVar26;
  ulong uVar27;
  long lVar28;
  uint uVar29;
  int iVar30;
  
  if (0 < param_3) {
    do {
      uVar22 = *param_1;
      uVar27 = (ulong)uVar22 & 0x3c;
      uVar26 = *(int *)(&DAT_002d143c + (long)*(int *)(&DAT_00333e28 + uVar27) * 4) +
               (*(int *)(param_4 + 0xd4) * 0x7f >> 7);
      iVar18 = *(int *)(param_4 + 0xc4);
      *(uint *)(param_4 + 0xd4) = uVar26;
      if ((int)uVar26 < 0) {
        uVar26 = 0;
        uVar29 = 0;
        *(undefined4 *)(param_4 + 0xd4) = 0;
LAB_012532bc:
        iVar30 = (int)(&DAT_00333e68)[uVar29] >> (8 - uVar26 & 0x1f);
      }
      else {
        if (uVar26 < 0x4801) {
          uVar29 = uVar26 >> 6 & 0x1f;
          if (uVar26 != 0x4800) {
            uVar26 = uVar26 >> 0xb;
            goto LAB_012532bc;
          }
        }
        else {
          uVar29 = 0;
          *(undefined4 *)(param_4 + 0xd4) = 0x4800;
        }
        iVar30 = (&DAT_00333e68)[uVar29] << 1;
      }
      iVar21 = *(int *)(&DAT_00333be8 + ((ulong)uVar22 & 0x3f) * 4);
      *(int *)(param_4 + 0xc4) = iVar30 << 2;
      iVar30 = *(int *)(param_4 + 0xc0) + (iVar18 * iVar21 >> 0xf);
      uVar24 = FUN_012533d0(*(int *)(&DAT_00333de8 + uVar27) * iVar18 >> 0xf,param_4);
      lVar28 = ((ulong)(uVar22 >> 6) & 3) * 4;
      iVar18 = *(int *)(&DAT_002cfac0 + lVar28);
      iVar25 = *(int *)(&DAT_00333f00 + (long)*(int *)(&DAT_002cedd0 + lVar28) * 4);
      *(undefined4 *)(param_4 + 0xc0) = uVar24;
      iVar21 = *(int *)(param_4 + 0xcc) * iVar18 >> 0xf;
      uVar26 = iVar25 + (*(int *)(param_4 + 0xd0) * 0x7f >> 7);
      iVar18 = iVar21 + *(int *)(param_4 + 200);
      *(uint *)(param_4 + 0xd0) = uVar26;
      if ((int)uVar26 < 0) {
        uVar26 = 0;
        uVar27 = 0;
        *(undefined4 *)(param_4 + 0xd0) = 0;
LAB_01253108:
        iVar25 = (int)(&DAT_00333e68)[uVar27] >> (10 - uVar26 & 0x1f);
      }
      else {
        if (uVar26 < 0x5801) {
          uVar27 = (ulong)(uVar26 >> 6 & 0x1f);
          if (uVar26 != 0x5800) {
            uVar26 = uVar26 >> 0xb;
            goto LAB_01253108;
          }
        }
        else {
          uVar27 = 0;
          *(undefined4 *)(param_4 + 0xd0) = 0x5800;
        }
        iVar25 = (&DAT_00333e68)[uVar27] << 1;
      }
      *(int *)(param_4 + 0xcc) = iVar25 << 2;
      uVar24 = FUN_01253630(iVar21,param_4);
      iVar21 = *(int *)(param_4 + 0x84);
      iVar8 = *(int *)(param_4 + 0x88);
      iVar23 = iVar30 - iVar18;
      *(undefined4 *)(param_4 + 200) = uVar24;
      iVar25 = *(int *)(param_4 + 0x7c);
      iVar9 = *(int *)(param_4 + 0x80);
      iVar1 = *(int *)(param_4 + 0xb4);
      iVar10 = *(int *)(param_4 + 0xb8);
      *(int *)(param_4 + 0x88) = iVar21;
      *(int *)(param_4 + 0x8c) = iVar8;
      iVar18 = iVar18 + iVar30;
      iVar30 = *(int *)(param_4 + 0xac);
      iVar11 = *(int *)(param_4 + 0xb0);
      *(int *)(param_4 + 0xb8) = iVar1;
      *(int *)(param_4 + 0xbc) = iVar10;
      *(int *)(param_4 + 0x80) = iVar25;
      *(int *)(param_4 + 0x84) = iVar9;
      iVar2 = *(int *)(param_4 + 0x74);
      iVar12 = *(int *)(param_4 + 0x78);
      iVar3 = *(int *)(param_4 + 0xa4);
      iVar13 = *(int *)(param_4 + 0xa8);
      *(int *)(param_4 + 0xb0) = iVar30;
      *(int *)(param_4 + 0xb4) = iVar11;
      *(int *)(param_4 + 0x78) = iVar2;
      *(int *)(param_4 + 0x7c) = iVar12;
      iVar4 = *(int *)(param_4 + 0x9c);
      iVar14 = *(int *)(param_4 + 0xa0);
      iVar5 = *(int *)(param_4 + 0x6c);
      iVar15 = *(int *)(param_4 + 0x70);
      *(int *)(param_4 + 0xa8) = iVar3;
      *(int *)(param_4 + 0xac) = iVar13;
      param_3 = param_3 + -1;
      *(int *)(param_4 + 0xa0) = iVar4;
      *(int *)(param_4 + 0xa4) = iVar14;
      *(int *)(param_4 + 0x70) = iVar5;
      *(int *)(param_4 + 0x74) = iVar15;
      iVar6 = *(int *)(param_4 + 0x94);
      iVar16 = *(int *)(param_4 + 0x98);
      iVar7 = *(int *)(param_4 + 100);
      iVar17 = *(int *)(param_4 + 0x68);
      iVar19 = *(int *)(param_4 + 0x90);
      iVar20 = *(int *)(param_4 + 0x60);
      *(int *)(param_4 + 0x98) = iVar6;
      *(int *)(param_4 + 0x9c) = iVar16;
      *(int *)(param_4 + 0x68) = iVar7;
      *(int *)(param_4 + 0x6c) = iVar17;
      *(int *)(param_4 + 0x60) = iVar23;
      *(int *)(param_4 + 100) = iVar20;
      *(int *)(param_4 + 0x90) = iVar18;
      *(int *)(param_4 + 0x94) = iVar19;
      *param_2 = (short)((uint)(iVar23 * 3 + iVar21 * 0x35 + iVar9 * -0x9c + iVar25 * 0x16a +
                                iVar12 * -0x325 + iVar2 * 0xf24 + iVar15 * 0x3b7 + iVar5 * -0xd2 +
                                iVar17 * 0x20 + iVar7 * 0xc + (iVar20 + iVar8) * -0xb) >> 0xc);
      param_2[1] = (short)((uint)(iVar10 * 3 + (iVar1 + iVar18) * -0xb + iVar11 * 0xc +
                                  iVar30 * 0x20 + iVar13 * -0xd2 + iVar3 * 0x3b7 + iVar14 * 0xf24 +
                                  iVar4 * -0x325 + iVar16 * 0x16a + iVar6 * -0x9c + iVar19 * 0x35)
                          >> 0xc);
      param_2 = param_2 + 2;
      param_1 = param_1 + 1;
    } while (param_3 != 0);
  }
  return;
}

