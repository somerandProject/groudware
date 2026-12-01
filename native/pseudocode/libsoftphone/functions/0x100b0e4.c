// rea decompile_all
// name: FUN_0100b0e4
// address: 0x100b0e4
// body: available
// range: 0x100b0e4-0x100b65b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_0100b0e4(undefined8 *param_1,byte param_2,undefined8 *param_3,byte *param_4)

{
  undefined8 *puVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  byte bVar5;
  uint uVar6;
  long lVar7;
  undefined8 *puVar8;
  int *piVar9;
  byte *pbVar10;
  byte *pbVar11;
  long lVar12;
  int *piVar13;
  uint uVar14;
  long lVar15;
  byte *pbVar16;
  ulong uVar17;
  int *piVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  
  piVar18 = (int *)*param_1;
  if (param_3 == (undefined8 *)0x0) {
    if (param_4 == (byte *)0x0) {
      lVar12 = *(long *)(piVar18 + 4);
joined_r0x0100b1ec:
      if (lVar12 != 0) {
        lVar12 = lVar12 + (ulong)param_2 * 0x28;
        param_3 = (undefined8 *)(lVar12 + -0x28);
        lVar12 = *(long *)(lVar12 + -0x10);
        goto joined_r0x0100b394;
      }
    }
    else {
      if (*(long *)(piVar18 + 0xa8) == 0) {
        piVar13 = piVar18 + 0xa6;
        iVar3 = piVar18[0xa5];
      }
      else {
        bVar5 = *param_4;
        if (bVar5 == 0) {
          uVar14 = 0;
        }
        else {
          uVar14 = 0;
          pbVar16 = param_4;
          do {
            uVar17 = (ulong)bVar5;
            pbVar16 = pbVar16 + 1;
            bVar5 = *pbVar16;
            uVar14 = uVar14 ^ uVar14 << 3 ^ (uint)(byte)(&DAT_002fed8a)[uVar17];
          } while (bVar5 != 0);
        }
        uVar2 = piVar18[0xa4];
        uVar6 = 0;
        if (uVar2 != 0) {
          uVar6 = uVar14 / uVar2;
        }
        piVar9 = (int *)(*(long *)(piVar18 + 0xa8) + (ulong)(uVar14 - uVar6 * uVar2) * 0x10);
        piVar13 = piVar9 + 2;
        iVar3 = *piVar9;
      }
      for (; iVar3 != 0; iVar3 = iVar3 + -1) {
        piVar13 = *(int **)piVar13;
        pbVar16 = *(byte **)(piVar13 + 6);
        if (pbVar16 != (byte *)0x0) {
          uVar17 = (ulong)*pbVar16;
          pbVar11 = param_4;
          if (*pbVar16 != 0) {
            do {
              pbVar16 = pbVar16 + 1;
              if ((&DAT_002fed8a)[uVar17] != (&DAT_002fed8a)[*pbVar11]) break;
              uVar17 = (ulong)*pbVar16;
              pbVar11 = pbVar11 + 1;
            } while (*pbVar16 != 0);
          }
          if ((&DAT_002fed8a)[uVar17] == (&DAT_002fed8a)[*pbVar11]) {
            if (piVar13 != (int *)0x0) {
              lVar12 = *(long *)(piVar13 + 4);
              goto joined_r0x0100b1ec;
            }
            break;
          }
        }
      }
    }
  }
  else {
    lVar12 = param_3[3];
joined_r0x0100b394:
    if (lVar12 != 0) {
      return param_3;
    }
  }
  if (*(long *)(piVar18 + 0x4a) != 0) {
    lVar12 = FUN_00fb9830(piVar18,param_4);
    if (lVar12 == 0) goto joined_r0x0100b654;
    (**(code **)(piVar18 + 0x4a))(*(undefined8 *)(piVar18 + 0x4e),piVar18,param_2,lVar12);
    FUN_00faf0e0(piVar18,lVar12);
  }
  if ((*(long *)(piVar18 + 0x4c) == 0) || (*(char *)((long)piVar18 + 0x51) != '\0'))
  goto joined_r0x0100b654;
  if (*(char *)((long)piVar18 + 0x152) == '\0') {
LAB_0100b3e8:
    puVar8 = (undefined8 *)FUN_00fafe64(0x38);
    if (puVar8 == (undefined8 *)0x0) {
      *(undefined1 *)((long)piVar18 + 0x51) = 1;
      goto joined_r0x0100b654;
    }
  }
  else {
    if (*(ushort *)(piVar18 + 0x54) < 0x38) {
      piVar13 = piVar18 + 0x58;
LAB_0100b3dc:
      *piVar13 = *piVar13 + 1;
      goto LAB_0100b3e8;
    }
    puVar8 = *(undefined8 **)(piVar18 + 0x5a);
    if (puVar8 == (undefined8 *)0x0) {
      piVar13 = piVar18 + 0x59;
      goto LAB_0100b3dc;
    }
    iVar4 = piVar18[0x55];
    iVar3 = iVar4 + 1;
    *(undefined8 *)(piVar18 + 0x5a) = *puVar8;
    piVar18[0x55] = iVar3;
    piVar18[0x57] = piVar18[0x57] + 1;
    if (piVar18[0x56] <= iVar4) {
      piVar18[0x56] = iVar3;
    }
  }
  puVar8[3] = 0;
  puVar8[2] = 0;
  puVar8[5] = 0;
  puVar8[4] = 0;
  puVar8[1] = 0;
  *puVar8 = 0;
  *(undefined2 *)(puVar8 + 1) = 1;
  puVar8[5] = piVar18;
  puVar8[6] = 0;
  FUN_00fb8048(puVar8,param_4,0xffffffff,1,0);
  if ((((*(ushort *)(puVar8 + 1) ^ 0xffff) & 0x202) == 0) &&
     (*(char *)((long)puVar8 + 10) == '\x02')) {
    lVar12 = puVar8[2];
LAB_0100b460:
    if (lVar12 != 0) {
      (**(code **)(piVar18 + 0x4c))
                (*(undefined8 *)(piVar18 + 0x4e),piVar18,*(undefined1 *)((long)piVar18 + 0x4e));
    }
  }
  else if ((*(ushort *)(puVar8 + 1) & 1) == 0) {
    lVar12 = FUN_00fdc388(puVar8,2);
    goto LAB_0100b460;
  }
  if (((*(ushort *)(puVar8 + 1) & 0x2460) != 0) || (*(int *)(puVar8 + 4) != 0)) {
    FUN_00fdb6ec(puVar8);
  }
  FUN_00faf0e0(puVar8[5],puVar8);
joined_r0x0100b654:
  if (param_4 == (byte *)0x0) {
    lVar12 = *(long *)(piVar18 + 4);
joined_r0x0100b2d0:
    if (lVar12 != 0) {
      puVar8 = (undefined8 *)(lVar12 + ((ulong)param_2 - 1) * 0x28);
      if (puVar8[3] != 0) {
        return puVar8;
      }
      pbVar16 = (byte *)*puVar8;
      lVar15 = 0;
      do {
        piVar13 = piVar18;
        if (pbVar16 == (byte *)0x0) {
LAB_0100b5cc:
          lVar7 = *(long *)(piVar13 + 4);
        }
        else {
          piVar13 = piVar18 + 0xa6;
          piVar9 = piVar18 + 0xa5;
          if (*(long *)(piVar18 + 0xa8) != 0) {
            bVar5 = *pbVar16;
            if (bVar5 == 0) {
              uVar14 = 0;
            }
            else {
              uVar14 = 0;
              pbVar11 = pbVar16;
              do {
                pbVar11 = pbVar11 + 1;
                uVar17 = (ulong)bVar5;
                bVar5 = *pbVar11;
                uVar14 = uVar14 ^ uVar14 << 3 ^ (uint)(byte)(&DAT_002fed8a)[uVar17];
              } while (bVar5 != 0);
            }
            uVar2 = piVar18[0xa4];
            uVar6 = 0;
            if (uVar2 != 0) {
              uVar6 = uVar14 / uVar2;
            }
            piVar9 = (int *)(*(long *)(piVar18 + 0xa8) + (ulong)(uVar14 - uVar6 * uVar2) * 0x10);
            piVar13 = piVar9 + 2;
          }
          for (iVar3 = *piVar9; iVar3 != 0; iVar3 = iVar3 + -1) {
            piVar13 = *(int **)piVar13;
            pbVar11 = *(byte **)(piVar13 + 6);
            if (pbVar11 != (byte *)0x0) {
              uVar17 = (ulong)*pbVar11;
              pbVar10 = pbVar16;
              if (*pbVar11 != 0) {
                do {
                  pbVar11 = pbVar11 + 1;
                  if ((&DAT_002fed8a)[uVar17] != (&DAT_002fed8a)[*pbVar10]) break;
                  uVar17 = (ulong)*pbVar11;
                  pbVar10 = pbVar10 + 1;
                } while (*pbVar11 != 0);
              }
              if ((&DAT_002fed8a)[uVar17] == (&DAT_002fed8a)[*pbVar10]) {
                lVar7 = 0;
                if (piVar13 == (int *)0x0) goto LAB_0100b5d0;
                goto LAB_0100b5cc;
              }
            }
          }
          lVar7 = 0;
        }
LAB_0100b5d0:
        puVar1 = (undefined8 *)0x0;
        if (lVar7 != 0) {
          puVar1 = (undefined8 *)(lVar7 + (ulong)(byte)(&DAT_003014d6)[lVar15] * 0x28 + -0x28);
        }
        if (puVar1[3] != 0) {
          uVar22 = puVar1[1];
          uVar21 = *puVar1;
          uVar20 = puVar1[3];
          uVar19 = puVar1[2];
          puVar8[4] = puVar1[4];
          *(undefined8 *)(lVar12 + ((ulong)param_2 - 1) * 0x28 + 0x20) = 0;
          puVar8[1] = uVar22;
          *puVar8 = uVar21;
          puVar8[3] = uVar20;
          puVar8[2] = uVar19;
          return puVar8;
        }
        lVar15 = lVar15 + 1;
      } while (lVar15 != 3);
    }
  }
  else {
    if (*(long *)(piVar18 + 0xa8) == 0) {
      piVar13 = piVar18 + 0xa6;
      iVar3 = piVar18[0xa5];
    }
    else {
      bVar5 = *param_4;
      if (bVar5 == 0) {
        uVar14 = 0;
      }
      else {
        uVar14 = 0;
        pbVar16 = param_4;
        do {
          uVar17 = (ulong)bVar5;
          pbVar16 = pbVar16 + 1;
          bVar5 = *pbVar16;
          uVar14 = uVar14 ^ uVar14 << 3 ^ (uint)(byte)(&DAT_002fed8a)[uVar17];
        } while (bVar5 != 0);
      }
      uVar2 = piVar18[0xa4];
      uVar6 = 0;
      if (uVar2 != 0) {
        uVar6 = uVar14 / uVar2;
      }
      piVar9 = (int *)(*(long *)(piVar18 + 0xa8) + (ulong)(uVar14 - uVar6 * uVar2) * 0x10);
      piVar13 = piVar9 + 2;
      iVar3 = *piVar9;
    }
    for (; iVar3 != 0; iVar3 = iVar3 + -1) {
      piVar13 = *(int **)piVar13;
      pbVar16 = *(byte **)(piVar13 + 6);
      if (pbVar16 != (byte *)0x0) {
        uVar17 = (ulong)*pbVar16;
        pbVar11 = param_4;
        if (*pbVar16 != 0) {
          do {
            pbVar16 = pbVar16 + 1;
            if ((&DAT_002fed8a)[uVar17] != (&DAT_002fed8a)[*pbVar11]) break;
            uVar17 = (ulong)*pbVar16;
            pbVar11 = pbVar11 + 1;
          } while (*pbVar16 != 0);
        }
        if ((&DAT_002fed8a)[uVar17] == (&DAT_002fed8a)[*pbVar11]) {
          if (piVar13 != (int *)0x0) {
            lVar12 = *(long *)(piVar13 + 4);
            goto joined_r0x0100b2d0;
          }
          break;
        }
      }
    }
  }
  FUN_00fbc9d8(param_1,"no such collation sequence: %s",param_4);
  return (undefined8 *)0x0;
}

