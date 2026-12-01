// rea decompile_all
// name: FUN_00e33a70
// address: 0xe33a70
// body: available
// range: 0xe33a70-0xe33baf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00e33a70(undefined8 *param_1,long *param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined8 *puVar4;
  long lVar5;
  uint uVar6;
  long lVar7;
  int iVar8;
  
  *(undefined8 *)((long)param_1 + 0x1f) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[6] = 0;
  param_1[5] = 0;
  param_1[8] = 0;
  param_1[7] = 0;
  *(undefined8 *)((long)param_1 + 0x4f) = 0;
  *(undefined8 *)((long)param_1 + 0x47) = 0;
  param_1[0xc] = 0;
  param_1[0xb] = 0;
  param_1[0xe] = 0;
  param_1[0xd] = 0;
  *(undefined8 *)((long)param_1 + 0x7f) = 0;
  *(undefined8 *)((long)param_1 + 0x77) = 0;
  param_1[0x12] = 0;
  param_1[0x11] = 0;
  param_1[0x14] = 0;
  param_1[0x13] = 0;
  *(undefined8 *)((long)param_1 + 0xaf) = 0;
  *(undefined8 *)((long)param_1 + 0xa7) = 0;
  lVar5 = *param_2;
  param_1[0x18] = lVar5;
  param_1[0x17] = 0;
  if (lVar5 != 0) {
    *(int *)(lVar5 + 8) = *(int *)(lVar5 + 8) + 1;
  }
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  uVar3 = *(uint *)(lVar5 + 0x914);
  iVar1 = (*(int *)(lVar5 + 0x910) - uVar3) + 0x80;
  iVar8 = (int)uVar3 % 0x80;
  iVar2 = 0x80 - iVar8;
  if (iVar1 <= 0x80 - iVar8) {
    iVar2 = iVar1;
  }
  uVar6 = uVar3;
  if ((iVar2 == 0) &&
     (iVar1 = *(int *)(lVar5 + 0x910) + 1, *(int *)(lVar5 + 0x910) = iVar1, iVar1 == 0x80)) {
    uVar6 = uVar3 - 0x80;
    *(undefined4 *)(lVar5 + 0x910) = 0;
    uVar3 = uVar3 - 1;
    if (-1 < (int)uVar6) {
      uVar3 = uVar6;
    }
    iVar8 = uVar6 - (uVar3 & 0xffffff80);
  }
  *(char **)(lVar5 + (long)iVar8 * 8 + 0x918) = "dispatcher";
  *(uint *)(lVar5 + 0x914) = uVar6 + 1;
                    /* try { // try from 00e33b68 to 00e33b6b has its CatchHandler @ 00e33bb0 */
  puVar4 = (undefined8 *)(**(code **)(**(long **)(lVar5 + 0x730) + 0x10))();
  lVar5 = puVar4[1];
  param_1[0x1b] = *puVar4;
  param_1[0x1c] = lVar5;
  if (lVar5 != 0) {
    FUN_013a0a00(1,lVar5 + 8);
  }
  lVar5 = param_1[0x18];
  lVar7 = *(long *)(lVar5 + 0x550);
  param_1[0x1a] = lVar7;
  if (lVar7 != 0) {
    *(undefined8 **)(lVar7 + 200) = param_1;
  }
  *(undefined8 **)(lVar5 + 0x550) = param_1;
  return;
}

