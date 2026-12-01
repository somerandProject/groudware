// rea decompile_all
// name: FUN_00f93c8c
// address: 0xf93c8c
// body: available
// range: 0xf93c8c-0xf93f3b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


byte * FUN_00f93c8c(byte *param_1,double *param_2)

{
  double dVar1;
  byte bVar2;
  int iVar3;
  bool bVar4;
  byte bVar5;
  char *pcVar6;
  size_t sVar7;
  byte *pbVar9;
  byte *pbVar8;
  int iVar10;
  undefined4 uVar11;
  double dVar12;
  uint uVar13;
  ulong uVar14;
  byte *local_118 [26];
  byte **local_48;
  
  pbVar8 = param_1;
  do {
    pbVar9 = pbVar8;
    pbVar8 = pbVar9 + 1;
    bVar2 = *pbVar9;
  } while (((byte)(&DAT_002fc511)[bVar2] >> 3 & 1) != 0);
  if (bVar2 == 0x2b) {
    iVar10 = 0;
  }
  else if (bVar2 == 0x2d) {
    iVar10 = 1;
  }
  else {
    iVar10 = 0;
    pbVar8 = pbVar9;
  }
  uVar14 = (ulong)*pbVar8;
  if ((uVar14 == 0x30) && ((pbVar8[1] | 0x20) == 0x78)) {
    pbVar8 = pbVar8 + 2;
    uVar14 = (ulong)*pbVar8;
    bVar2 = (&DAT_002fc511)[uVar14];
    if ((bVar2 >> 4 & 1) != 0) {
      dVar12 = 0.0;
      do {
        uVar13 = (uint)uVar14;
        pbVar8 = pbVar8 + 1;
        uVar14 = (ulong)*pbVar8;
        bVar5 = bVar2 & 2;
        bVar2 = (&DAT_002fc511)[uVar14];
        iVar3 = (uVar13 | 0x20) - 0x57;
        if (bVar5 != 0) {
          iVar3 = uVar13 - 0x30;
        }
        dVar12 = (double)((long)dVar12 * 0x10 + (long)iVar3);
      } while ((bVar2 >> 4 & 1) != 0);
      goto LAB_00f93dc0;
    }
LAB_00f93d5c:
    dVar12 = 0.0;
    bVar4 = true;
  }
  else {
    if (((byte)(&DAT_002fc511)[uVar14] >> 1 & 1) == 0) goto LAB_00f93d5c;
    dVar12 = 0.0;
    do {
      iVar3 = (int)uVar14 + -0x30;
      if ((0xccccccccccccccb < (ulong)dVar12) &&
         ((dVar12 != 5.1488004017107686e-247 || (iVar10 + 7 < iVar3)))) goto LAB_00f93df8;
      pbVar8 = pbVar8 + 1;
      uVar14 = (ulong)*pbVar8;
      dVar12 = (double)((long)dVar12 * 10 + (long)iVar3);
    } while (((byte)(&DAT_002fc511)[uVar14] >> 1 & 1) != 0);
LAB_00f93dc0:
    bVar4 = false;
  }
  while (((byte)(&DAT_002fc511)[uVar14] >> 3 & 1) != 0) {
    pbVar8 = pbVar8 + 1;
    uVar14 = (ulong)*pbVar8;
  }
  if ((((int)uVar14 == 0) && (!bVar4)) && (pbVar8 != (byte *)0x0)) {
    dVar1 = (double)-(long)dVar12;
    if (iVar10 == 0) {
      dVar1 = dVar12;
    }
    *param_2 = dVar1;
    uVar11 = 0x13;
    local_118[0] = pbVar8;
    goto LAB_00f93f18;
  }
LAB_00f93df8:
  pbVar8 = (byte *)strpbrk((char *)param_1,".xXnN");
  if ((pbVar8 != (byte *)0x0) && ((*pbVar8 | 0x20) == 0x6e)) {
    return (byte *)0x0;
  }
  dVar12 = strtod((char *)param_1,(char **)local_118);
  if (local_118[0] == param_1) {
LAB_00f93e5c:
    pcVar6 = strchr((char *)param_1,0x2e);
    sVar7 = strlen((char *)param_1);
    if ((pcVar6 == (char *)0x0) || (200 < sVar7)) {
      return (byte *)0x0;
    }
    __strcpy_chk(local_118,param_1,0xc9);
    *(byte *)((long)local_118 + ((long)pcVar6 - (long)param_1)) = 0x2e;
    dVar12 = strtod((char *)local_118,(char **)&local_48);
    if (local_48 == local_118) {
      return (byte *)0x0;
    }
    uVar14 = (ulong)*(byte *)local_48;
    bVar2 = (&DAT_002fc511)[uVar14];
    while ((bVar2 >> 3 & 1) != 0) {
      local_48 = (byte **)((long)local_48 + 1);
      uVar14 = (ulong)*(byte *)local_48;
      bVar2 = (&DAT_002fc511)[uVar14];
    }
    if ((int)uVar14 != 0) {
      local_48 = (byte **)0x0;
    }
    if (local_48 == (byte **)0x0) {
      return (byte *)0x0;
    }
    local_118[0] = param_1 + ((long)local_48 - (long)local_118);
    if (local_118[0] == (byte *)0x0) {
      return (byte *)0x0;
    }
  }
  else {
    uVar14 = (ulong)*local_118[0];
    if (((byte)(&DAT_002fc511)[uVar14] >> 3 & 1) != 0) {
      do {
        local_118[0] = local_118[0] + 1;
        uVar14 = (ulong)*local_118[0];
      } while (((byte)(&DAT_002fc511)[uVar14] >> 3 & 1) != 0);
    }
    if ((int)uVar14 != 0) goto LAB_00f93e5c;
  }
  uVar11 = 3;
  *param_2 = dVar12;
LAB_00f93f18:
  *(undefined4 *)(param_2 + 1) = uVar11;
  return local_118[0] + (1 - (long)param_1);
}

