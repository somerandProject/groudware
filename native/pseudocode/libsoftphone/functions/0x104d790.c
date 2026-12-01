// rea decompile_all
// name: FUN_0104d790
// address: 0x104d790
// body: available
// range: 0x104d790-0x104dc17 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0104d790(long *param_1,long *param_2,ulong param_3)

{
  byte *pbVar1;
  uint uVar2;
  byte bVar3;
  byte bVar4;
  uint uVar5;
  int iVar6;
  byte *pbVar7;
  ulong uVar8;
  uint uVar9;
  uint uVar10;
  long lVar11;
  uint uVar12;
  long lVar13;
  ulong uVar14;
  uint uVar15;
  int iVar16;
  byte *pbVar17;
  
  iVar6 = (int)param_2[1] * 3;
  iVar16 = iVar6 + 3;
  if (-1 < iVar6) {
    iVar16 = iVar6;
  }
  FUN_0070e38c(param_1,(int)param_1[1] + (iVar16 >> 2));
  uVar2 = *(uint *)(param_2 + 1);
  if (uVar2 == 0) {
    iVar16 = 0;
  }
  else {
    uVar8 = 0;
    do {
      uVar9 = (uint)*(byte *)(*param_2 + uVar8);
      if ((uVar9 != 0x20 && 3 < uVar9 - 9) && (uVar9 == 0x20 || uVar9 - 9 != 4)) goto LAB_0104d810;
      uVar8 = uVar8 + 1;
    } while (uVar2 != uVar8);
    uVar8 = (ulong)uVar2;
LAB_0104d810:
    iVar16 = uVar2 - (int)uVar8;
    if (iVar16 != 0) {
      param_3 = param_3 & 0xffffffff;
      iVar6 = 0;
      pbVar7 = (byte *)(*param_2 + (long)(int)uVar8);
      do {
        uVar9 = iVar16 - 1;
        if (uVar9 == 0) {
          uVar8 = 0;
        }
        else {
          uVar14 = 0;
          do {
            uVar12 = (uint)pbVar7[uVar14 + 1];
            uVar8 = uVar14;
            if ((uVar12 != 0x20 && 3 < uVar12 - 9) && (uVar12 == 0x20 || uVar12 - 9 != 4)) break;
            uVar14 = uVar14 + 1;
            uVar8 = (ulong)uVar9;
          } while (uVar9 != uVar14);
        }
        if ((char)*pbVar7 < '\0') {
          return iVar6;
        }
        iVar16 = uVar9 - (int)uVar8;
        if (iVar16 == 0) {
          return iVar6;
        }
        if (0x3f < (byte)(&UNK_0030265e)[(ulong)*pbVar7 + param_3 * 0x80]) {
          return iVar6;
        }
        lVar11 = (long)(int)uVar8;
        uVar9 = iVar16 - 1;
        pbVar1 = pbVar7 + lVar11 + 1;
        if (uVar9 == 0) {
          uVar8 = 0;
        }
        else {
          uVar14 = 0;
          do {
            uVar12 = (uint)pbVar1[uVar14 + 1];
            uVar8 = uVar14;
            if ((uVar12 != 0x20 && 3 < uVar12 - 9) && (uVar12 == 0x20 || uVar12 - 9 != 4)) break;
            uVar14 = uVar14 + 1;
            uVar8 = (ulong)uVar9;
          } while (uVar9 != uVar14);
        }
        if ((char)*pbVar1 < '\0') {
          return iVar6;
        }
        if (0x3f < (byte)(&UNK_0030265e)[(ulong)*pbVar1 + param_3 * 0x80]) {
          return iVar6;
        }
        lVar13 = (long)(int)uVar8;
        iVar16 = uVar9 - (int)uVar8;
        pbVar17 = pbVar1 + lVar13 + 1;
        uVar9 = (uint)(byte)(&UNK_0030265e)[(ulong)*pbVar1 + param_3 * 0x80] << 6 |
                (uint)(byte)(&UNK_0030265e)[(ulong)*pbVar7 + param_3 * 0x80] << 0xc;
        if (iVar16 == 0) {
          iVar16 = 0;
LAB_0104db0c:
          iVar6 = (int)param_1[1];
          if (iVar6 == *(int *)((long)param_1 + 0xc)) {
            FUN_009e6924(param_1,(long)iVar6,0,uVar9 >> 10,1);
          }
          else {
            *(char *)(*param_1 + (long)iVar6) = (char)(uVar9 >> 10);
            *(int *)(param_1 + 1) = (int)param_1[1] + 1;
          }
          if ((iVar16 != 0) && (*pbVar17 == 0x3d)) {
            uVar9 = iVar16 - 1;
            if (uVar9 != 0) {
              uVar8 = 0;
              goto LAB_0104db6c;
            }
            uVar8 = 0;
            goto LAB_0104dbf0;
          }
          goto LAB_0104dbf4;
        }
        uVar12 = iVar16 - 1;
        if (uVar12 == 0) {
          uVar15 = 0;
        }
        else {
          uVar8 = 0;
          do {
            uVar15 = (uint)pbVar7[uVar8 + lVar11 + lVar13 + 3];
            if ((uVar15 != 0x20 && 3 < uVar15 - 9) && (uVar15 == 0x20 || uVar15 - 9 != 4)) {
              uVar15 = (uint)uVar8;
              break;
            }
            uVar8 = uVar8 + 1;
            uVar15 = uVar12;
          } while (uVar12 != uVar8);
        }
        bVar3 = *pbVar17;
        iVar16 = uVar12 - uVar15;
        pbVar17 = pbVar17 + (long)(int)uVar15 + 1;
        if (bVar3 == 0x3d) goto LAB_0104db0c;
        if ((char)bVar3 < '\0') {
          return iVar6;
        }
        bVar3 = (&UNK_0030265e)[(ulong)bVar3 + param_3 * 0x80];
        if (0x3f < bVar3) {
          return iVar6;
        }
        uVar12 = uVar9 | bVar3;
        if (iVar16 == 0) {
LAB_0104dadc:
          iVar6 = (int)param_1[1];
          if (iVar6 == *(int *)((long)param_1 + 0xc)) {
            FUN_009e6924(param_1,(long)iVar6,0,uVar9 >> 10,1);
            iVar6 = (int)param_1[1];
          }
          else {
            *(char *)(*param_1 + (long)iVar6) = (char)(uVar9 >> 10);
            iVar6 = (int)param_1[1] + 1;
            *(int *)(param_1 + 1) = iVar6;
          }
          if (iVar6 == *(int *)((long)param_1 + 0xc)) {
            FUN_009e6924(param_1,iVar6,0,uVar12 >> 2,1);
          }
          else {
            *(char *)(*param_1 + (long)iVar6) = (char)(uVar12 >> 2);
            *(int *)(param_1 + 1) = (int)param_1[1] + 1;
          }
          goto LAB_0104dbf4;
        }
        uVar5 = iVar16 - 1;
        if (uVar5 == 0) {
          uVar8 = 0;
        }
        else {
          uVar8 = 0;
          do {
            uVar10 = (uint)pbVar7[uVar8 + lVar11 + (int)uVar15 + lVar13 + 4];
            if ((uVar10 != 0x20 && 3 < uVar10 - 9) && (uVar10 == 0x20 || uVar10 - 9 != 4))
            goto LAB_0104d9f0;
            uVar8 = uVar8 + 1;
          } while (uVar5 != uVar8);
          uVar8 = (ulong)uVar5;
        }
LAB_0104d9f0:
        bVar4 = *pbVar17;
        iVar16 = uVar5 - (int)uVar8;
        if (bVar4 == 0x3d) goto LAB_0104dadc;
        if ((char)bVar4 < '\0') {
          return iVar6;
        }
        bVar4 = (&UNK_0030265e)[(ulong)bVar4 + param_3 * 0x80];
        if (0x3f < bVar4) {
          return iVar6;
        }
        iVar6 = (int)param_1[1];
        if (iVar6 == *(int *)((long)param_1 + 0xc)) {
          FUN_009e6924(param_1,(long)iVar6,0,uVar9 >> 10,1);
          iVar6 = (int)param_1[1];
        }
        else {
          *(char *)(*param_1 + (long)iVar6) = (char)(uVar9 >> 10);
          iVar6 = (int)param_1[1] + 1;
          *(int *)(param_1 + 1) = iVar6;
        }
        if (iVar6 == *(int *)((long)param_1 + 0xc)) {
          FUN_009e6924(param_1,iVar6,0,uVar12 >> 2,1);
          iVar6 = (int)param_1[1];
        }
        else {
          *(char *)(*param_1 + (long)iVar6) = (char)(uVar12 >> 2);
          iVar6 = (int)param_1[1] + 1;
          *(int *)(param_1 + 1) = iVar6;
        }
        uVar9 = (uint)bVar4 | (uint)bVar3 << 6;
        if (iVar6 == *(int *)((long)param_1 + 0xc)) {
          FUN_009e6924(param_1,iVar6,0,uVar9,1);
        }
        else {
          *(char *)(*param_1 + (long)iVar6) = (char)uVar9;
          *(int *)(param_1 + 1) = (int)param_1[1] + 1;
        }
        pbVar7 = pbVar17 + (long)(int)uVar8 + 1;
        iVar6 = uVar2 - iVar16;
        if (iVar16 == 0) goto LAB_0104dbf4;
      } while( true );
    }
    iVar16 = 0;
  }
  goto LAB_0104dbf4;
  while (uVar8 = uVar8 + 1, uVar9 != uVar8) {
LAB_0104db6c:
    uVar12 = (uint)pbVar17[uVar8 + 1];
    if ((uVar12 != 0x20 && 3 < uVar12 - 9) && (uVar12 == 0x20 || uVar12 - 9 != 4))
    goto LAB_0104dbf0;
  }
  uVar8 = (ulong)uVar9;
LAB_0104dbf0:
  iVar16 = uVar9 - (int)uVar8;
LAB_0104dbf4:
  return uVar2 - iVar16;
}

