// rea decompile_all
// name: FUN_0104dc18
// address: 0x104dc18
// body: available
// range: 0x104dc18-0x104dfaf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0104dc18(long param_1,long *param_2,ulong param_3)

{
  byte *pbVar1;
  uint uVar2;
  byte bVar3;
  byte bVar4;
  int iVar5;
  ulong uVar6;
  uint uVar7;
  uint uVar8;
  ulong uVar9;
  uint uVar10;
  long lVar11;
  byte *pbVar12;
  long lVar13;
  int iVar14;
  long lVar15;
  
  iVar5 = (int)param_2[1] * 3;
  iVar14 = iVar5 + 3;
  if (-1 < iVar5) {
    iVar14 = iVar5;
  }
  FUN_0121cf3c(param_1,*(int *)(param_1 + 8) + (iVar14 >> 2));
  uVar2 = *(uint *)(param_2 + 1);
  if (uVar2 == 0) {
    iVar14 = 0;
  }
  else {
    uVar6 = 0;
    do {
      uVar7 = (uint)*(byte *)(*param_2 + uVar6);
      if ((uVar7 != 0x20 && 3 < uVar7 - 9) && (uVar7 == 0x20 || uVar7 - 9 != 4)) goto LAB_0104dc98;
      uVar6 = uVar6 + 1;
    } while (uVar2 != uVar6);
    uVar6 = (ulong)uVar2;
LAB_0104dc98:
    iVar14 = uVar2 - (int)uVar6;
    if (iVar14 == 0) {
      iVar14 = 0;
    }
    else {
      param_3 = param_3 & 0xffffffff;
      iVar5 = 0;
      pbVar12 = (byte *)(*param_2 + (long)(int)uVar6);
      do {
        uVar7 = iVar14 - 1;
        if (uVar7 == 0) {
          uVar6 = 0;
        }
        else {
          uVar9 = 0;
          do {
            uVar8 = (uint)pbVar12[uVar9 + 1];
            uVar6 = uVar9;
            if ((uVar8 != 0x20 && 3 < uVar8 - 9) && (uVar8 == 0x20 || uVar8 - 9 != 4)) break;
            uVar9 = uVar9 + 1;
            uVar6 = (ulong)uVar7;
          } while (uVar7 != uVar9);
        }
        if ((char)*pbVar12 < '\0') {
          return iVar5;
        }
        iVar14 = uVar7 - (int)uVar6;
        if (iVar14 == 0) {
          return iVar5;
        }
        if (0x3f < (byte)(&UNK_0030265e)[(ulong)*pbVar12 + param_3 * 0x80]) {
          return iVar5;
        }
        lVar13 = (long)(int)uVar6;
        uVar7 = iVar14 - 1;
        pbVar1 = pbVar12 + lVar13 + 1;
        if (uVar7 == 0) {
          uVar6 = 0;
        }
        else {
          uVar9 = 0;
          do {
            uVar8 = (uint)pbVar1[uVar9 + 1];
            uVar6 = uVar9;
            if ((uVar8 != 0x20 && 3 < uVar8 - 9) && (uVar8 == 0x20 || uVar8 - 9 != 4)) break;
            uVar9 = uVar9 + 1;
            uVar6 = (ulong)uVar7;
          } while (uVar7 != uVar9);
        }
        if ((char)*pbVar1 < '\0') {
          return iVar5;
        }
        if (0x3f < (byte)(&UNK_0030265e)[(ulong)*pbVar1 + param_3 * 0x80]) {
          return iVar5;
        }
        iVar14 = uVar7 - (int)uVar6;
        uVar7 = (uint)(byte)(&UNK_0030265e)[(ulong)*pbVar1 + param_3 * 0x80] << 6 |
                (uint)(byte)(&UNK_0030265e)[(ulong)*pbVar12 + param_3 * 0x80] << 0xc;
        if (iVar14 == 0) {
          FUN_0121d138(param_1,uVar7 >> 10,1);
          iVar14 = 0;
          break;
        }
        lVar15 = (long)(int)uVar6;
        uVar8 = iVar14 - 1;
        if (uVar8 == 0) {
          uVar6 = 0;
        }
        else {
          uVar6 = 0;
          do {
            uVar10 = (uint)pbVar12[uVar6 + lVar13 + lVar15 + 3];
            if ((uVar10 != 0x20 && 3 < uVar10 - 9) && (uVar10 == 0x20 || uVar10 - 9 != 4))
            goto LAB_0104ddf4;
            uVar6 = uVar6 + 1;
          } while (uVar8 != uVar6);
          uVar6 = (ulong)uVar8;
        }
LAB_0104ddf4:
        lVar11 = (long)(int)uVar6;
        iVar14 = uVar8 - (int)uVar6;
        bVar3 = pbVar1[lVar15 + 1];
        pbVar1 = pbVar1 + lVar15 + 1 + lVar11 + 1;
        if (bVar3 == 0x3d) {
          FUN_0121d138(param_1,uVar7 >> 10,1);
          if ((iVar14 != 0) && (*pbVar1 == 0x3d)) {
            uVar7 = iVar14 - 1;
            if (uVar7 != 0) {
              uVar6 = 0;
              goto LAB_0104df5c;
            }
            uVar6 = 0;
            goto LAB_0104df88;
          }
          break;
        }
        if ((char)bVar3 < '\0') {
          return iVar5;
        }
        bVar3 = (&UNK_0030265e)[(ulong)bVar3 + param_3 * 0x80];
        if (0x3f < bVar3) {
          return iVar5;
        }
        if (iVar14 == 0) {
LAB_0104dee4:
          FUN_0121d138(param_1,uVar7 >> 10,1);
          FUN_0121d138(param_1,(uVar7 | bVar3) >> 2,1);
          break;
        }
        uVar8 = iVar14 - 1;
        if (uVar8 == 0) {
          uVar6 = 0;
        }
        else {
          uVar6 = 0;
          do {
            uVar10 = (uint)pbVar12[uVar6 + lVar13 + lVar11 + lVar15 + 4];
            if ((uVar10 != 0x20 && 3 < uVar10 - 9) && (uVar10 == 0x20 || uVar10 - 9 != 4))
            goto LAB_0104de74;
            uVar6 = uVar6 + 1;
          } while (uVar8 != uVar6);
          uVar6 = (ulong)uVar8;
        }
LAB_0104de74:
        bVar4 = *pbVar1;
        iVar14 = uVar8 - (int)uVar6;
        if (bVar4 == 0x3d) goto LAB_0104dee4;
        if ((char)bVar4 < '\0') {
          return iVar5;
        }
        bVar4 = (&UNK_0030265e)[(ulong)bVar4 + param_3 * 0x80];
        if (0x3f < bVar4) {
          return iVar5;
        }
        pbVar12 = pbVar1 + (long)(int)uVar6 + 1;
        FUN_0121d138(param_1,uVar7 >> 10,1);
        FUN_0121d138(param_1,(uVar7 | bVar3) >> 2,1);
        FUN_0121d138(param_1,(uint)bVar4 | (uint)bVar3 << 6,1);
        iVar5 = uVar2 - iVar14;
      } while (iVar14 != 0);
    }
  }
  goto LAB_0104df8c;
  while (uVar6 = uVar6 + 1, uVar7 != uVar6) {
LAB_0104df5c:
    uVar8 = (uint)pbVar12[uVar6 + lVar13 + lVar11 + lVar15 + 4];
    if ((uVar8 != 0x20 && 3 < uVar8 - 9) && (uVar8 == 0x20 || uVar8 - 9 != 4)) goto LAB_0104df88;
  }
  uVar6 = (ulong)uVar7;
LAB_0104df88:
  iVar14 = uVar7 - (int)uVar6;
LAB_0104df8c:
  return uVar2 - iVar14;
}

