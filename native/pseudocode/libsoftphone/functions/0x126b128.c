// rea decompile_all
// name: FUN_0126b128
// address: 0x126b128
// body: available
// range: 0x126b128-0x126b267 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0126b128(undefined8 *param_1,undefined8 *param_2,undefined1 param_3,undefined1 param_4,
                 undefined8 *param_5,long param_6)

{
  long *plVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined4 *puVar5;
  uint uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined4 *local_60;
  undefined4 local_58;
  
  puVar5 = (undefined4 *)*param_5;
  uVar8 = param_2[1];
  uVar7 = *param_2;
  local_58 = *(undefined4 *)(param_5 + 1);
  *param_1 = &PTR_LAB_013f76f0;
  local_60 = &DAT_002bc31a;
  if (puVar5 != (undefined4 *)0x0) {
    local_60 = puVar5;
  }
  *(undefined1 *)(param_1 + 3) = param_3;
  *(undefined1 *)((long)param_1 + 0x19) = param_4;
  param_1[2] = uVar8;
  param_1[1] = uVar7;
  FUN_0121c414(param_1 + 4,&local_60);
  param_1[6] = param_6;
  param_1[7] = 0;
  plVar1 = (long *)(param_6 + 0xc0);
  *param_1 = &PTR_FUN_013f7610;
  uVar2 = *(uint *)(param_6 + 200);
  if ((int)uVar2 < 1) {
    uVar4 = 0;
    if (uVar2 == 0) goto LAB_0126b21c;
  }
  else {
    uVar4 = 0;
    uVar6 = uVar2;
    do {
      uVar3 = uVar6 >> 1;
      if (*(undefined8 **)(*plVar1 + (long)(int)(uVar3 + uVar4) * 8) < param_1) {
        uVar4 = uVar3 + uVar4 + 1;
        uVar3 = uVar6 + ~uVar3;
      }
      uVar6 = uVar3;
    } while (0 < (int)uVar3);
    if (uVar4 == uVar2) goto LAB_0126b21c;
  }
  if (*(undefined8 **)(*plVar1 + (long)(int)uVar4 * 8) == param_1) {
    return;
  }
LAB_0126b21c:
  if ((int)uVar2 < *(int *)(param_6 + 0xcc)) {
                    /* try { // try from 0126b228 to 0126b24b has its CatchHandler @ 0126b268 */
    FUN_0126bee4(plVar1,uVar4,0,param_1,1);
  }
  else {
    FUN_0126c344(plVar1,uVar4,0,param_1,1);
  }
  return;
}

