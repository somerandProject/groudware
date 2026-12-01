// rea decompile_all
// name: FUN_01030734
// address: 0x1030734
// body: available
// range: 0x1030734-0x1030b5b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_01030734(long *param_1,long param_2,undefined8 *param_3,long *param_4,ulong *param_5)

{
  int iVar1;
  uint uVar2;
  undefined8 *puVar3;
  long lVar4;
  ulong uVar5;
  byte *pbVar6;
  int iVar7;
  ulong uVar8;
  byte *pbVar9;
  long lVar10;
  int *piVar11;
  ulong uVar12;
  undefined4 *puVar13;
  undefined8 *puVar14;
  ulong uVar15;
  long lVar16;
  long lVar17;
  long lVar18;
  byte *pbVar19;
  undefined8 *puVar20;
  byte *pbVar21;
  undefined4 uVar22;
  undefined4 uVar23;
  undefined4 uVar24;
  undefined4 uVar25;
  undefined4 uVar26;
  undefined4 uVar27;
  
  uVar2 = *(uint *)(param_3 + 5);
  pbVar21 = (byte *)param_3[9];
  if (uVar2 == 1) {
    if (-1 < (short)*(ushort *)(param_2 + 0x3c)) {
      if (pbVar21 == (byte *)0x0) {
        return 0;
      }
      pbVar9 = *(byte **)(*(long *)(param_2 + 8) + (ulong)*(ushort *)(param_2 + 0x3c) * 0x30);
      if (pbVar9 != (byte *)0x0) {
        uVar12 = (ulong)*pbVar9;
        pbVar6 = pbVar21;
        if (*pbVar9 != 0) {
          do {
            pbVar9 = pbVar9 + 1;
            if ((&DAT_002fed8a)[uVar12] != (&DAT_002fed8a)[*pbVar6]) break;
            uVar12 = (ulong)*pbVar9;
            pbVar6 = pbVar6 + 1;
          } while (*pbVar9 != 0);
        }
        if ((&DAT_002fed8a)[uVar12] == (&DAT_002fed8a)[*pbVar6]) {
          return 0;
        }
      }
    }
  }
  else if (param_5 != (ulong *)0x0) {
    lVar10 = *param_1;
    if (lVar10 == 0) {
      puVar20 = (undefined8 *)FUN_00fafe64();
LAB_01030814:
      if (puVar20 == (undefined8 *)0x0) {
        return 1;
      }
    }
    else {
      if (*(char *)(lVar10 + 0x51) != '\0') {
        return 1;
      }
      if (*(char *)(lVar10 + 0x152) != '\0') {
        if ((ulong)*(ushort *)(lVar10 + 0x150) < (ulong)((long)(int)uVar2 * 4)) {
          piVar11 = (int *)(lVar10 + 0x160);
        }
        else {
          puVar20 = *(undefined8 **)(lVar10 + 0x168);
          if (puVar20 != (undefined8 *)0x0) {
            iVar1 = *(int *)(lVar10 + 0x154);
            iVar7 = iVar1 + 1;
            *(undefined8 *)(lVar10 + 0x168) = *puVar20;
            *(int *)(lVar10 + 0x154) = iVar7;
            *(int *)(lVar10 + 0x15c) = *(int *)(lVar10 + 0x15c) + 1;
            if (*(int *)(lVar10 + 0x158) <= iVar1) {
              *(int *)(lVar10 + 0x158) = iVar7;
            }
            goto LAB_01030814;
          }
          piVar11 = (int *)(lVar10 + 0x164);
        }
        *piVar11 = *piVar11 + 1;
      }
      puVar20 = (undefined8 *)FUN_00fafe64();
      if (puVar20 == (undefined8 *)0x0) {
        *(undefined1 *)(lVar10 + 0x51) = 1;
        return 1;
      }
    }
    *param_5 = (ulong)puVar20;
    lVar10 = *(long *)(param_2 + 0x10);
    goto joined_r0x01030a90;
  }
  puVar20 = (undefined8 *)0x0;
  lVar10 = *(long *)(param_2 + 0x10);
joined_r0x01030a90:
  if (lVar10 != 0) {
    uVar12 = (ulong)uVar2;
    do {
      if ((uVar2 == *(ushort *)(lVar10 + 0x56)) && (*(char *)(lVar10 + 0x5a) != '\0')) {
        if (pbVar21 == (byte *)0x0) {
          if ((*(byte *)(lVar10 + 0x5b) & 3) == 2) {
            if ((puVar20 != (undefined8 *)0x0) && (0 < (int)uVar2)) {
              if ((uVar2 < 9) ||
                 ((puVar20 < (undefined8 *)((long)param_3 + uVar12 * 0x10 + 0x34) &&
                  (param_3 + 8 < (undefined8 *)((long)puVar20 + uVar12 * 4))))) {
                lVar16 = 0;
              }
              else {
                puVar14 = puVar20 + 2;
                uVar15 = 8;
                if ((uVar2 & 7) != 0) {
                  uVar15 = uVar12 & 7;
                }
                lVar16 = uVar12 - uVar15;
                lVar17 = lVar16;
                puVar3 = param_3;
                do {
                  uVar24 = *(undefined4 *)(puVar3 + 0x10);
                  uVar25 = *(undefined4 *)(puVar3 + 0x12);
                  uVar26 = *(undefined4 *)(puVar3 + 0x14);
                  uVar27 = *(undefined4 *)(puVar3 + 0x16);
                  lVar17 = lVar17 + -8;
                  uVar22 = *(undefined4 *)(puVar3 + 8);
                  uVar23 = *(undefined4 *)(puVar3 + 10);
                  puVar14[-1] = CONCAT44(*(undefined4 *)(puVar3 + 0xe),*(undefined4 *)(puVar3 + 0xc)
                                        );
                  puVar14[-2] = CONCAT44(uVar23,uVar22);
                  puVar14[1] = CONCAT44(uVar27,uVar26);
                  *puVar14 = CONCAT44(uVar25,uVar24);
                  puVar14 = puVar14 + 4;
                  puVar3 = puVar3 + 0x10;
                } while (lVar17 != 0);
              }
              lVar17 = uVar12 - lVar16;
              puVar13 = (undefined4 *)((long)puVar20 + lVar16 * 4);
              puVar20 = param_3 + lVar16 * 2 + 8;
              do {
                lVar17 = lVar17 + -1;
                *puVar13 = *(undefined4 *)puVar20;
                puVar13 = puVar13 + 1;
                puVar20 = puVar20 + 2;
              } while (lVar17 != 0);
            }
LAB_01030b50:
            *param_4 = lVar10;
            return 0;
          }
        }
        else {
          if (0 < (int)uVar2) {
            uVar15 = 0;
            lVar16 = *(long *)(lVar10 + 8);
            lVar17 = *(long *)(param_2 + 8);
            lVar18 = *(long *)(lVar10 + 0x40);
LAB_010308b8:
            lVar4 = (long)*(short *)(lVar16 + uVar15 * 2);
            pbVar6 = *(byte **)(lVar18 + uVar15 * 8);
            pbVar19 = *(byte **)(lVar17 + lVar4 * 0x30 + 0x20);
            pbVar9 = (byte *)"BINARY";
            if (pbVar19 != (byte *)0x0) {
              pbVar9 = pbVar19;
            }
            if (pbVar6 == (byte *)0x0) {
              if (pbVar9 != (byte *)0x0) goto LAB_010309e8;
            }
            else {
              uVar5 = (ulong)*pbVar6;
              if (*pbVar6 != 0) {
                do {
                  pbVar6 = pbVar6 + 1;
                  if ((&DAT_002fed8a)[uVar5] != (&DAT_002fed8a)[*pbVar9]) break;
                  uVar5 = (ulong)*pbVar6;
                  pbVar9 = pbVar9 + 1;
                } while (*pbVar6 != 0);
              }
              if ((&DAT_002fed8a)[uVar5] != (&DAT_002fed8a)[*pbVar9]) goto LAB_010309e8;
            }
            uVar5 = 0;
            pbVar9 = *(byte **)(lVar17 + lVar4 * 0x30);
            do {
              pbVar6 = (byte *)param_3[uVar5 * 2 + 9];
              iVar7 = -(uint)(pbVar9 != (byte *)0x0);
              if (pbVar6 == (byte *)0x0) {
LAB_01030960:
                if (iVar7 == 0) goto LAB_010309bc;
              }
              else if (pbVar9 != (byte *)0x0) {
                uVar8 = (ulong)*pbVar6;
                pbVar19 = pbVar9;
                if (*pbVar6 != 0) {
                  do {
                    pbVar6 = pbVar6 + 1;
                    if ((&DAT_002fed8a)[uVar8] != (&DAT_002fed8a)[*pbVar19]) break;
                    uVar8 = (ulong)*pbVar6;
                    pbVar19 = pbVar19 + 1;
                  } while (*pbVar6 != 0);
                }
                iVar7 = (uint)(byte)(&DAT_002fed8a)[uVar8] - (uint)(byte)(&DAT_002fed8a)[*pbVar19];
                goto LAB_01030960;
              }
              uVar5 = uVar5 + 1;
              if (uVar5 == uVar12) goto LAB_010309e8;
            } while( true );
          }
          uVar15 = 0;
LAB_010309e8:
          if ((uint)uVar15 == uVar2) goto LAB_01030b50;
        }
      }
      lVar10 = *(long *)(lVar10 + 0x28);
    } while (lVar10 != 0);
  }
  if (*(char *)((long)param_1 + 0x1e6) == '\0') {
    FUN_00fbc9d8(param_1,"foreign key mismatch - \"%w\" referencing \"%w\"",*(undefined8 *)*param_3,
                 param_3[2]);
  }
  FUN_00faf0e0(*param_1,puVar20);
  return 1;
LAB_010309bc:
  if (puVar20 != (undefined8 *)0x0) {
    *(undefined4 *)((long)puVar20 + uVar15 * 4) =
         *(undefined4 *)(param_3 + (uVar5 & 0xffffffff) * 2 + 8);
  }
  if (uVar2 == (uint)uVar5) goto LAB_010309e8;
  uVar15 = uVar15 + 1;
  if (uVar15 == uVar12) goto LAB_01030b50;
  goto LAB_010308b8;
}

