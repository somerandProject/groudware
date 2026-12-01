// rea decompile_all
// name: FUN_01016508
// address: 0x1016508
// body: available
// range: 0x1016508-0x1016947 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_01016508(long *param_1,undefined8 *param_2)

{
  uint uVar1;
  undefined1 uVar2;
  bool bVar3;
  undefined8 *puVar4;
  int iVar5;
  undefined1 *puVar6;
  undefined8 uVar7;
  ulong uVar8;
  long lVar9;
  uint *puVar10;
  char *pcVar11;
  char *pcVar12;
  long lVar13;
  byte *pbVar14;
  ulong uVar15;
  bool bVar16;
  byte *pbVar17;
  byte *pbVar18;
  long lVar19;
  uint *puVar20;
  undefined8 *puVar21;
  char *pcVar22;
  uint *puVar23;
  int iVar24;
  char *pcVar25;
  int local_9c;
  long *local_98;
  undefined8 local_90;
  uint *puStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined2 local_68;
  
  puVar23 = (uint *)param_2[9];
  if (puVar23 == (uint *)0x0) {
    return 0;
  }
  lVar19 = *param_1;
  uVar1 = *puVar23;
  if (*(int *)(lVar19 + 0x70) < (int)uVar1) {
    FUN_00fbc9d8(param_1,"too many terms in ORDER BY clause");
  }
  else {
    if (0 < (int)uVar1) {
      lVar9 = 0;
      lVar13 = 0x19;
      do {
        lVar9 = lVar9 + 1;
        *(byte *)(*(long *)(puVar23 + 2) + lVar13) =
             *(byte *)(*(long *)(puVar23 + 2) + lVar13) & 0xfe;
        lVar13 = lVar13 + 0x20;
        uVar1 = *puVar23;
      } while (lVar9 < (int)uVar1);
    }
    uVar8 = (ulong)uVar1;
    param_2[0xb] = 0;
    puVar21 = (undefined8 *)param_2[10];
    while (puVar4 = puVar21, puVar4 != (undefined8 *)0x0) {
      puVar4[0xb] = param_2;
      param_2 = puVar4;
      puVar21 = (undefined8 *)puVar4[10];
    }
    do {
      if ((int)uVar8 < 1) {
        return 0;
      }
      iVar24 = 0;
      puVar10 = (uint *)*param_2;
      pcVar25 = *(char **)(puVar23 + 2);
      bVar3 = false;
      do {
        local_9c = -1;
        if ((pcVar25[0x19] & 1U) == 0) {
          for (pcVar22 = *(char **)pcVar25; pcVar22 != (char *)0x0;
              pcVar22 = *(char **)(pcVar22 + 0x10)) {
            while( true ) {
              if ((*(uint *)(pcVar22 + 4) >> 0xc & 1) == 0) goto LAB_0101666c;
              if ((*(uint *)(pcVar22 + 4) >> 0x12 & 1) == 0) break;
              pcVar22 = (char *)**(undefined8 **)(*(long *)(pcVar22 + 0x20) + 8);
              if (pcVar22 == (char *)0x0) goto LAB_0101666c;
            }
          }
LAB_0101666c:
          iVar5 = FUN_01011f64(pcVar22,&local_9c);
          if (iVar5 == 0) {
            if ((*pcVar22 == '\x1b') && (uVar1 = *puVar10, 0 < (int)uVar1)) {
              uVar8 = 0;
              pbVar14 = *(byte **)(pcVar22 + 8);
              bVar16 = true;
              do {
                pbVar17 = *(byte **)(*(long *)(puVar10 + 2) + uVar8 * 0x20 + 8);
                if (pbVar17 != (byte *)0x0 && pbVar14 != (byte *)0x0) {
                  uVar15 = (ulong)*pbVar17;
                  pbVar18 = pbVar14;
                  if (*pbVar17 != 0) {
                    do {
                      pbVar17 = pbVar17 + 1;
                      if ((&DAT_002fed8a)[uVar15] != (&DAT_002fed8a)[*pbVar18]) break;
                      uVar15 = (ulong)*pbVar17;
                      pbVar18 = pbVar18 + 1;
                    } while (*pbVar17 != 0);
                  }
                  iVar5 = (int)uVar8 + 1;
                  if ((&DAT_002fed8a)[uVar15] == (&DAT_002fed8a)[*pbVar18]) {
                    if ((bVar16) && (iVar5 != 0)) goto joined_r0x01016848;
                    break;
                  }
                }
                uVar8 = uVar8 + 1;
                bVar16 = (long)uVar8 < (long)(ulong)uVar1;
              } while (uVar8 != uVar1);
            }
            uVar7 = FUN_01010eac(lVar19,pcVar22,0,0);
            iVar5 = 0;
            if (*(char *)(lVar19 + 0x51) == '\0') {
              puVar20 = (uint *)*param_2;
              uStack_78 = 0;
              local_80 = 0;
              uStack_70 = 0;
              lVar9 = *param_1;
              local_90 = param_2[5];
              uVar2 = *(undefined1 *)(lVar9 + 0x54);
              local_68 = 1;
              *(undefined1 *)(lVar9 + 0x54) = 1;
              local_98 = param_1;
              puStack_88 = puVar20;
              iVar5 = FUN_01014628(&local_98,uVar7);
              *(undefined1 *)(lVar9 + 0x54) = uVar2;
              if ((iVar5 == 0) && (uVar1 = *puVar20, 0 < (int)uVar1)) {
                uVar8 = 0;
                puVar21 = *(undefined8 **)(puVar20 + 2);
                do {
                  iVar5 = FUN_010108c4(*puVar21,uVar7,0xffffffff);
                  if (iVar5 < 2) {
                    iVar5 = (int)uVar8 + 1;
                    goto LAB_01016834;
                  }
                  uVar8 = uVar8 + 1;
                  puVar21 = puVar21 + 4;
                } while (uVar1 != uVar8);
              }
              iVar5 = 0;
            }
LAB_01016834:
            FUN_00ff1590(lVar19,uVar7);
joined_r0x01016848:
            if (iVar5 < 1) {
              bVar3 = true;
              goto LAB_01016618;
            }
          }
          else if ((local_9c < 1) || (iVar5 = local_9c, (int)*puVar10 < local_9c)) {
            FUN_00fbc9d8(param_1,"%r %s BY term out of range - should be between 1 and %d",
                         iVar24 + 1,"ORDER");
            return 1;
          }
          puVar6 = (undefined1 *)FUN_00fb9b4c(lVar19,0x49);
          if (puVar6 == (undefined1 *)0x0) {
            return 1;
          }
          *(undefined4 *)(puVar6 + 0x28) = 1;
          *puVar6 = 0x84;
          *(undefined2 *)(puVar6 + 0x32) = 0xffff;
          puVar6[0x48] = 0;
          *(undefined1 **)(puVar6 + 8) = puVar6 + 0x48;
          *(uint *)(puVar6 + 4) = *(uint *)(puVar6 + 4) | 0x400;
          *(int *)(puVar6 + 8) = iVar5;
          pcVar12 = *(char **)pcVar25;
          if (*(char **)pcVar25 == pcVar22) {
            pcVar12 = pcVar25;
          }
          else {
            do {
              pcVar11 = pcVar12;
              pcVar12 = *(char **)(pcVar11 + 0x10);
            } while (*pcVar12 == '_');
            pcVar12 = pcVar11 + 0x10;
          }
          *(undefined1 **)pcVar12 = puVar6;
          FUN_00ff1590(lVar19,pcVar22);
          *(short *)(pcVar25 + 0x1c) = (short)iVar5;
          pcVar25[0x19] = pcVar25[0x19] | 1;
        }
LAB_01016618:
        uVar1 = *puVar23;
        uVar8 = (ulong)uVar1;
        iVar24 = iVar24 + 1;
        pcVar25 = pcVar25 + 0x20;
      } while (iVar24 < (int)uVar1);
      param_2 = (undefined8 *)param_2[0xb];
    } while ((param_2 != (undefined8 *)0x0) && (bVar3));
    if ((int)uVar1 < 1) {
      return 0;
    }
    uVar15 = 0;
    pbVar14 = (byte *)(*(long *)(puVar23 + 2) + 0x19);
    while ((*pbVar14 & 1) != 0) {
      uVar15 = uVar15 + 1;
      pbVar14 = pbVar14 + 0x20;
      if (uVar8 == uVar15) {
        return 0;
      }
    }
    FUN_00fbc9d8(param_1,"%r ORDER BY term does not match any column in the result set",
                 (int)uVar15 + 1);
  }
  return 1;
}

