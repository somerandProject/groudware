// rea decompile_all
// name: FUN_0102b4ec
// address: 0x102b4ec
// body: available
// range: 0x102b4ec-0x102b96f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0102b4ec(long *param_1,ulong *param_2)

{
  bool bVar1;
  int iVar2;
  short sVar3;
  ushort uVar4;
  ushort uVar5;
  ushort uVar6;
  ushort uVar7;
  uint uVar8;
  int iVar9;
  long *plVar10;
  ulong *puVar11;
  long lVar12;
  int *piVar13;
  ulong *puVar14;
  short sVar15;
  short sVar16;
  ulong uVar17;
  ushort *puVar18;
  ulong uVar19;
  long lVar20;
  ulong uVar21;
  long lVar22;
  ulong *puVar23;
  ulong uVar24;
  ulong uVar25;
  
  puVar18 = (ushort *)param_1[4];
  if (puVar18 != (ushort *)0x0) {
    uVar17 = *param_2;
    uVar6 = *(ushort *)((long)param_2 + 0x14);
    uVar7 = *(ushort *)((long)param_2 + 0x16);
    uVar5 = *puVar18;
    uVar19 = (ulong)uVar5;
    if (uVar19 != 0) {
      puVar23 = (ulong *)(puVar18 + 4);
      uVar21 = uVar19;
      do {
        if (((short)uVar6 <= (short)(ushort)puVar23[1]) &&
           ((uVar17 & (*puVar23 ^ 0xffffffffffffffff)) == 0)) goto LAB_0102b7d8;
        if (((short)(ushort)puVar23[1] <= (short)uVar6) &&
           ((*puVar23 & (uVar17 ^ 0xffffffffffffffff)) == 0)) {
          return 0;
        }
        uVar8 = (int)uVar21 - 1;
        uVar21 = (ulong)uVar8;
        puVar23 = puVar23 + 2;
      } while ((uVar8 & 0xffff) != 0);
      if (2 < uVar5) {
        lVar20 = uVar19 - 1;
        puVar11 = (ulong *)(puVar18 + 0xc);
        puVar14 = (ulong *)(puVar18 + 4);
        do {
          puVar23 = puVar11;
          if ((short)(ushort)puVar14[1] <= (short)(ushort)puVar11[1]) {
            puVar23 = puVar14;
          }
          lVar20 = lVar20 + -1;
          puVar11 = puVar11 + 2;
          puVar14 = puVar23;
        } while (lVar20 != 0);
        if ((short)(ushort)puVar23[1] <= (short)uVar6) {
          return 0;
        }
        goto LAB_0102b7d8;
      }
    }
    puVar23 = (ulong *)(puVar18 + uVar19 * 8 + 4);
    *puVar18 = uVar5 + 1;
    puVar18[uVar19 * 8 + 9] = uVar7;
LAB_0102b7d8:
    *puVar23 = uVar17;
    *(ushort *)(puVar23 + 1) = uVar6;
    if ((short)uVar7 < (short)*(ushort *)((long)puVar23 + 10)) {
      *(ushort *)((long)puVar23 + 10) = uVar7;
    }
    return 0;
  }
  plVar10 = (undefined8 *)*param_1 + 4;
  lVar20 = *plVar10;
  lVar22 = **(long **)*param_1;
  if (lVar20 != 0 && (param_2[5] & 0x200) != 0) {
    do {
      if ((*(char *)(lVar20 + 0x10) == (char)param_2[2]) &&
         ((*(byte *)(lVar20 + 0x29) >> 1 & 1) != 0)) {
        uVar5 = *(ushort *)(lVar20 + 0x2c);
        uVar6 = *(ushort *)(lVar20 + 0x2e);
        uVar7 = *(ushort *)((long)param_2 + 0x2c);
        uVar4 = *(ushort *)((long)param_2 + 0x2e);
        iVar9 = (uint)uVar5 - (uint)uVar6;
        iVar2 = (uint)uVar7 - (uint)uVar4;
        if ((iVar9 < iVar2) && ((uint)uVar4 < (uint)uVar6 || uVar4 == uVar6)) {
          sVar15 = *(short *)(lVar20 + 0x14);
          if ((*(short *)((long)param_2 + 0x14) <= sVar15) &&
             ((*(short *)((long)param_2 + 0x14) < sVar15 ||
              (*(short *)((long)param_2 + 0x16) < *(short *)(lVar20 + 0x16))))) goto LAB_0102b720;
          if (uVar5 != 0) {
            uVar17 = (ulong)uVar5;
            do {
              lVar12 = *(long *)(*(long *)(lVar20 + 0x38) + (uVar17 - 1) * 8);
              if (lVar12 != 0) {
                uVar19 = (ulong)uVar7;
                do {
                  uVar21 = uVar19 - 1;
                  if ((long)uVar19 < 1) goto LAB_0102b720;
                  uVar19 = uVar21;
                } while (*(long *)(param_2[7] + (uVar21 & 0xffffffff) * 8) != lVar12);
              }
              bVar1 = 1 < (long)uVar17;
              uVar17 = uVar17 - 1;
            } while (bVar1);
          }
          sVar16 = -1;
LAB_0102b660:
          sVar3 = *(short *)(lVar20 + 0x16);
          *(short *)((long)param_2 + 0x14) = sVar15;
          *(short *)((long)param_2 + 0x16) = sVar3 + sVar16;
        }
        else {
LAB_0102b720:
          if ((iVar2 < iVar9) && (uVar6 <= uVar4)) {
            sVar15 = *(short *)(lVar20 + 0x14);
            if ((*(short *)((long)param_2 + 0x14) < sVar15) ||
               ((*(short *)((long)param_2 + 0x14) <= sVar15 &&
                (*(short *)((long)param_2 + 0x16) <= *(short *)(lVar20 + 0x16))))) {
              if (uVar7 != 0) {
                uVar17 = (ulong)uVar7;
                do {
                  lVar12 = *(long *)(param_2[7] + (uVar17 - 1) * 8);
                  if (lVar12 != 0) {
                    uVar19 = (ulong)uVar5;
                    do {
                      uVar21 = uVar19 - 1;
                      if ((long)uVar19 < 1) goto LAB_0102b670;
                      uVar19 = uVar21;
                    } while (*(long *)(*(long *)(lVar20 + 0x38) + (uVar21 & 0xffffffff) * 8) !=
                             lVar12);
                  }
                  bVar1 = 1 < (long)uVar17;
                  uVar17 = uVar17 - 1;
                } while (bVar1);
              }
              sVar16 = 1;
              goto LAB_0102b660;
            }
          }
        }
      }
LAB_0102b670:
      lVar20 = *(long *)(lVar20 + 0x40);
    } while (lVar20 != 0);
  }
  plVar10 = (long *)FUN_0102b970(plVar10,param_2);
  if (plVar10 == (long *)0x0) {
    return 0;
  }
  puVar23 = (ulong *)*plVar10;
  if (puVar23 != (ulong *)0x0) {
    puVar11 = puVar23 + 8;
    uVar17 = *puVar11;
    while (((uVar17 != 0 &&
            (puVar11 = (ulong *)FUN_0102b970(puVar11,param_2), puVar11 != (ulong *)0x0)) &&
           (uVar17 = *puVar11, uVar17 != 0))) {
      *puVar11 = *(ulong *)(uVar17 + 0x40);
      if (*(long *)(uVar17 + 0x38) != uVar17 + 0x48) {
        FUN_00faf0e0(lVar22);
      }
      FUN_0102ba54(lVar22,uVar17);
      *(ulong *)(uVar17 + 0x38) = uVar17 + 0x48;
      *(undefined2 *)(uVar17 + 0x2c) = 0;
      *(undefined2 *)(uVar17 + 0x30) = 3;
      *(undefined4 *)(uVar17 + 0x28) = 0;
      FUN_00faf0e0(lVar22,uVar17);
      uVar17 = *puVar11;
    }
    goto LAB_0102b8c0;
  }
  if (lVar22 == 0) {
    puVar23 = (ulong *)FUN_00fafe64(0x60);
LAB_0102b81c:
    *plVar10 = (long)puVar23;
    if (puVar23 == (ulong *)0x0) {
      return 7;
    }
  }
  else {
    if (*(char *)(lVar22 + 0x51) != '\0') goto LAB_0102b804;
    if (*(char *)(lVar22 + 0x152) != '\0') {
      if (*(ushort *)(lVar22 + 0x150) < 0x60) {
        piVar13 = (int *)(lVar22 + 0x160);
      }
      else {
        puVar23 = *(ulong **)(lVar22 + 0x168);
        if (puVar23 != (ulong *)0x0) {
          iVar2 = *(int *)(lVar22 + 0x154);
          iVar9 = iVar2 + 1;
          *(ulong *)(lVar22 + 0x168) = *puVar23;
          *(int *)(lVar22 + 0x154) = iVar9;
          *(int *)(lVar22 + 0x15c) = *(int *)(lVar22 + 0x15c) + 1;
          if (*(int *)(lVar22 + 0x158) <= iVar2) {
            *(int *)(lVar22 + 0x158) = iVar9;
          }
          goto LAB_0102b81c;
        }
        piVar13 = (int *)(lVar22 + 0x164);
      }
      *piVar13 = *piVar13 + 1;
    }
    puVar23 = (ulong *)FUN_00fafe64(0x60);
    if (puVar23 == (ulong *)0x0) {
      *(undefined1 *)(lVar22 + 0x51) = 1;
LAB_0102b804:
      *plVar10 = 0;
      return 7;
    }
    *plVar10 = (long)puVar23;
  }
  *(undefined2 *)((long)puVar23 + 0x2c) = 0;
  *(undefined4 *)(puVar23 + 5) = 0;
  *(undefined2 *)(puVar23 + 6) = 3;
  puVar23[7] = (ulong)(puVar23 + 9);
  puVar23[8] = 0;
LAB_0102b8c0:
  FUN_0102ba54(lVar22,puVar23);
  iVar9 = FUN_0102b3c8(lVar22,puVar23,*(undefined2 *)((long)param_2 + 0x2c));
  if (iVar9 == 0) {
    uVar21 = param_2[2];
    uVar19 = param_2[5];
    uVar17 = param_2[4];
    uVar25 = param_2[1];
    uVar24 = *param_2;
    puVar23[3] = param_2[3];
    puVar23[2] = uVar21;
    puVar23[5] = uVar19;
    puVar23[4] = uVar17;
    puVar23[1] = uVar25;
    *puVar23 = uVar24;
    memcpy((void *)puVar23[7],(void *)param_2[7],(ulong)*(ushort *)((long)puVar23 + 0x2c) << 3);
    if (((uint)param_2[5] >> 10 & 1) == 0) {
      if (((uint)param_2[5] >> 0xe & 1) != 0) {
        param_2[4] = 0;
      }
    }
    else {
      *(undefined1 *)((long)param_2 + 0x1c) = 0;
    }
  }
  else {
    puVar23[3] = 0;
    puVar23[4] = 0;
  }
  if ((((*(byte *)((long)puVar23 + 0x29) >> 2 & 1) == 0) && (puVar23[4] != 0)) &&
     (*(int *)(puVar23[4] + 0x50) == 0)) {
    puVar23[4] = 0;
    return 0;
  }
  return 0;
}

