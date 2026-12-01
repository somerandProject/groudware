// rea decompile_all
// name: FUN_0079aab8
// address: 0x79aab8
// body: available
// range: 0x79aab8-0x79acc3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0079aab8(undefined8 *param_1,ulong *param_2,ulong param_3)

{
  uint uVar1;
  undefined8 *puVar2;
  long lVar3;
  ulong uVar4;
  undefined8 uVar5;
  ulong uVar6;
  ulong uVar7;
  undefined4 *puVar8;
  ulong uVar9;
  undefined4 *puVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  ulong uVar13;
  long *plVar14;
  long lVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined **local_50;
  long local_48;
  undefined **local_40;
  undefined8 local_38;
  
  if ((param_3 & 1) == 0) {
    lVar15 = FUN_012e19c8(1);
    uVar5 = (**(code **)(**(long **)(lVar15 + 8) + 0x598))(*(long **)(lVar15 + 8),(int)param_2[1]);
    local_50 = &PTR_FUN_013a97c0;
    local_48 = 0;
    local_40 = (undefined **)0x0;
    local_38 = (ulong)local_38._4_4_ << 0x20;
                    /* try { // try from 0079ab38 to 0079ab47 has its CatchHandler @ 0079acc8 */
    FUN_0126c7c8(&local_50,uVar5,&local_40,3);
    param_1[4] = local_48;
    param_1[1] = &DAT_013a97e0;
    param_1[2] = &DAT_014a0940;
    if (local_48 != 0) {
      *(int *)(local_48 + 4) = *(int *)(local_48 + 4) + 1;
    }
  }
  else {
    local_48 = 0;
    param_1[4] = 0;
    param_1[1] = &DAT_013a97e0;
    param_1[2] = &DAT_014a0940;
  }
  local_50 = &PTR_FUN_013bb6e0;
  param_1[3] = &PTR_FUN_013a97c0;
  FUN_0126cb58(&local_50);
  *param_1 = &PTR_LAB_013bb698;
  param_1[1] = &PTR_LAB_013bb6c0;
  if ((param_3 & 1) != 0) {
    return;
  }
  lVar15 = param_1[4];
  if (lVar15 != 0) {
    *(int *)(lVar15 + 4) = *(int *)(lVar15 + 4) + 1;
  }
  local_40 = &PTR_FUN_013bb6e0;
  local_38 = lVar15;
                    /* try { // try from 0079abc4 to 0079abcb has its CatchHandler @ 0079acc4 */
  lVar3 = FUN_012e19c8(1);
  plVar14 = *(long **)(lVar3 + 8);
  if (lVar15 == 0) {
    uVar5 = 0;
  }
  else {
    uVar5 = *(undefined8 *)(lVar15 + 8);
  }
                    /* try { // try from 0079abe8 to 0079ac73 has its CatchHandler @ 0079acd4 */
  uVar4 = (**(code **)(*plVar14 + 0x5d8))(plVar14,uVar5,0);
  uVar1 = (uint)param_2[1];
  uVar6 = (ulong)uVar1;
  if (uVar1 != 0) {
    uVar7 = *param_2;
    if ((uVar1 < 8) || ((uVar4 < uVar7 + uVar6 * 4 && (uVar7 < uVar4 + uVar6 * 4)))) {
      uVar9 = 0;
    }
    else {
      uVar9 = uVar6 & 0xfffffff8;
      puVar11 = (undefined8 *)(uVar7 + 0x10);
      puVar12 = (undefined8 *)(uVar4 + 0x10);
      uVar13 = uVar9;
      do {
        puVar2 = puVar11 + -1;
        uVar5 = puVar11[-2];
        uVar17 = puVar11[1];
        uVar16 = *puVar11;
        puVar11 = puVar11 + 4;
        uVar13 = uVar13 - 8;
        puVar12[-1] = *puVar2;
        puVar12[-2] = uVar5;
        puVar12[1] = uVar17;
        *puVar12 = uVar16;
        puVar12 = puVar12 + 4;
      } while (uVar13 != 0);
      if (uVar9 == uVar6) goto LAB_0079ac4c;
    }
    lVar3 = uVar6 - uVar9;
    puVar8 = (undefined4 *)(uVar7 + uVar9 * 4);
    puVar10 = (undefined4 *)(uVar4 + uVar9 * 4);
    do {
      lVar3 = lVar3 + -1;
      *puVar10 = *puVar8;
      puVar8 = puVar8 + 1;
      puVar10 = puVar10 + 1;
    } while (lVar3 != 0);
  }
LAB_0079ac4c:
  if (lVar15 == 0) {
    uVar5 = 0;
  }
  else {
    uVar5 = *(undefined8 *)(lVar15 + 8);
  }
  (**(code **)(*plVar14 + 0x618))(plVar14,uVar5,uVar4,0);
  FUN_0126cb58(&local_40);
  return;
}

