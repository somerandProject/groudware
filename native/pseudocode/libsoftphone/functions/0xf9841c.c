// rea decompile_all
// name: FUN_00f9841c
// address: 0xf9841c
// body: available
// range: 0xf9841c-0xf985c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00f9841c(long *param_1,undefined8 param_2,long *param_3)

{
  long lVar1;
  uint uVar2;
  int iVar3;
  long *plVar4;
  int iVar5;
  ulong *puVar6;
  long lVar7;
  int *piVar8;
  ulong uVar9;
  undefined4 *puVar10;
  ulong uVar11;
  ulong uVar12;
  long lVar13;
  undefined8 uVar14;
  ulong uVar15;
  long lVar16;
  
  lVar13 = *param_1;
  uVar14 = *(undefined8 *)(param_1[2] + 0x38);
  puVar6 = (ulong *)FUN_00fa0eac(uVar14,*(undefined8 *)(param_1[2] + 0x50),param_2);
  if ((int)puVar6[1] == 0x13) {
    uVar15 = *puVar6;
    if ((((int)uVar15 < *(int *)((long)param_1 + 0x2c)) &&
        (((*(uint *)(param_3 + 1) ^
          *(uint *)(*(long *)(lVar13 + 0x30) + ((long)(uVar15 << 0x20) >> 0x1c) + 8)) & 0x3f) == 0))
       && (iVar5 = FUN_00fa4158(0,*(long *)(lVar13 + 0x30) + (long)(int)uVar15 * 0x10,param_3),
          iVar5 != 0)) goto LAB_00f985ac;
  }
  piVar8 = (int *)(lVar13 + 0x14);
  iVar3 = *piVar8;
  lVar16 = (long)iVar3;
  uVar2 = *(uint *)((long)param_1 + 0x2c);
  uVar15 = (ulong)uVar2;
  *(undefined4 *)(puVar6 + 1) = 0x13;
  *puVar6 = (long)(int)uVar2;
  iVar5 = *piVar8;
  if ((int)uVar2 < iVar5) {
    lVar7 = *(long *)(lVar13 + 0x30);
  }
  else {
    lVar7 = FUN_00f92798(uVar14,*(undefined8 *)(lVar13 + 0x30),piVar8,0x10,0x3ffffff,"constants");
    iVar5 = *(int *)(lVar13 + 0x14);
    *(long *)(lVar13 + 0x30) = lVar7;
  }
  if (iVar3 < iVar5) {
    uVar9 = iVar5 - lVar16;
    if (1 < uVar9) {
      uVar11 = uVar9 & 0xfffffffffffffffe;
      lVar1 = lVar16 * 0x10;
      lVar16 = uVar11 + lVar16;
      puVar10 = (undefined4 *)(lVar7 + lVar1 + 0x18);
      uVar12 = uVar11;
      do {
        puVar10[-4] = 0;
        *puVar10 = 0;
        uVar12 = uVar12 - 2;
        puVar10 = puVar10 + 8;
      } while (uVar12 != 0);
      if (uVar9 == uVar11) goto LAB_00f9856c;
    }
    puVar10 = (undefined4 *)(lVar7 + lVar16 * 0x10 + 8);
    do {
      lVar16 = lVar16 + 1;
      *puVar10 = 0;
      puVar10 = puVar10 + 4;
    } while (lVar16 < iVar5);
  }
LAB_00f9856c:
  lVar16 = *param_3;
  plVar4 = (long *)(lVar7 + (long)(int)uVar2 * 0x10);
  plVar4[1] = param_3[1];
  *plVar4 = lVar16;
  *(int *)((long)param_1 + 0x2c) = *(int *)((long)param_1 + 0x2c) + 1;
  if ((((*(byte *)(param_3 + 1) >> 6 & 1) != 0) && ((*(byte *)(lVar13 + 9) >> 2 & 1) != 0)) &&
     ((*(byte *)(*param_3 + 9) & 3) != 0)) {
    FUN_00f900ac(uVar14,lVar13);
  }
LAB_00f985ac:
  return uVar15 & 0xffffffff;
}

