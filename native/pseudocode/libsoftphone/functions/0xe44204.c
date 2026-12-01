// rea decompile_all
// name: FUN_00e44204
// address: 0xe44204
// body: available
// range: 0xe44204-0xe444bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_00e44204(long *param_1,undefined8 *param_2,undefined8 *param_3)

{
  long lVar1;
  char *pcVar2;
  char *pcVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  byte bVar7;
  byte bVar8;
  char cVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  byte *pbVar13;
  byte *pbVar14;
  uint uVar15;
  uint uVar16;
  byte *pbVar17;
  ulong uVar18;
  uint uVar19;
  uint uVar20;
  ulong uVar21;
  void *pvVar22;
  long *plVar23;
  undefined8 uVar24;
  long local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  
  uVar4 = *(uint *)(param_1 + 1);
  pbVar17 = (byte *)*param_2;
  uVar5 = *(uint *)(param_2 + 1);
  uVar21 = 0;
  if (0 < (int)uVar4) {
    uVar19 = uVar4;
    do {
      uVar10 = uVar19 >> 1;
      uVar20 = (uint)uVar21;
      uVar11 = uVar10 + uVar20;
      pbVar13 = *(byte **)(*param_1 +
                          (-(ulong)(uVar11 >> 0x1f) & 0xfffffff000000000 | (ulong)uVar11 << 4));
      uVar6 = *(uint *)(pbVar13 + -4);
      pbVar14 = (byte *)&DAT_002bc31a;
      if (pbVar13 != (byte *)0x0) {
        pbVar14 = pbVar13;
      }
      uVar15 = uVar5;
      if ((int)uVar6 <= (int)uVar5) {
        uVar15 = uVar6;
      }
      uVar21 = (ulong)uVar15;
      if (uVar15 == 0) {
LAB_00e44268:
        pcVar2 = &DAT_002cdcd4;
        if ((int)uVar5 <= (int)uVar6) {
          pcVar2 = "\x01";
        }
        pcVar3 = "";
        if (uVar6 != uVar5) {
          pcVar3 = pcVar2;
        }
        cVar9 = *pcVar3;
      }
      else {
        pbVar13 = pbVar17;
        do {
          uVar21 = uVar21 - 1;
          bVar7 = *pbVar14;
          bVar8 = *pbVar13;
          uVar15 = bVar7 | 0x20;
          if (0x19 < bVar7 - 0x41) {
            uVar15 = (uint)bVar7;
          }
          uVar16 = bVar8 | 0x20;
          if (0x19 < bVar8 - 0x41) {
            uVar16 = (uint)bVar8;
          }
          pcVar2 = &DAT_002cdcd4;
          if (uVar16 <= uVar15) {
            pcVar2 = "\x01";
          }
          pcVar3 = "";
          if (uVar15 != uVar16) {
            pcVar3 = pcVar2;
          }
          cVar9 = *pcVar3;
        } while ((cVar9 == '\0') && (pbVar14 = pbVar14 + 1, pbVar13 = pbVar13 + 1, uVar21 != 0));
        if (cVar9 == '\0') goto LAB_00e44268;
      }
      uVar6 = uVar19 + ~uVar10;
      if (cVar9 < '\0') {
        uVar20 = uVar11 + 1;
      }
      uVar21 = (ulong)uVar20;
      uVar19 = uVar10;
      if (cVar9 < '\0') {
        uVar19 = uVar6;
      }
    } while (0 < (int)uVar19);
  }
  if ((uint)uVar21 != uVar4) {
    pbVar13 = *(byte **)(*param_1 + (-(uVar21 >> 0x1f) & 0xfffffff000000000 | uVar21 << 4));
    uVar4 = *(uint *)(pbVar13 + -4);
    pbVar14 = (byte *)&DAT_002bc31a;
    if (pbVar13 != (byte *)0x0) {
      pbVar14 = pbVar13;
    }
    uVar19 = uVar5;
    if ((int)uVar4 <= (int)uVar5) {
      uVar19 = uVar4;
    }
    uVar18 = (ulong)uVar19;
    if (uVar19 != 0) {
      do {
        uVar18 = uVar18 - 1;
        bVar7 = *pbVar14;
        bVar8 = *pbVar17;
        uVar19 = bVar7 | 0x20;
        if (0x19 < bVar7 - 0x41) {
          uVar19 = (uint)bVar7;
        }
        uVar11 = bVar8 | 0x20;
        if (0x19 < bVar8 - 0x41) {
          uVar11 = (uint)bVar8;
        }
        pcVar2 = &DAT_002cdcd4;
        if (uVar11 <= uVar19) {
          pcVar2 = "\x01";
        }
        pcVar3 = "";
        if (uVar19 != uVar11) {
          pcVar3 = pcVar2;
        }
      } while ((*pcVar3 == '\0') && (pbVar17 = pbVar17 + 1, pbVar14 = pbVar14 + 1, uVar18 != 0));
      if (*pcVar3 != '\0') goto LAB_00e443a8;
    }
    pcVar2 = &DAT_002cdcd4;
    if ((int)uVar5 <= (int)uVar4) {
      pcVar2 = "\x01";
    }
    pcVar3 = "";
    if (uVar4 != uVar5) {
      pcVar3 = pcVar2;
    }
    if (*pcVar3 == '\0') {
      uVar24 = *param_3;
      lVar1 = *param_1 + (long)(int)(uint)uVar21 * 0x10;
      plVar23 = *(long **)(lVar1 + 8);
      *param_3 = 0;
      *(undefined8 *)(lVar1 + 8) = uVar24;
      if (plVar23 == (long *)0x0) {
        return param_1;
      }
      *(undefined4 *)(plVar23 + 2) = 0;
      pvVar22 = (void *)plVar23[1];
      if (*(int *)((long)plVar23 + 0x14) != 0) {
        memset(pvVar22,0,(long)*(int *)((long)plVar23 + 0x14) << 3);
        pvVar22 = (void *)plVar23[1];
      }
      if (pvVar22 != (void *)0x0) {
        operator_delete__(pvVar22);
      }
      plVar23[1] = -1;
      plVar23[2] = 0x3fffffff7fffffff;
      if ((long *)*plVar23 != (long *)0x0) {
        (**(code **)(*(long *)*plVar23 + 8))();
      }
      operator_delete(plVar23);
      return param_1;
    }
  }
LAB_00e443a8:
  uStack_48 = param_2[1];
  local_50 = *param_2;
  uVar24 = *param_3;
  local_60 = FUN_0121b4a8(&local_50);
  uStack_58 = uVar24;
  if ((int)param_1[1] < *(int *)((long)param_1 + 0xc)) {
                    /* try { // try from 00e443cc to 00e443f7 has its CatchHandler @ 00e444bc */
    FUN_00e44d2c(param_1,uVar21,0,&local_60);
  }
  else {
    FUN_00e44fa4(param_1,uVar21,0,&local_60);
  }
  if (*(int *)(local_60 + -4) != 0) {
    pvVar22 = (void *)(local_60 + -8);
    iVar12 = FUN_013a0a00(0xffffffff,pvVar22);
    if (iVar12 == 1) {
      operator_delete__(pvVar22);
    }
  }
  *param_3 = 0;
  return param_1;
}

