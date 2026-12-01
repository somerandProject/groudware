// rea decompile_all
// name: FUN_006ac894
// address: 0x6ac894
// body: available
// range: 0x6ac894-0x6acaf7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_006ac894(undefined8 *param_1,char *param_2)

{
  undefined4 uVar1;
  uint uVar2;
  undefined8 *puVar3;
  long lVar4;
  undefined8 uVar5;
  ulong uVar6;
  ulong uVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  ulong uVar10;
  ulong uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 local_98;
  undefined4 local_90;
  undefined4 uStack_8c;
  ulong local_80;
  undefined **local_78;
  undefined **local_70;
  undefined *local_68;
  undefined **local_60;
  long local_58;
  undefined **local_50;
  long local_48;
  
  FUN_006522f0(&local_78,&DAT_0142efd8);
  param_1[5] = &DAT_013a97e0;
  param_1[6] = local_70;
  param_1[8] = local_60;
  if (local_60 != (undefined **)0x0) {
    *(int *)((long)local_60 + 4) = *(int *)((long)local_60 + 4) + 1;
  }
  local_78 = (undefined **)&DAT_013a97e0;
  param_1[7] = &PTR_FUN_013a97c0;
  FUN_0126cb58(&local_68);
  *param_1 = &PTR_LAB_013b0020;
  puVar8 = param_1 + 5;
  *puVar8 = &PTR_LAB_013b0048;
  param_1[1] = puVar8;
  param_1[2] = &DAT_0142f028;
  param_1[3] = puVar8;
  param_1[4] = &DAT_0142f068;
                    /* try { // try from 006ac94c to 006ac94f has its CatchHandler @ 006acb44 */
  FUN_0065444c(param_1 + 1,*param_2);
  if (*param_2 != '\0') {
    return;
  }
  uVar1 = *(undefined4 *)(param_2 + 0x10);
                    /* try { // try from 006ac95c to 006ac97b has its CatchHandler @ 006acb40 */
  lVar4 = FUN_012e19c8(1);
  uVar5 = (**(code **)(**(long **)(lVar4 + 8) + 0x5a0))(*(long **)(lVar4 + 8),uVar1);
  local_50 = &PTR_FUN_013a97c0;
  local_48 = 0;
  local_98 = 0;
  local_90 = 0;
                    /* try { // try from 006ac988 to 006ac997 has its CatchHandler @ 006acb1c */
  FUN_0126c7c8(&local_50,uVar5,&local_98,3);
  local_50 = &PTR_FUN_013b00b8;
  local_68 = &DAT_014a0a40;
  local_58 = local_48;
  if (local_48 != 0) {
    *(int *)(local_48 + 4) = *(int *)(local_48 + 4) + 1;
  }
  local_60 = &PTR_FUN_013a97c0;
  FUN_0126cb58(&local_50);
  local_78 = &PTR_LAB_013b0070;
  local_70 = &PTR_LAB_013b0098;
                    /* try { // try from 006ac9e4 to 006ac9ef has its CatchHandler @ 006acb08 */
  FUN_006ac748(&local_98,&local_78);
  uVar2 = *(uint *)(param_2 + 0x10);
  uVar6 = (ulong)uVar2;
  if (0 < (int)uVar2) {
    uVar7 = *(ulong *)(param_2 + 8);
    if ((uVar2 < 4) || ((local_80 < uVar7 + uVar6 * 8 && (uVar7 < local_80 + uVar6 * 8)))) {
      uVar10 = 0;
    }
    else {
      uVar10 = uVar6 & 0xfffffffc;
      puVar8 = (undefined8 *)(uVar7 + 0x10);
      puVar9 = (undefined8 *)(local_80 + 0x10);
      uVar11 = uVar10;
      do {
        puVar3 = puVar8 + -1;
        uVar5 = puVar8[-2];
        uVar13 = puVar8[1];
        uVar12 = *puVar8;
        puVar8 = puVar8 + 4;
        uVar11 = uVar11 - 4;
        puVar9[-1] = *puVar3;
        puVar9[-2] = uVar5;
        puVar9[1] = uVar13;
        *puVar9 = uVar12;
        puVar9 = puVar9 + 4;
      } while (uVar11 != 0);
      if (uVar10 == uVar6) goto LAB_006aca4c;
    }
    lVar4 = uVar6 - uVar10;
    puVar8 = (undefined8 *)(uVar7 + uVar10 * 8);
    puVar9 = (undefined8 *)(local_80 + uVar10 * 8);
    do {
      lVar4 = lVar4 + -1;
      *puVar9 = *puVar8;
      puVar8 = puVar8 + 1;
      puVar9 = puVar9 + 1;
    } while (lVar4 != 0);
  }
LAB_006aca4c:
                    /* try { // try from 006aca4c to 006aca57 has its CatchHandler @ 006acaf8 */
  FUN_006acd6c(param_1 + 3,&local_78);
  if (CONCAT44(uStack_8c,local_90) != 0) {
                    /* try { // try from 006aca60 to 006aca93 has its CatchHandler @ 006acb2c */
    lVar4 = FUN_012e19c8(1);
    if (CONCAT44(uStack_8c,local_90) == 0) {
      uVar5 = 0;
    }
    else {
      uVar5 = *(undefined8 *)(CONCAT44(uStack_8c,local_90) + 8);
    }
    (**(code **)(**(long **)(lVar4 + 8) + 0x620))(*(long **)(lVar4 + 8),uVar5,local_80,0);
  }
  FUN_0126cb58(&local_98);
  local_70 = (undefined **)&DAT_013a97e0;
  FUN_0126cb58(&local_60);
  return;
}

