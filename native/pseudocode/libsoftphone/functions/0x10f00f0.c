// rea decompile_all
// name: FUN_010f00f0
// address: 0x10f00f0
// body: available
// range: 0x10f00f0-0x10f02cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_010f00f0(long param_1,undefined8 param_2)

{
  char *pcVar1;
  char *pcVar2;
  undefined4 *puVar3;
  int iVar4;
  byte bVar5;
  byte bVar6;
  long lVar7;
  int iVar8;
  undefined8 *puVar9;
  uint uVar10;
  long lVar11;
  uint uVar12;
  byte *pbVar13;
  ulong uVar14;
  byte *pbVar15;
  byte *local_50;
  uint local_48;
  undefined1 *local_40;
  undefined4 local_38;
  
  lVar11 = param_1 + 8;
  iVar4 = *(int *)(param_1 + 0x10);
  local_38 = 2;
  local_40 = &DAT_00291d2f;
  iVar8 = FUN_0121e0b8(lVar11,&local_40,0);
  if (iVar4 <= iVar8) {
    iVar8 = iVar4;
  }
  FUN_0121c350(&local_50,lVar11,0,iVar8);
  pbVar13 = (byte *)&DAT_002bc31a;
  if (local_50 != (byte *)0x0) {
    pbVar13 = local_50;
  }
  uVar10 = local_48;
  if (4 < (int)local_48) {
    uVar10 = 5;
  }
  uVar14 = (ulong)uVar10;
  if (uVar10 != 0) {
    pbVar15 = (byte *)"Basic";
    do {
      uVar14 = uVar14 - 1;
      bVar5 = *pbVar13;
      bVar6 = *pbVar15;
      uVar10 = bVar5 | 0x20;
      if (0x19 < bVar5 - 0x41) {
        uVar10 = (uint)bVar5;
      }
      uVar12 = bVar6 | 0x20;
      if (0x19 < bVar6 - 0x41) {
        uVar12 = (uint)bVar6;
      }
      pcVar1 = &DAT_002cdcd4;
      if (uVar12 <= uVar10) {
        pcVar1 = "\x01";
      }
      pcVar2 = "";
      if (uVar10 != uVar12) {
        pcVar2 = pcVar1;
      }
    } while ((*pcVar2 == '\0') && (pbVar13 = pbVar13 + 1, pbVar15 = pbVar15 + 1, uVar14 != 0));
    if (*pcVar2 != '\0') goto LAB_010f02b0;
  }
  pcVar1 = &DAT_002cdcd4;
  if (4 < (int)local_48) {
    pcVar1 = "\x01";
  }
  pcVar2 = "";
  if (local_48 != 5) {
    pcVar2 = pcVar1;
  }
  if (*pcVar2 == '\0') {
                    /* try { // try from 010f01fc to 010f020f has its CatchHandler @ 010f02cc */
    puVar9 = (undefined8 *)FUN_0121cbc8(param_2,lVar11,iVar8,0x7fffffff);
    lVar11 = (long)*(int *)(puVar9 + 1);
    puVar3 = &DAT_002bc31a;
    if ((undefined4 *)*puVar9 != (undefined4 *)0x0) {
      puVar3 = (undefined4 *)*puVar9;
    }
    iVar8 = *(int *)(puVar9 + 1) + 1;
    do {
      if (lVar11 == 0) {
        iVar8 = 0;
        break;
      }
      lVar7 = lVar11 + -1;
      lVar11 = lVar11 + -1;
      iVar8 = iVar8 + -1;
      uVar10 = (uint)*(byte *)((long)puVar3 + lVar7);
    } while ((uVar10 == 0x20) || (uVar10 - 9 < 5));
    puVar9 = (undefined8 *)FUN_0121d9a4(puVar9,iVar8,0x7fffffff);
    uVar10 = *(uint *)(puVar9 + 1);
    puVar3 = &DAT_002bc31a;
    if ((undefined4 *)*puVar9 != (undefined4 *)0x0) {
      puVar3 = (undefined4 *)*puVar9;
    }
    if (uVar10 == 0) {
      uVar14 = 0;
    }
    else {
      uVar14 = 0;
      do {
        uVar12 = (uint)*(byte *)((long)puVar3 + uVar14);
        if ((uVar12 != 0x20 && 3 < uVar12 - 9) && (uVar12 == 0x20 || uVar12 - 9 != 4))
        goto LAB_010f02a8;
        uVar14 = uVar14 + 1;
      } while (uVar10 != uVar14);
      uVar14 = (ulong)uVar10;
    }
LAB_010f02a8:
    FUN_0121d9a4(puVar9,0,uVar14);
  }
LAB_010f02b0:
  FUN_0121c4d4(&local_50);
  return;
}

