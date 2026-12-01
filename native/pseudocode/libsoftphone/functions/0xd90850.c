// rea decompile_all
// name: FUN_00d90850
// address: 0xd90850
// body: available
// range: 0xd90850-0xd90b57 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_00d90850(long *param_1,undefined8 *param_2,undefined8 *param_3)

{
  char *pcVar1;
  char *pcVar2;
  undefined8 uVar3;
  undefined8 uVar4;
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
  ulong uVar15;
  uint uVar16;
  long lVar17;
  byte *pbVar18;
  uint uVar19;
  void *pvVar20;
  long *plVar21;
  uint uVar22;
  uint uVar23;
  long local_68;
  undefined8 uStack_60;
  long *local_58;
  undefined8 local_50;
  undefined8 uStack_48;
  
  uVar5 = *(uint *)(param_1 + 1);
  pbVar18 = (byte *)*param_2;
  uVar6 = *(uint *)(param_2 + 1);
  uVar22 = 0;
  if (0 < (int)uVar5) {
    uVar19 = uVar5;
    do {
      uVar10 = uVar19 >> 1;
      pbVar13 = *(byte **)(*param_1 + (long)(int)(uVar10 + uVar22) * 0x18);
      uVar11 = *(uint *)(pbVar13 + -4);
      pbVar14 = (byte *)&DAT_002bc31a;
      if (pbVar13 != (byte *)0x0) {
        pbVar14 = pbVar13;
      }
      uVar16 = uVar6;
      if ((int)uVar11 <= (int)uVar6) {
        uVar16 = uVar11;
      }
      uVar15 = (ulong)uVar16;
      if (uVar16 == 0) {
LAB_00d908b8:
        pcVar1 = &DAT_002cdcd4;
        if ((int)uVar6 <= (int)uVar11) {
          pcVar1 = "\x01";
        }
        pcVar2 = "";
        if (uVar11 != uVar6) {
          pcVar2 = pcVar1;
        }
        cVar9 = *pcVar2;
      }
      else {
        pbVar13 = pbVar18;
        do {
          uVar15 = uVar15 - 1;
          bVar7 = *pbVar14;
          bVar8 = *pbVar13;
          uVar16 = bVar7 | 0x20;
          if (0x19 < bVar7 - 0x41) {
            uVar16 = (uint)bVar7;
          }
          uVar23 = bVar8 | 0x20;
          if (0x19 < bVar8 - 0x41) {
            uVar23 = (uint)bVar8;
          }
          pcVar1 = &DAT_002cdcd4;
          if (uVar23 <= uVar16) {
            pcVar1 = "\x01";
          }
          pcVar2 = "";
          if (uVar16 != uVar23) {
            pcVar2 = pcVar1;
          }
          cVar9 = *pcVar2;
        } while ((cVar9 == '\0') && (pbVar14 = pbVar14 + 1, pbVar13 = pbVar13 + 1, uVar15 != 0));
        if (cVar9 == '\0') goto LAB_00d908b8;
      }
      uVar11 = uVar19 + ~uVar10;
      uVar19 = uVar10;
      if (cVar9 < '\0') {
        uVar22 = uVar10 + uVar22 + 1;
        uVar19 = uVar11;
      }
    } while (0 < (int)uVar19);
  }
  if (uVar22 != uVar5) {
    pbVar13 = *(byte **)(*param_1 + (long)(int)uVar22 * 0x18);
    uVar5 = *(uint *)(pbVar13 + -4);
    pbVar14 = (byte *)&DAT_002bc31a;
    if (pbVar13 != (byte *)0x0) {
      pbVar14 = pbVar13;
    }
    uVar19 = uVar6;
    if ((int)uVar5 <= (int)uVar6) {
      uVar19 = uVar5;
    }
    uVar15 = (ulong)uVar19;
    if (uVar19 != 0) {
      do {
        uVar15 = uVar15 - 1;
        bVar7 = *pbVar14;
        bVar8 = *pbVar18;
        uVar19 = bVar7 | 0x20;
        if (0x19 < bVar7 - 0x41) {
          uVar19 = (uint)bVar7;
        }
        uVar11 = bVar8 | 0x20;
        if (0x19 < bVar8 - 0x41) {
          uVar11 = (uint)bVar8;
        }
        pcVar1 = &DAT_002cdcd4;
        if (uVar11 <= uVar19) {
          pcVar1 = "\x01";
        }
        pcVar2 = "";
        if (uVar19 != uVar11) {
          pcVar2 = pcVar1;
        }
      } while ((*pcVar2 == '\0') && (pbVar18 = pbVar18 + 1, pbVar14 = pbVar14 + 1, uVar15 != 0));
      if (*pcVar2 != '\0') goto LAB_00d909fc;
    }
    pcVar1 = &DAT_002cdcd4;
    if ((int)uVar6 <= (int)uVar5) {
      pcVar1 = "\x01";
    }
    pcVar2 = "";
    if (uVar5 != uVar6) {
      pcVar2 = pcVar1;
    }
    if (*pcVar2 == '\0') {
      lVar17 = *param_1 + (long)(int)uVar22 * 0x18;
      uVar3 = *param_3;
      uVar4 = param_3[1];
      *param_3 = 0;
      param_3[1] = 0;
      plVar21 = *(long **)(lVar17 + 0x10);
      *(undefined8 *)(lVar17 + 8) = uVar3;
      *(undefined8 *)(lVar17 + 0x10) = uVar4;
      if (plVar21 == (long *)0x0) {
        return param_1;
      }
      iVar12 = FUN_013a0a00(0xffffffff,plVar21 + 1);
      if (iVar12 != 1) {
        return param_1;
      }
                    /* try { // try from 00d90b28 to 00d90b2f has its CatchHandler @ 00d90b58 */
      (**(code **)(*plVar21 + 0x10))(plVar21);
      iVar12 = FUN_013a0a00(0xffffffff,(long)plVar21 + 0xc);
      if (iVar12 == 1) {
        (**(code **)(*plVar21 + 8))(plVar21);
        return param_1;
      }
      return param_1;
    }
  }
LAB_00d909fc:
  uStack_48 = param_2[1];
  local_50 = *param_2;
  local_68 = FUN_0121b4a8(&local_50);
  uStack_60 = *param_3;
  local_58 = (long *)param_3[1];
  *param_3 = 0;
  param_3[1] = 0;
  if ((int)param_1[1] < *(int *)((long)param_1 + 0xc)) {
                    /* try { // try from 00d90a28 to 00d90a53 has its CatchHandler @ 00d90b60 */
    FUN_00d90b74(param_1,uVar22,0,&local_68);
  }
  else {
    FUN_00d90fec(param_1,uVar22,0,&local_68);
  }
  plVar21 = local_58;
  if ((local_58 != (long *)0x0) && (iVar12 = FUN_013a0a00(0xffffffff,local_58 + 1), iVar12 == 1)) {
                    /* try { // try from 00d90a78 to 00d90a7f has its CatchHandler @ 00d90b5c */
    (**(code **)(*plVar21 + 0x10))(plVar21);
    iVar12 = FUN_013a0a00(0xffffffff,(long)plVar21 + 0xc);
    if (iVar12 == 1) {
      (**(code **)(*plVar21 + 8))(plVar21);
    }
  }
  if (*(int *)(local_68 + -4) != 0) {
    pvVar20 = (void *)(local_68 + -8);
    iVar12 = FUN_013a0a00(0xffffffff,pvVar20);
    if (iVar12 == 1) {
      operator_delete__(pvVar20);
    }
  }
  return param_1;
}

