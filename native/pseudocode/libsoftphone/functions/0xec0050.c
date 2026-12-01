// rea decompile_all
// name: FUN_00ec0050
// address: 0xec0050
// body: available
// range: 0xec0050-0xec04c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00ec0490) */
/* WARNING: Removing unreachable block (ram,0x00ec04a8) */

void FUN_00ec0050(long param_1)

{
  char *pcVar1;
  char *pcVar2;
  uint uVar3;
  byte bVar4;
  byte bVar5;
  int iVar6;
  ulong uVar7;
  byte *pbVar8;
  byte *pbVar9;
  undefined8 uVar10;
  ulong uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  long lVar15;
  short *psVar16;
  short *psVar17;
  ulong uVar18;
  long lVar19;
  void *pvVar20;
  undefined *local_30;
  undefined8 local_28;
  
  uVar7 = FUN_0109f680();
  if ((uVar7 & 1) == 0) {
    return;
  }
  pbVar9 = (byte *)&DAT_002bc31a;
  if (*(byte **)(param_1 + 0x10) != (byte *)0x0) {
    pbVar9 = *(byte **)(param_1 + 0x10);
  }
  if (*(int *)(param_1 + 0x18) != 4) {
    return;
  }
  bVar5 = pbVar9[3];
  uVar14 = bVar5 | 0x20;
  if (0x19 < bVar5 - 0x41) {
    uVar14 = (uint)bVar5;
  }
  if (uVar14 != 99) {
    return;
  }
  bVar5 = pbVar9[2];
  uVar14 = bVar5 | 0x20;
  if (0x19 < bVar5 - 0x41) {
    uVar14 = (uint)bVar5;
  }
  if (uVar14 != 0x62) {
    return;
  }
  bVar5 = pbVar9[1];
  uVar14 = bVar5 | 0x20;
  if (0x19 < bVar5 - 0x41) {
    uVar14 = (uint)bVar5;
  }
  if (uVar14 != 0x6c) {
    return;
  }
  bVar5 = *pbVar9;
  uVar14 = bVar5 | 0x20;
  if (0x19 < bVar5 - 0x41) {
    uVar14 = (uint)bVar5;
  }
  if (uVar14 != 0x69) {
    return;
  }
  lVar15 = *(long *)(param_1 + 0x20);
  uVar14 = *(uint *)(param_1 + 0x28);
  uVar7 = (ulong)uVar14;
  if (uVar14 == 0) {
    uVar18 = 0;
LAB_00ec01d0:
    if (((uint)uVar18 != uVar14) && (*(long *)(lVar15 + (long)(int)(uint)uVar18 * 8) != 0)) {
      return;
    }
  }
  else {
    uVar18 = 0;
    do {
      pbVar8 = (byte *)**(undefined8 **)(lVar15 + uVar18 * 8);
      uVar3 = *(uint *)(pbVar8 + -4);
      pbVar9 = (byte *)&DAT_002bc31a;
      if (pbVar8 != (byte *)0x0) {
        pbVar9 = pbVar8;
      }
      uVar12 = uVar3;
      if (3 < (int)uVar3) {
        uVar12 = 4;
      }
      uVar11 = (ulong)uVar12;
      if (uVar12 == 0) {
LAB_00ec0134:
        pcVar1 = &DAT_002cdcd4;
        if (3 < (int)uVar3) {
          pcVar1 = "\x01";
        }
        pcVar2 = "";
        if (uVar3 != 4) {
          pcVar2 = pcVar1;
        }
        if (*pcVar2 == '\0') goto LAB_00ec01d0;
      }
      else {
        pbVar8 = &DAT_00278319;
        do {
          uVar11 = uVar11 - 1;
          bVar5 = *pbVar9;
          bVar4 = *pbVar8;
          uVar12 = bVar5 | 0x20;
          if (0x19 < bVar5 - 0x41) {
            uVar12 = (uint)bVar5;
          }
          uVar13 = bVar4 | 0x20;
          if (0x19 < bVar4 - 0x41) {
            uVar13 = (uint)bVar4;
          }
          pcVar1 = &DAT_002cdcd4;
          if (uVar13 <= uVar12) {
            pcVar1 = "\x01";
          }
          pcVar2 = "";
          if (uVar12 != uVar13) {
            pcVar2 = pcVar1;
          }
        } while ((*pcVar2 == '\0') && (pbVar9 = pbVar9 + 1, pbVar8 = pbVar8 + 1, uVar11 != 0));
        if (*pcVar2 == '\0') goto LAB_00ec0134;
      }
      uVar18 = uVar18 + 1;
    } while (uVar18 != uVar7);
  }
  if (uVar14 == 0) {
    uVar18 = 0;
LAB_00ec0294:
    if ((uint)uVar18 == uVar14) goto LAB_00ec029c;
    lVar19 = *(long *)(lVar15 + (long)(int)(uint)uVar18 * 8);
  }
  else {
    uVar18 = 0;
    do {
      pbVar8 = (byte *)**(undefined8 **)(lVar15 + uVar18 * 8);
      uVar3 = *(uint *)(pbVar8 + -4);
      pbVar9 = (byte *)&DAT_002bc31a;
      if (pbVar8 != (byte *)0x0) {
        pbVar9 = pbVar8;
      }
      uVar12 = uVar3;
      if (4 < (int)uVar3) {
        uVar12 = 5;
      }
      uVar11 = (ulong)uVar12;
      if (uVar12 == 0) {
LAB_00ec01f8:
        pcVar1 = &DAT_002cdcd4;
        if (4 < (int)uVar3) {
          pcVar1 = "\x01";
        }
        pcVar2 = "";
        if (uVar3 != 5) {
          pcVar2 = pcVar1;
        }
        if (*pcVar2 == '\0') goto LAB_00ec0294;
      }
      else {
        pbVar8 = (byte *)"ptime";
        do {
          uVar11 = uVar11 - 1;
          bVar5 = *pbVar9;
          bVar4 = *pbVar8;
          uVar12 = bVar5 | 0x20;
          if (0x19 < bVar5 - 0x41) {
            uVar12 = (uint)bVar5;
          }
          uVar13 = bVar4 | 0x20;
          if (0x19 < bVar4 - 0x41) {
            uVar13 = (uint)bVar4;
          }
          pcVar1 = &DAT_002cdcd4;
          if (uVar13 <= uVar12) {
            pcVar1 = "\x01";
          }
          pcVar2 = "";
          if (uVar12 != uVar13) {
            pcVar2 = pcVar1;
          }
        } while ((*pcVar2 == '\0') && (pbVar9 = pbVar9 + 1, pbVar8 = pbVar8 + 1, uVar11 != 0));
        if (*pcVar2 == '\0') goto LAB_00ec01f8;
      }
      uVar18 = uVar18 + 1;
    } while (uVar18 != uVar7);
LAB_00ec029c:
    lVar19 = 0;
  }
  if (uVar14 == 0) {
    uVar18 = 0;
LAB_00ec035c:
    if ((((uint)uVar18 == uVar14) ||
        (lVar15 = *(long *)(lVar15 + (long)(int)(uint)uVar18 * 8), lVar15 == 0)) ||
       (psVar16 = *(short **)(lVar15 + 8), *(int *)(psVar16 + -2) != 5)) goto LAB_00ec03bc;
    if (*psVar16 == 0x3531 && (char)psVar16[1] == '2') goto LAB_00ec0414;
    if (*psVar16 != 0x3331 || (char)psVar16[1] != '3') goto LAB_00ec03bc;
  }
  else {
    uVar18 = 0;
    do {
      pbVar8 = (byte *)**(undefined8 **)(lVar15 + uVar18 * 8);
      uVar3 = *(uint *)(pbVar8 + -4);
      pbVar9 = (byte *)&DAT_002bc31a;
      if (pbVar8 != (byte *)0x0) {
        pbVar9 = pbVar8;
      }
      uVar12 = uVar3;
      if (6 < (int)uVar3) {
        uVar12 = 7;
      }
      uVar11 = (ulong)uVar12;
      if (uVar12 == 0) {
LAB_00ec02c0:
        pcVar1 = &DAT_002cdcd4;
        if (6 < (int)uVar3) {
          pcVar1 = "\x01";
        }
        pcVar2 = "";
        if (uVar3 != 7) {
          pcVar2 = pcVar1;
        }
        if (*pcVar2 == '\0') goto LAB_00ec035c;
      }
      else {
        pbVar8 = (byte *)"bitrate";
        do {
          uVar11 = uVar11 - 1;
          bVar5 = *pbVar9;
          bVar4 = *pbVar8;
          uVar12 = bVar5 | 0x20;
          if (0x19 < bVar5 - 0x41) {
            uVar12 = (uint)bVar5;
          }
          uVar13 = bVar4 | 0x20;
          if (0x19 < bVar4 - 0x41) {
            uVar13 = (uint)bVar4;
          }
          pcVar1 = &DAT_002cdcd4;
          if (uVar13 <= uVar12) {
            pcVar1 = "\x01";
          }
          pcVar2 = "";
          if (uVar12 != uVar13) {
            pcVar2 = pcVar1;
          }
        } while ((*pcVar2 == '\0') && (pbVar9 = pbVar9 + 1, pbVar8 = pbVar8 + 1, uVar11 != 0));
        if (*pcVar2 == '\0') goto LAB_00ec02c0;
      }
      uVar18 = uVar18 + 1;
    } while (uVar18 != uVar7);
LAB_00ec03bc:
    if (lVar19 == 0) {
      return;
    }
    psVar17 = *(short **)(lVar19 + 8);
    psVar16 = (short *)&DAT_002bc31a;
    if (psVar17 != (short *)0x0) {
      psVar16 = psVar17;
    }
    if (*(int *)(psVar17 + -2) != 2) {
      return;
    }
    if ((*psVar16 == 0x3032) || (*psVar16 == 0x3034)) {
LAB_00ec0414:
      local_30 = &DAT_0029ec27;
      goto LAB_00ec041c;
    }
    if (*psVar16 != 0x3033) {
      return;
    }
  }
  local_30 = &DAT_002c6036;
LAB_00ec041c:
  local_28 = 2;
  uVar10 = FUN_0121b4a8(&local_30);
  local_30 = &DAT_00278319;
  local_28 = CONCAT44(local_28._4_4_,4);
                    /* try { // try from 00ec0444 to 00ec044f has its CatchHandler @ 00ec04c4 */
  lVar15 = FUN_00a5efbc((long *)(param_1 + 0x20),&local_30);
  lVar19 = *(long *)(lVar15 + 8);
  *(undefined8 *)(lVar15 + 8) = uVar10;
  if (*(int *)(lVar19 + -4) != 0) {
    pvVar20 = (void *)(lVar19 + -8);
    iVar6 = FUN_013a0a00(0xffffffff,pvVar20);
    if (iVar6 == 1) {
      operator_delete__(pvVar20);
    }
  }
  return;
}

