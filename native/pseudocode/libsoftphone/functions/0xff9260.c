// rea decompile_all
// name: FUN_00ff9260
// address: 0xff9260
// body: available
// range: 0xff9260-0xff952b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xff931c to 0xfbc9d8 FUN_00fbc9d8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0xff9528 to 0xfaf0e0 FUN_00faf0e0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ff9260(long *param_1,undefined8 *param_2)

{
  int iVar1;
  int iVar2;
  byte *pbVar3;
  long lVar4;
  byte bVar5;
  short sVar6;
  int *piVar7;
  undefined8 *puVar8;
  ulong uVar9;
  byte bVar10;
  byte *pbVar11;
  ulong uVar12;
  long lVar13;
  byte *__dest;
  void *__src;
  ulong uVar14;
  undefined8 *puVar15;
  
  puVar15 = (undefined8 *)param_1[0x44];
  if (puVar15 == (undefined8 *)0x0) {
    return;
  }
  lVar13 = *param_1;
  if (*(int *)(lVar13 + 0x70) <= (int)*(short *)((long)puVar15 + 0x3e)) {
    FUN_00fbc9d8(param_1,"too many columns on %s",*puVar15);
    return;
  }
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  __src = (void *)*param_2;
  if (__src == (void *)0x0) {
    return;
  }
  if (*(char *)(lVar13 + 0x51) != '\0') {
    return;
  }
  uVar14 = (ulong)*(uint *)(param_2 + 1);
  if (*(char *)(lVar13 + 0x152) == '\0') {
LAB_00ff9338:
    __dest = (byte *)FUN_00fafe64(uVar14 + 1);
    if (__dest == (byte *)0x0) {
      *(undefined1 *)(lVar13 + 0x51) = 1;
      return;
    }
  }
  else {
    if ((uint)*(ushort *)(lVar13 + 0x150) <= *(uint *)(param_2 + 1)) {
      piVar7 = (int *)(lVar13 + 0x160);
LAB_00ff932c:
      *piVar7 = *piVar7 + 1;
      goto LAB_00ff9338;
    }
    __dest = *(byte **)(lVar13 + 0x168);
    if (__dest == (byte *)0x0) {
      piVar7 = (int *)(lVar13 + 0x164);
      goto LAB_00ff932c;
    }
    iVar2 = *(int *)(lVar13 + 0x154);
    iVar1 = iVar2 + 1;
    *(undefined8 *)(lVar13 + 0x168) = *(undefined8 *)__dest;
    *(int *)(lVar13 + 0x154) = iVar1;
    *(int *)(lVar13 + 0x15c) = *(int *)(lVar13 + 0x15c) + 1;
    if (*(int *)(lVar13 + 0x158) <= iVar2) {
      *(int *)(lVar13 + 0x158) = iVar1;
    }
  }
  memcpy(__dest,__src,uVar14);
  __dest[uVar14] = 0;
  bVar5 = *__dest;
  if (bVar5 < 0x5b) {
    if ((bVar5 != 0x22) && (bVar5 != 0x27)) goto LAB_00ff93d0;
  }
  else if (bVar5 != 0x60) {
    if (bVar5 != 0x5b) goto LAB_00ff93d0;
    bVar5 = 0x5d;
  }
  uVar14 = 0;
  uVar9 = 1;
  while( true ) {
    bVar10 = __dest[(int)uVar9];
    if ((__dest[(int)uVar9] == bVar5) &&
       (uVar9 = (long)(int)uVar9 + 1, bVar10 = bVar5, __dest[uVar9] != bVar5)) break;
    __dest[uVar14] = bVar10;
    uVar14 = uVar14 + 1;
    uVar9 = (ulong)((int)uVar9 + 1);
  }
  __dest[uVar14 & 0xffffffff] = 0;
LAB_00ff93d0:
  sVar6 = *(short *)((long)puVar15 + 0x3e);
  uVar14 = (ulong)sVar6;
  if (0 < (long)uVar14) {
    uVar9 = 0;
    do {
      pbVar11 = *(byte **)(puVar15[1] + uVar9 * 0x30);
      if ((&DAT_002fed8a)[*__dest] == (&DAT_002fed8a)[*pbVar11]) {
        uVar12 = (ulong)__dest[1];
        pbVar11 = pbVar11 + 1;
        if (__dest[1] != 0) {
          pbVar3 = __dest + 2;
          do {
            if ((&DAT_002fed8a)[uVar12] != (&DAT_002fed8a)[*pbVar11]) break;
            bVar5 = *pbVar3;
            uVar12 = (ulong)bVar5;
            pbVar11 = pbVar11 + 1;
            pbVar3 = pbVar3 + 1;
          } while (bVar5 != 0);
        }
        if ((&DAT_002fed8a)[uVar12] == (&DAT_002fed8a)[*pbVar11]) {
          FUN_00fbc9d8(param_1,"duplicate column name: %s",__dest);
          goto LAB_00ff9510;
        }
      }
      uVar9 = uVar9 + 1;
    } while (uVar9 != (uVar14 & 0xffffffff));
  }
  if ((uVar14 & 7) == 0) {
    lVar4 = FUN_00fc76fc(lVar13,puVar15[1],uVar14 * 0x30 + 0x180);
    if (lVar4 == 0) {
LAB_00ff9510:
      FUN_00faf0e0(lVar13,__dest);
      return;
    }
    sVar6 = *(short *)((long)puVar15 + 0x3e);
    puVar15[1] = lVar4;
  }
  else {
    lVar4 = puVar15[1];
  }
  puVar8 = (undefined8 *)(lVar4 + (long)sVar6 * 0x30);
  puVar8[3] = 0;
  puVar8[2] = 0;
  puVar8[5] = 0;
  puVar8[4] = 0;
  puVar8[1] = 0;
  *puVar8 = 0;
  *(undefined2 *)((long)puVar8 + 0x29) = 0x141;
  sVar6 = *(short *)((long)puVar15 + 0x3e);
  *puVar8 = __dest;
  *(short *)((long)puVar15 + 0x3e) = sVar6 + 1;
  return;
}

