// rea decompile_all
// name: FUN_01013778
// address: 0x1013778
// body: available
// range: 0x1013778-0x1013b97 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_01013778(long *param_1,long param_2)

{
  undefined1 uVar1;
  short sVar2;
  int iVar3;
  long lVar4;
  undefined8 uVar5;
  byte bVar6;
  ushort uVar7;
  short sVar8;
  long *plVar9;
  long lVar10;
  long lVar11;
  undefined1 *puVar12;
  short *psVar13;
  ulong uVar14;
  long lVar15;
  uint uVar16;
  ulong uVar17;
  uint uVar18;
  short *psVar19;
  ulong uVar20;
  long lVar21;
  uint uVar22;
  
  lVar21 = *param_1;
  iVar3 = (int)param_1[0x3a];
  plVar9 = (long *)param_1[2];
  if (iVar3 != 0) {
    if (iVar3 < 0) {
      iVar3 = *(int *)((long)plVar9 + 0x3c) + -1;
    }
    if (*(char *)(*plVar9 + 0x51) == '\0') {
      puVar12 = (undefined1 *)(plVar9[1] + (long)iVar3 * 0x18);
    }
    else {
      puVar12 = &DAT_0146b9e0;
    }
    *puVar12 = 0x78;
  }
  iVar3 = *(int *)((long)param_1 + 0x1d4);
  if (iVar3 != 0) {
    if (iVar3 < 0) {
      iVar3 = *(int *)((long)plVar9 + 0x3c) + -1;
    }
    if (*(char *)(*plVar9 + 0x51) == '\0') {
      puVar12 = (undefined1 *)(plVar9[1] + (long)iVar3 * 0x18);
    }
    else {
      puVar12 = &DAT_0146b9e0;
    }
    *puVar12 = 0x10;
  }
  if (*(short *)(param_2 + 0x3c) < 0) {
    for (lVar4 = *(long *)(param_2 + 0x10); (lVar4 != 0 && ((*(byte *)(lVar4 + 0x5b) & 3) != 2));
        lVar4 = *(long *)(lVar4 + 0x28)) {
    }
    uVar7 = *(ushort *)(lVar4 + 0x56);
    if (uVar7 < 2) {
      uVar16 = 1;
    }
    else {
      psVar13 = *(short **)(lVar4 + 8);
      uVar14 = 1;
      uVar22 = 1;
      do {
        psVar19 = psVar13;
        uVar16 = uVar22;
        do {
          if ((int)uVar16 < 1) {
            uVar16 = uVar22 + 1;
            psVar13[(int)uVar22] = psVar13[uVar14];
            uVar7 = *(ushort *)(lVar4 + 0x56);
            goto LAB_0101390c;
          }
          sVar8 = *psVar19;
          psVar19 = psVar19 + 1;
          uVar16 = uVar16 - 1;
        } while (sVar8 != psVar13[uVar14]);
        *(short *)(lVar4 + 0x58) = *(short *)(lVar4 + 0x58) + -1;
        uVar16 = uVar22;
LAB_0101390c:
        uVar14 = uVar14 + 1;
        uVar22 = uVar16;
      } while (uVar14 < uVar7);
    }
    uVar22 = uVar16 & 0xffff;
    *(short *)(lVar4 + 0x56) = (short)uVar16;
  }
  else {
    lVar4 = FUN_00ffdf6c(param_1,0,0);
    if (lVar4 == 0) {
      return;
    }
    uVar5 = FUN_00fb9830(*param_1,*(undefined8 *)
                                   (*(long *)(param_2 + 8) + (long)*(short *)(param_2 + 0x3c) * 0x30
                                   ));
    lVar10 = *(long *)(lVar4 + 8);
    lVar11 = param_1[0x3e];
    uVar1 = *(undefined1 *)(param_2 + 0x47);
    *(undefined8 *)(lVar10 + 8) = uVar5;
    *(char *)(lVar10 + 0x18) = (char)lVar11;
    lVar4 = FUN_00ff9c88(param_1,0,0,0,lVar4,uVar1,0,0,0,0);
    if (lVar4 == 0) {
      return;
    }
    uVar22 = (uint)*(ushort *)(lVar4 + 0x56);
    *(byte *)(lVar4 + 0x5b) = *(byte *)(lVar4 + 0x5b) & 0xfc | 2;
    *(undefined2 *)(param_2 + 0x3c) = 0xffff;
  }
  bVar6 = *(byte *)(lVar4 + 0x5b) | 0x20;
  *(byte *)(lVar4 + 0x5b) = bVar6;
  if (*(char *)(lVar21 + 0xa3) != '\0') goto LAB_010139f8;
  if (uVar22 != 0) {
    lVar11 = *(long *)(param_2 + 8);
    uVar14 = (ulong)uVar22;
    lVar10 = *(long *)(lVar4 + 8);
    if (uVar22 == 1) {
      uVar17 = 0;
LAB_010139c8:
      lVar15 = uVar14 - uVar17;
      psVar13 = (short *)(lVar10 + uVar17 * 2);
      do {
        lVar15 = lVar15 + -1;
        *(undefined1 *)(lVar11 + (long)*psVar13 * 0x30 + 0x28) = 1;
        psVar13 = psVar13 + 1;
      } while (lVar15 != 0);
    }
    else {
      uVar17 = uVar14 & 0xfffe;
      psVar13 = (short *)(lVar10 + 2);
      uVar20 = uVar17;
      do {
        psVar19 = psVar13 + -1;
        uVar20 = uVar20 - 2;
        sVar8 = *psVar13;
        psVar13 = psVar13 + 2;
        *(undefined1 *)(lVar11 + (long)*psVar19 * 0x30 + 0x28) = 1;
        *(undefined1 *)(lVar11 + (long)sVar8 * 0x30 + 0x28) = 1;
      } while (uVar20 != 0);
      if (uVar17 != uVar14) goto LAB_010139c8;
    }
    bVar6 = *(byte *)(lVar4 + 0x5b);
  }
  *(byte *)(lVar4 + 0x5b) = bVar6 | 8;
LAB_010139f8:
  lVar11 = *(long *)(param_2 + 0x10);
  *(undefined4 *)(lVar4 + 0x50) = *(undefined4 *)(param_2 + 0x38);
  if (lVar11 != 0) {
    do {
      if ((*(byte *)(lVar11 + 0x5b) & 3) != 2) {
        if (uVar22 == 0) {
          uVar7 = *(ushort *)(lVar11 + 0x56);
        }
        else {
          uVar14 = 0;
          iVar3 = 0;
          uVar7 = *(ushort *)(lVar11 + 0x56);
          do {
            psVar13 = *(short **)(lVar11 + 8);
            uVar16 = (uint)uVar7;
            do {
              if ((int)uVar16 < 1) {
                iVar3 = iVar3 + 1;
                break;
              }
              sVar8 = *psVar13;
              psVar13 = psVar13 + 1;
              uVar16 = uVar16 - 1;
            } while (sVar8 != *(short *)(*(long *)(lVar4 + 8) + uVar14 * 2));
            uVar14 = uVar14 + 1;
          } while (uVar14 != uVar22);
          if (iVar3 != 0) {
            iVar3 = FUN_01014564(lVar21,lVar11,iVar3 + (uint)uVar7);
            if (iVar3 != 0) {
              return;
            }
            uVar18 = (uint)*(ushort *)(lVar11 + 0x56);
            uVar14 = 0;
            uVar16 = uVar18;
            do {
              sVar8 = *(short *)(*(long *)(lVar4 + 8) + uVar14 * 2);
              psVar13 = *(short **)(lVar11 + 8);
              do {
                if ((int)uVar18 < 1) {
                  lVar10 = *(long *)(lVar4 + 0x40);
                  (*(short **)(lVar11 + 8))[(int)uVar16] = sVar8;
                  *(undefined8 *)(*(long *)(lVar11 + 0x40) + (long)(int)uVar16 * 8) =
                       *(undefined8 *)(lVar10 + uVar14 * 8);
                  uVar16 = uVar16 + 1;
                  break;
                }
                sVar2 = *psVar13;
                psVar13 = psVar13 + 1;
                uVar18 = uVar18 - 1;
              } while (sVar2 != sVar8);
              uVar14 = uVar14 + 1;
              if (uVar14 == uVar22) goto LAB_01013a18;
              uVar18 = (uint)*(ushort *)(lVar11 + 0x56);
            } while( true );
          }
        }
        *(ushort *)(lVar11 + 0x58) = uVar7;
      }
LAB_01013a18:
      lVar11 = *(long *)(lVar11 + 0x28);
    } while (lVar11 != 0);
  }
  if ((int)uVar22 < (int)*(short *)(param_2 + 0x3e)) {
    iVar3 = FUN_01014564(lVar21,lVar4);
    if ((iVar3 == 0) && (sVar8 = *(short *)(param_2 + 0x3e), 0 < sVar8)) {
      iVar3 = 0;
      do {
        psVar13 = *(short **)(lVar4 + 8);
        uVar16 = uVar22;
        do {
          if ((int)uVar16 < 1) {
            lVar21 = *(long *)(lVar4 + 0x40);
            (*(short **)(lVar4 + 8))[(int)uVar22] = (short)iVar3;
            *(char **)(lVar21 + (long)(int)uVar22 * 8) = "BINARY";
            uVar22 = uVar22 + 1;
            sVar8 = *(short *)(param_2 + 0x3e);
            break;
          }
          sVar2 = *psVar13;
          psVar13 = psVar13 + 1;
          uVar16 = uVar16 - 1;
        } while (iVar3 != sVar2);
        iVar3 = iVar3 + 1;
      } while (iVar3 < sVar8);
    }
  }
  else {
    *(short *)(lVar4 + 0x58) = *(short *)(param_2 + 0x3e);
  }
  return;
}

