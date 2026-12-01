// rea decompile_all
// name: FUN_00cc1088
// address: 0xcc1088
// body: available
// range: 0xcc1088-0xcc12c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00cc1088(undefined8 *param_1,long *param_2)

{
  bool bVar1;
  long lVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  char cVar5;
  undefined8 *puVar6;
  long lVar7;
  int *piVar8;
  undefined8 uVar9;
  uint uVar10;
  undefined8 *puVar11;
  int iVar12;
  long lVar13;
  
  puVar6 = operator_new(0x68);
  lVar7 = *param_2;
  *(undefined1 *)((long)puVar6 + 0xc) = 0;
  *puVar6 = (undefined1 *)((long)puVar6 + 0xc);
  puVar6[2] = (long)puVar6 + 0x1c;
  puVar6[4] = (long)puVar6 + 0x2c;
  *(undefined4 *)(puVar6 + 1) = 0;
  puVar6[3] = 0;
  puVar6[6] = 0;
  puVar6[7] = 0;
  *(undefined1 *)((long)puVar6 + 0x4c) = 0;
  puVar6[8] = (undefined1 *)((long)puVar6 + 0x4c);
  puVar6[5] = 0;
  *(undefined4 *)(puVar6 + 9) = 0;
  puVar11 = puVar6 + 0xb;
  *puVar11 = 0;
  *(undefined4 *)(puVar6 + 10) = 0;
  puVar6[0xc] = 0;
  *param_1 = puVar6;
  FUN_0121c688(puVar6,lVar7 + 0x10);
  lVar13 = *param_2;
  FUN_0121c688(puVar6 + 2,lVar13 + 0x20);
  FUN_0121c688(puVar6 + 4,lVar13 + 0x30);
  uVar9 = puVar6[6];
  uVar3 = *(undefined4 *)(lVar13 + 0x48);
  uVar4 = *(undefined4 *)(puVar6 + 7);
  puVar6[6] = *(undefined8 *)(lVar13 + 0x40);
  *(undefined8 *)(lVar13 + 0x40) = uVar9;
  lVar7 = *param_2;
  *(undefined4 *)(puVar6 + 7) = uVar3;
  *(undefined4 *)(lVar13 + 0x48) = uVar4;
  uVar3 = *(undefined4 *)((long)puVar6 + 0x3c);
  *(undefined4 *)((long)puVar6 + 0x3c) = *(undefined4 *)(lVar13 + 0x4c);
  *(undefined4 *)(lVar13 + 0x4c) = uVar3;
  FUN_0121c688(puVar6 + 8,lVar7 + 0x50);
  piVar8 = (int *)*param_2;
  iVar12 = piVar8[0x1a];
  if (iVar12 == 0) {
    bVar1 = 0 < *(long *)(piVar8 + 2);
    cVar5 = (char)piVar8[0x1c];
  }
  else {
    if (((iVar12 != 1) || (**(long **)(piVar8 + 0x18) != 0)) ||
       (lVar7 = (*(long **)(piVar8 + 0x18))[1], *piVar8 < lVar7)) {
      uVar10 = 1;
      cVar5 = (char)piVar8[0x1c];
      goto joined_r0x00cc11c8;
    }
    bVar1 = -1 < *(long *)(piVar8 + 2) && lVar7 != *(long *)(piVar8 + 2);
    cVar5 = (char)piVar8[0x1c];
  }
  uVar10 = (uint)bVar1;
joined_r0x00cc11c8:
  if (cVar5 == '\0') {
    *(uint *)(puVar6 + 10) = *(uint *)(puVar6 + 10) | 1;
  }
  else {
    uVar10 = *(char *)((long)piVar8 + 0x71) != '\0' | uVar10;
    *(uint *)(puVar6 + 10) = *(uint *)(puVar6 + 10) & 0xfffffffe | uVar10;
    if (uVar10 != 1) {
      return;
    }
  }
  if (*(long *)(piVar8 + 2) < 1) {
    if ((iVar12 != 0) && (0 < *(long *)(*(long *)(piVar8 + 0x18) + (long)(iVar12 + -1) * 0x10 + 8)))
    {
                    /* try { // try from 00cc12b8 to 00cc12c3 has its CatchHandler @ 00cc12c8 */
      FUN_00cc2374(puVar11,0);
    }
  }
  else {
                    /* try { // try from 00cc1230 to 00cc124f has its CatchHandler @ 00cc12c8 */
    FUN_00cc2374(puVar11,0);
  }
  FUN_00cc2d98(*param_2 + 0x60,(long)*(int *)(puVar6 + 9),0x7fffffffffffffff);
  lVar7 = *param_2;
  iVar12 = *(int *)(lVar7 + 0x68);
  if (iVar12 != 0) {
    lVar13 = (long)iVar12 << 4;
    do {
      lVar2 = *(long *)(lVar7 + 0x60) + lVar13;
                    /* try { // try from 00cc1270 to 00cc1277 has its CatchHandler @ 00cc12cc */
      FUN_00cc2d98(puVar11,*(undefined8 *)(lVar2 + -0x10),*(undefined8 *)(lVar2 + -8));
      iVar12 = iVar12 + -1;
      lVar13 = lVar13 + -0x10;
    } while (iVar12 != 0);
  }
  return;
}

