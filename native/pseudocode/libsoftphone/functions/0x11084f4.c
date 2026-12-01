// rea decompile_all
// name: FUN_011084f4
// address: 0x11084f4
// body: available
// range: 0x11084f4-0x110872f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_011084f4(long *param_1,undefined8 *param_2)

{
  char *pcVar1;
  char *pcVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  byte bVar6;
  byte bVar7;
  char cVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  byte *pbVar12;
  byte *pbVar13;
  uint uVar14;
  uint uVar15;
  byte *pbVar16;
  long lVar17;
  ulong uVar18;
  uint uVar19;
  uint uVar20;
  ulong uVar21;
  void *pvVar22;
  long local_50;
  undefined4 local_48;
  undefined8 local_40;
  undefined8 uStack_38;
  
  uVar3 = *(uint *)(param_1 + 1);
  pbVar16 = (byte *)*param_2;
  uVar4 = *(uint *)(param_2 + 1);
  uVar21 = 0;
  if (0 < (int)uVar3) {
    uVar19 = uVar3;
    do {
      uVar9 = uVar19 >> 1;
      uVar20 = (uint)uVar21;
      uVar10 = uVar9 + uVar20;
      pbVar12 = *(byte **)(*param_1 +
                          (-(ulong)(uVar10 >> 0x1f) & 0xfffffff000000000 | (ulong)uVar10 << 4));
      uVar5 = *(uint *)(pbVar12 + -4);
      pbVar13 = (byte *)&DAT_002bc31a;
      if (pbVar12 != (byte *)0x0) {
        pbVar13 = pbVar12;
      }
      uVar14 = uVar4;
      if ((int)uVar5 <= (int)uVar4) {
        uVar14 = uVar5;
      }
      uVar21 = (ulong)uVar14;
      if (uVar14 == 0) {
LAB_01108550:
        pcVar1 = &DAT_002cdcd4;
        if ((int)uVar4 <= (int)uVar5) {
          pcVar1 = "\x01";
        }
        pcVar2 = "";
        if (uVar5 != uVar4) {
          pcVar2 = pcVar1;
        }
        cVar8 = *pcVar2;
      }
      else {
        pbVar12 = pbVar16;
        do {
          uVar21 = uVar21 - 1;
          bVar6 = *pbVar13;
          bVar7 = *pbVar12;
          uVar14 = bVar6 | 0x20;
          if (0x19 < bVar6 - 0x41) {
            uVar14 = (uint)bVar6;
          }
          uVar15 = bVar7 | 0x20;
          if (0x19 < bVar7 - 0x41) {
            uVar15 = (uint)bVar7;
          }
          pcVar1 = &DAT_002cdcd4;
          if (uVar15 <= uVar14) {
            pcVar1 = "\x01";
          }
          pcVar2 = "";
          if (uVar14 != uVar15) {
            pcVar2 = pcVar1;
          }
          cVar8 = *pcVar2;
        } while ((cVar8 == '\0') && (pbVar13 = pbVar13 + 1, pbVar12 = pbVar12 + 1, uVar21 != 0));
        if (cVar8 == '\0') goto LAB_01108550;
      }
      uVar5 = uVar19 + ~uVar9;
      if (cVar8 < '\0') {
        uVar20 = uVar10 + 1;
      }
      uVar21 = (ulong)uVar20;
      uVar19 = uVar9;
      if (cVar8 < '\0') {
        uVar19 = uVar5;
      }
    } while (0 < (int)uVar19);
  }
  if ((uint)uVar21 != uVar3) {
    lVar17 = *param_1;
    pbVar12 = *(byte **)(lVar17 + (-(uVar21 >> 0x1f) & 0xfffffff000000000 | uVar21 << 4));
    uVar3 = *(uint *)(pbVar12 + -4);
    pbVar13 = (byte *)&DAT_002bc31a;
    if (pbVar12 != (byte *)0x0) {
      pbVar13 = pbVar12;
    }
    uVar19 = uVar4;
    if ((int)uVar3 <= (int)uVar4) {
      uVar19 = uVar3;
    }
    uVar18 = (ulong)uVar19;
    if (uVar19 != 0) {
      do {
        uVar18 = uVar18 - 1;
        bVar6 = *pbVar13;
        bVar7 = *pbVar16;
        uVar19 = bVar6 | 0x20;
        if (0x19 < bVar6 - 0x41) {
          uVar19 = (uint)bVar6;
        }
        uVar10 = bVar7 | 0x20;
        if (0x19 < bVar7 - 0x41) {
          uVar10 = (uint)bVar7;
        }
        pcVar1 = &DAT_002cdcd4;
        if (uVar10 <= uVar19) {
          pcVar1 = "\x01";
        }
        pcVar2 = "";
        if (uVar19 != uVar10) {
          pcVar2 = pcVar1;
        }
      } while ((*pcVar2 == '\0') && (pbVar16 = pbVar16 + 1, pbVar13 = pbVar13 + 1, uVar18 != 0));
      if (*pcVar2 != '\0') goto LAB_01108690;
    }
    pcVar1 = &DAT_002cdcd4;
    if ((int)uVar4 <= (int)uVar3) {
      pcVar1 = "\x01";
    }
    pcVar2 = "";
    if (uVar3 != uVar4) {
      pcVar2 = pcVar1;
    }
    if (*pcVar2 == '\0') goto LAB_01108710;
  }
LAB_01108690:
  uStack_38 = param_2[1];
  local_40 = *param_2;
  local_50 = FUN_0121b4a8(&local_40);
  local_48 = 0;
  if ((int)param_1[1] < *(int *)((long)param_1 + 0xc)) {
                    /* try { // try from 011086b4 to 011086df has its CatchHandler @ 01108730 */
    FUN_01106f5c(param_1,uVar21,0,&local_50);
  }
  else {
    FUN_011071e4(param_1,uVar21,0,&local_50);
  }
  if (*(int *)(local_50 + -4) != 0) {
    pvVar22 = (void *)(local_50 + -8);
    iVar11 = FUN_013a0a00(0xffffffff,pvVar22);
    if (iVar11 == 1) {
      operator_delete__(pvVar22);
    }
  }
  lVar17 = *param_1;
LAB_01108710:
  return lVar17 + (long)(int)(uint)uVar21 * 0x10 + 8;
}

