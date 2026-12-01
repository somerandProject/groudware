// rea decompile_all
// name: FUN_00cc3d98
// address: 0xcc3d98
// body: available
// range: 0xcc3d98-0xcc416b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00cc3d98(undefined8 *param_1,undefined8 *param_2)

{
  char *pcVar1;
  undefined4 *__s1;
  undefined4 *__s2;
  char *pcVar2;
  uint uVar3;
  uint uVar4;
  byte bVar5;
  byte bVar6;
  char cVar7;
  int iVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  byte *pbVar11;
  byte *pbVar12;
  ulong uVar13;
  uint uVar14;
  uint uVar15;
  
  uVar3 = *(uint *)(param_1 + 1);
  uVar4 = *(uint *)(param_2 + 1);
  pbVar11 = (byte *)&DAT_002bc31a;
  if ((byte *)*param_1 != (byte *)0x0) {
    pbVar11 = (byte *)*param_1;
  }
  pbVar12 = (byte *)&DAT_002bc31a;
  if ((byte *)*param_2 != (byte *)0x0) {
    pbVar12 = (byte *)*param_2;
  }
  uVar14 = uVar4;
  if ((int)uVar3 <= (int)uVar4) {
    uVar14 = uVar3;
  }
  uVar13 = (ulong)uVar14;
  if (uVar14 != 0) {
    do {
      uVar13 = uVar13 - 1;
      bVar5 = *pbVar11;
      bVar6 = *pbVar12;
      uVar14 = bVar5 | 0x20;
      if (0x19 < bVar5 - 0x41) {
        uVar14 = (uint)bVar5;
      }
      uVar15 = bVar6 | 0x20;
      if (0x19 < bVar6 - 0x41) {
        uVar15 = (uint)bVar6;
      }
      pcVar1 = &DAT_002cdcd4;
      if (uVar15 <= uVar14) {
        pcVar1 = "\x01";
      }
      pcVar2 = "";
      if (uVar14 != uVar15) {
        pcVar2 = pcVar1;
      }
    } while ((*pcVar2 == '\0') && (pbVar11 = pbVar11 + 1, pbVar12 = pbVar12 + 1, uVar13 != 0));
    if (*pcVar2 != '\0') {
      return false;
    }
  }
  pcVar1 = &DAT_002cdcd4;
  if ((int)uVar4 <= (int)uVar3) {
    pcVar1 = "\x01";
  }
  pcVar2 = "";
  if (uVar3 != uVar4) {
    pcVar2 = pcVar1;
  }
  if (*pcVar2 != '\0') {
    return false;
  }
  if ((*(int *)(param_1 + 6) == 0) || (*(int *)(param_2 + 6) == 0)) {
    if (((((*(short *)((long)param_1 + 0x34) == 0) &&
          ((((*(short *)((long)param_1 + 0x36) == 0 && (*(short *)(param_1 + 7) == 0)) &&
            (*(short *)((long)param_1 + 0x3a) == 0)) &&
           ((*(short *)((long)param_1 + 0x3c) == 0 && (*(short *)((long)param_1 + 0x3e) == 0))))))
         && (*(short *)(param_1 + 8) == 0)) && (*(short *)((long)param_1 + 0x42) == 0)) ||
       ((((*(short *)((long)param_2 + 0x34) == 0 && (*(short *)((long)param_2 + 0x36) == 0)) &&
         ((*(short *)(param_2 + 7) == 0 &&
          (((*(short *)((long)param_2 + 0x3a) == 0 && (*(short *)((long)param_2 + 0x3c) == 0)) &&
           (*(short *)((long)param_2 + 0x3e) == 0)))))) &&
        ((*(short *)(param_2 + 8) == 0 && (*(short *)((long)param_2 + 0x42) == 0)))))) {
      uVar3 = *(uint *)(param_1 + 5);
      uVar4 = *(uint *)(param_2 + 5);
      pbVar11 = (byte *)&DAT_002bc31a;
      if ((byte *)param_1[4] != (byte *)0x0) {
        pbVar11 = (byte *)param_1[4];
      }
      pbVar12 = (byte *)&DAT_002bc31a;
      if ((byte *)param_2[4] != (byte *)0x0) {
        pbVar12 = (byte *)param_2[4];
      }
      uVar14 = uVar4;
      if ((int)uVar3 <= (int)uVar4) {
        uVar14 = uVar3;
      }
      uVar13 = (ulong)uVar14;
      if (uVar14 != 0) {
        do {
          uVar13 = uVar13 - 1;
          bVar5 = *pbVar11;
          bVar6 = *pbVar12;
          uVar14 = bVar5 | 0x20;
          if (0x19 < bVar5 - 0x41) {
            uVar14 = (uint)bVar5;
          }
          uVar15 = bVar6 | 0x20;
          if (0x19 < bVar6 - 0x41) {
            uVar15 = (uint)bVar6;
          }
          pcVar1 = &DAT_002cdcd4;
          if (uVar15 <= uVar14) {
            pcVar1 = "\x01";
          }
          pcVar2 = "";
          if (uVar14 != uVar15) {
            pcVar2 = pcVar1;
          }
        } while ((*pcVar2 == '\0') && (pbVar11 = pbVar11 + 1, pbVar12 = pbVar12 + 1, uVar13 != 0));
        if (*pcVar2 != '\0') {
          return false;
        }
      }
      pcVar1 = &DAT_002cdcd4;
      if ((int)uVar4 <= (int)uVar3) {
        pcVar1 = "\x01";
      }
      pcVar2 = "";
      if (uVar3 != uVar4) {
        pcVar2 = pcVar1;
      }
      if (*pcVar2 != '\0') {
        return false;
      }
    }
    else {
      if (*(long *)((long)param_1 + 0x34) != *(long *)((long)param_2 + 0x34)) {
        return false;
      }
      uVar9 = *(undefined8 *)((long)param_1 + 0x3c);
      uVar10 = *(undefined8 *)((long)param_2 + 0x3c);
      if (((uint)uVar9 & 0xffff) != ((uint)uVar10 & 0xffff)) {
        return false;
      }
      if (((uint)((ulong)uVar9 >> 0x10) & 0xffff) != ((uint)((ulong)uVar10 >> 0x10) & 0xffff)) {
        return false;
      }
      if (((uint)((ulong)uVar9 >> 0x20) & 0xffff) != ((uint)((ulong)uVar10 >> 0x20) & 0xffff)) {
        return false;
      }
      if ((short)((ulong)uVar9 >> 0x30) != (short)((ulong)uVar10 >> 0x30)) {
        return false;
      }
    }
  }
  else if (*(int *)(param_1 + 6) != *(int *)(param_2 + 6)) {
    return false;
  }
  if (*(short *)((long)param_2 + 0x44) != *(short *)((long)param_1 + 0x44)) {
    return false;
  }
  iVar8 = *(int *)(param_1 + 0xc);
  __s1 = &DAT_002bc31a;
  if ((undefined4 *)param_1[0xb] != (undefined4 *)0x0) {
    __s1 = (undefined4 *)param_1[0xb];
  }
  __s2 = &DAT_002bc31a;
  if ((undefined4 *)param_2[0xb] != (undefined4 *)0x0) {
    __s2 = (undefined4 *)param_2[0xb];
  }
  if (iVar8 != *(int *)(param_2 + 0xc)) {
    return false;
  }
  if ((iVar8 != 0) && (iVar8 = memcmp(__s1,__s2,(long)iVar8), iVar8 != 0)) {
    return false;
  }
  uVar3 = *(uint *)(param_1 + 0xe);
  uVar4 = *(uint *)(param_2 + 0xe);
  pbVar11 = (byte *)&DAT_002bc31a;
  if ((byte *)param_1[0xd] != (byte *)0x0) {
    pbVar11 = (byte *)param_1[0xd];
  }
  pbVar12 = (byte *)&DAT_002bc31a;
  if ((byte *)param_2[0xd] != (byte *)0x0) {
    pbVar12 = (byte *)param_2[0xd];
  }
  uVar14 = uVar4;
  if ((int)uVar3 <= (int)uVar4) {
    uVar14 = uVar3;
  }
  uVar13 = (ulong)uVar14;
  if (uVar14 != 0) {
    do {
      uVar13 = uVar13 - 1;
      bVar5 = *pbVar11;
      bVar6 = *pbVar12;
      uVar14 = bVar5 | 0x20;
      if (0x19 < bVar5 - 0x41) {
        uVar14 = (uint)bVar5;
      }
      uVar15 = bVar6 | 0x20;
      if (0x19 < bVar6 - 0x41) {
        uVar15 = (uint)bVar6;
      }
      pcVar1 = &DAT_002cdcd4;
      if (uVar15 <= uVar14) {
        pcVar1 = "\x01";
      }
      pcVar2 = "";
      if (uVar14 != uVar15) {
        pcVar2 = pcVar1;
      }
      cVar7 = *pcVar2;
    } while ((cVar7 == '\0') && (pbVar11 = pbVar11 + 1, pbVar12 = pbVar12 + 1, uVar13 != 0));
    if (cVar7 != '\0') goto LAB_00cc4160;
  }
  pcVar1 = &DAT_002cdcd4;
  if ((int)uVar4 <= (int)uVar3) {
    pcVar1 = "\x01";
  }
  pcVar2 = "";
  if (uVar3 != uVar4) {
    pcVar2 = pcVar1;
  }
  cVar7 = *pcVar2;
LAB_00cc4160:
  return cVar7 == '\0';
}

