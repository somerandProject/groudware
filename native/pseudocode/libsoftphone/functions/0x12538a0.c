// rea decompile_all
// name: FUN_012538a0
// address: 0x12538a0
// body: available
// range: 0x12538a0-0x1253ecf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_012538a0(short *param_1,ushort *param_2,long param_3,int *param_4)

{
  undefined *puVar1;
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
  short sVar18;
  short sVar19;
  int iVar20;
  int iVar21;
  uint uVar22;
  ulong uVar23;
  uint uVar24;
  long lVar25;
  long lVar26;
  
  lVar26 = param_3;
  if (param_3 < 0) {
    lVar26 = param_3 + 1;
  }
  if (1 < param_3) {
    lVar26 = lVar26 >> 1;
    do {
      iVar2 = param_4[0x12];
      iVar9 = param_4[0x13];
      iVar20 = param_4[0x10];
      iVar10 = param_4[0x11];
      iVar3 = param_4[0x14];
      iVar11 = param_4[0x15];
      iVar21 = param_4[0xe];
      iVar12 = param_4[0xf];
      param_4[0x13] = iVar10;
      param_4[0x14] = iVar2;
      iVar4 = param_4[0xc];
      iVar13 = param_4[0xd];
      param_4[0x16] = iVar3;
      param_4[0x17] = iVar11;
      iVar5 = param_4[10];
      iVar14 = param_4[0xb];
      param_4[0x11] = iVar12;
      param_4[0x12] = iVar20;
      param_4[0xc] = iVar5;
      iVar6 = param_4[8];
      iVar15 = param_4[9];
      param_4[0xf] = iVar13;
      param_4[0x10] = iVar21;
      iVar7 = param_4[6];
      iVar16 = param_4[7];
      param_4[0xd] = iVar14;
      param_4[0xe] = iVar4;
      iVar8 = param_4[4];
      iVar17 = param_4[5];
      param_4[0x15] = iVar9;
      param_4[0xb] = iVar15;
      param_4[9] = iVar16;
      param_4[10] = iVar6;
      sVar18 = *param_1;
      sVar19 = param_1[1];
      param_4[7] = iVar17;
      param_4[8] = iVar7;
      param_4[5] = param_4[3];
      param_4[6] = iVar8;
      iVar9 = iVar11 * 3 + iVar10 * 0xc + iVar12 * 0x20 + iVar13 * -0xd2 + iVar14 * 0x3b7 +
              iVar15 * 0xf24 + iVar16 * -0x325 + iVar17 * 0x16a + param_4[3] * -0x9c +
              param_4[1] * 0x35 + (iVar9 + sVar18) * -0xb;
      param_4[3] = param_4[1];
      param_4[4] = param_4[2];
      iVar2 = iVar2 * 0x35 + iVar20 * -0x9c + iVar21 * 0x16a + iVar4 * -0x325 + iVar5 * 0xf24 +
              iVar6 * 0x3b7 + iVar7 * -0xd2 + iVar8 * 0x20 + param_4[2] * 0xc +
              (*param_4 + iVar3) * -0xb + sVar19 * 3;
      param_4[1] = (int)sVar18;
      param_4[2] = *param_4;
      *param_4 = (int)sVar19;
      iVar20 = param_4[0x31];
      uVar24 = (iVar2 + iVar9 >> 0xd) - param_4[0x30];
      if ((int)uVar24 < -0x7fff) {
        uVar24 = 0xffff8000;
      }
      if (0x7ffe < (int)uVar24) {
        uVar24 = 0x7fff;
      }
      uVar22 = uVar24 ^ (int)uVar24 >> 0x1f;
      if ((int)uVar22 < iVar20 * 0x23 >> 0xc) {
        lVar25 = 1;
      }
      else if ((int)uVar22 < iVar20 * 0x48 >> 0xc) {
        lVar25 = 2;
      }
      else if ((int)uVar22 < iVar20 * 0x6e >> 0xc) {
        lVar25 = 3;
      }
      else if ((int)uVar22 < iVar20 * 0x96 >> 0xc) {
        lVar25 = 4;
      }
      else if ((int)uVar22 < iVar20 * 0xbe >> 0xc) {
        lVar25 = 5;
      }
      else if ((int)uVar22 < iVar20 * 0xe9 >> 0xc) {
        lVar25 = 6;
      }
      else if ((int)uVar22 < iVar20 * 0x114 >> 0xc) {
        lVar25 = 7;
      }
      else if ((int)uVar22 < iVar20 * 0x143 >> 0xc) {
        lVar25 = 8;
      }
      else if ((int)uVar22 < iVar20 * 0x172 >> 0xc) {
        lVar25 = 9;
      }
      else if ((int)uVar22 < iVar20 * 0x1a6 >> 0xc) {
        lVar25 = 10;
      }
      else if ((int)uVar22 < iVar20 * 0x1d9 >> 0xc) {
        lVar25 = 0xb;
      }
      else if ((int)uVar22 < iVar20 * 0x212 >> 0xc) {
        lVar25 = 0xc;
      }
      else if ((int)uVar22 < iVar20 * 0x24b >> 0xc) {
        lVar25 = 0xd;
      }
      else if ((int)uVar22 < iVar20 * 0x28a >> 0xc) {
        lVar25 = 0xe;
      }
      else if ((int)uVar22 < iVar20 * 0x2ca >> 0xc) {
        lVar25 = 0xf;
      }
      else if ((int)uVar22 < iVar20 * 0x312 >> 0xc) {
        lVar25 = 0x10;
      }
      else if ((int)uVar22 < iVar20 * 0x35a >> 0xc) {
        lVar25 = 0x11;
      }
      else if ((int)uVar22 < iVar20 * 0x3ac >> 0xc) {
        lVar25 = 0x12;
      }
      else if ((int)uVar22 < iVar20 * 0x3ff >> 0xc) {
        lVar25 = 0x13;
      }
      else if ((int)uVar22 < iVar20 * 0x461 >> 0xc) {
        lVar25 = 0x14;
      }
      else if ((int)uVar22 < iVar20 * 0x4c3 >> 0xc) {
        lVar25 = 0x15;
      }
      else if ((int)uVar22 < iVar20 * 0x53b >> 0xc) {
        lVar25 = 0x16;
      }
      else if ((int)uVar22 < iVar20 * 0x5b2 >> 0xc) {
        lVar25 = 0x17;
      }
      else if ((int)uVar22 < iVar20 * 0x64c >> 0xc) {
        lVar25 = 0x18;
      }
      else if ((int)uVar22 < iVar20 * 0x6e5 >> 0xc) {
        lVar25 = 0x19;
      }
      else if ((int)uVar22 < iVar20 * 0x7bc >> 0xc) {
        lVar25 = 0x1a;
      }
      else if ((int)uVar22 < iVar20 * 0x893 >> 0xc) {
        lVar25 = 0x1b;
      }
      else if ((int)uVar22 < iVar20 * 0x9fd >> 0xc) {
        lVar25 = 0x1c;
      }
      else {
        lVar25 = 0x1d;
        if (iVar20 * 0xb67 >> 0xc <= (int)uVar22) {
          lVar25 = 0x1e;
        }
      }
      puVar1 = &UNK_00333ce8;
      if (-1 < (int)uVar24) {
        puVar1 = &UNK_00333d68;
      }
      iVar3 = *(int *)(puVar1 + lVar25 * 4);
      uVar24 = iVar3 >> 2;
      uVar23 = -(ulong)(uVar24 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar24 << 2;
      uVar24 = *(int *)(&DAT_002d143c + (long)*(int *)(&DAT_00333e28 + uVar23) * 4) +
               (param_4[0x35] * 0x7f >> 7);
      param_4[0x35] = uVar24;
      if ((int)uVar24 < 0) {
        uVar24 = 0;
        uVar22 = 0;
        param_4[0x35] = 0;
LAB_01253dc8:
        iVar21 = (int)(&DAT_00333e68)[uVar22] >> (8 - uVar24 & 0x1f);
      }
      else {
        if (uVar24 < 0x4801) {
          uVar22 = uVar24 >> 6 & 0x1f;
          if (uVar24 != 0x4800) {
            uVar24 = uVar24 >> 0xb;
            goto LAB_01253dc8;
          }
        }
        else {
          uVar22 = 0;
          param_4[0x35] = 0x4800;
        }
        iVar21 = (&DAT_00333e68)[uVar22] << 1;
      }
      iVar4 = *(int *)(&DAT_00333de8 + uVar23);
      param_4[0x31] = iVar21 << 2;
      iVar21 = FUN_012533d0(iVar4 * iVar20 >> 0xf,param_4);
      iVar20 = param_4[0x33];
      param_4[0x30] = iVar21;
      uVar24 = (iVar2 - iVar9 >> 0xd) - param_4[0x32];
      lVar25 = 4;
      if (iVar20 * 0x234 >> 0xc <= (int)(uVar24 ^ (int)uVar24 >> 0x1f)) {
        lVar25 = 8;
      }
      puVar1 = &UNK_00333ee8;
      if (-1 < (int)uVar24) {
        puVar1 = &UNK_00333ef4;
      }
      iVar2 = *(int *)(puVar1 + lVar25);
      lVar25 = (long)iVar2 * 4;
      uVar24 = *(int *)(&DAT_00333f00 + (long)*(int *)(&DAT_002cedd0 + lVar25) * 4) +
               (param_4[0x34] * 0x7f >> 7);
      param_4[0x34] = uVar24;
      if ((int)uVar24 < 0) {
        uVar24 = 0;
        uVar23 = 0;
        param_4[0x34] = 0;
LAB_01253900:
        iVar21 = (int)(&DAT_00333e68)[uVar23] >> (10 - uVar24 & 0x1f);
      }
      else {
        if (uVar24 < 0x5801) {
          uVar23 = (ulong)(uVar24 >> 6 & 0x1f);
          if (uVar24 != 0x5800) {
            uVar24 = uVar24 >> 0xb;
            goto LAB_01253900;
          }
        }
        else {
          uVar23 = 0;
          param_4[0x34] = 0x5800;
        }
        iVar21 = (&DAT_00333e68)[uVar23] << 1;
      }
      iVar4 = *(int *)(&DAT_002cfac0 + lVar25);
      param_4[0x33] = iVar21 << 2;
      iVar20 = FUN_01253630(iVar4 * iVar20 >> 0xf,param_4);
      lVar26 = lVar26 + -1;
      param_1 = param_1 + 2;
      param_4[0x32] = iVar20;
      *param_2 = (short)iVar3 + (short)iVar2 * 0x40 & 0xff;
      param_2 = param_2 + 1;
    } while (lVar26 != 0);
  }
  return;
}

