// rea decompile_all
// name: FUN_00f61074
// address: 0xf61074
// body: available
// range: 0xf61074-0xf61157 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f61074(undefined8 *param_1,undefined8 param_2,long param_3,undefined8 param_4)

{
  undefined8 *puVar1;
  bool bVar2;
  undefined8 uVar3;
  long *plVar4;
  long lVar5;
  ulong uVar6;
  ulong uVar7;
  undefined8 local_38;
  
  *param_1 = &PTR_LAB_013ed8d8;
  param_1[1] = param_2;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[4] = 0;
  *(undefined1 *)(param_1 + 7) = 1;
  param_1[3] = &PTR_LAB_013ed9b0;
                    /* try { // try from 00f610c4 to 00f610cb has its CatchHandler @ 00f61158 */
  uVar3 = FUN_00f6e0f8(param_4);
  param_1[2] = uVar3;
  param_1[8] = param_3;
  param_1[9] = param_4;
  lVar5 = *(long *)(param_3 + 8);
  if (*(long *)(param_3 + 0x10) != lVar5) {
    uVar6 = 0;
    uVar7 = 1;
    do {
      plVar4 = *(long **)(*(long *)(lVar5 + uVar6 * 8) + 8);
                    /* try { // try from 00f6111c to 00f6113f has its CatchHandler @ 00f6115c */
      local_38 = (**(code **)(*plVar4 + 0x58))(plVar4,param_2);
      puVar1 = (undefined8 *)param_1[5];
      if (puVar1 < (undefined8 *)param_1[6]) {
        *puVar1 = local_38;
        param_1[5] = puVar1 + 1;
      }
      else {
        FUN_00f61f94(param_1 + 4,&local_38);
      }
      lVar5 = *(long *)(param_3 + 8);
      bVar2 = uVar7 < (ulong)(*(long *)(param_3 + 0x10) - lVar5 >> 3);
      uVar6 = uVar7;
      uVar7 = (ulong)((int)uVar7 + 1);
    } while (bVar2);
  }
  return;
}

