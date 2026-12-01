// rea decompile_all
// name: FUN_00ceafd4
// address: 0xceafd4
// body: available
// range: 0xceafd4-0xceb113 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00ceafd4(long param_1,undefined8 param_2)

{
  int iVar1;
  bool bVar2;
  int iVar3;
  undefined **local_60;
  undefined **local_58;
  int *local_50;
  int local_48 [2];
  undefined **local_40;
  undefined8 local_38;
  int local_18 [2];
  
  if (*(char *)(param_1 + 0x24) == '\0') {
    if (*(int *)(param_1 + 0x20) < 0) {
      local_40 = (undefined **)((long)&local_38 + 4);
      local_18[0] = 1;
      local_38 = 0;
                    /* try { // try from 00ceb034 to 00ceb03f has its CatchHandler @ 00ceb134 */
      FUN_010816cc(param_1,&local_40,*(undefined4 *)(param_1 + 0x18));
      local_60 = (undefined **)&DAT_002bc31a;
      if (local_40 != (undefined **)0x0) {
        local_60 = local_40;
      }
      local_58 = (undefined **)CONCAT44(local_58._4_4_,(undefined4)local_38);
                    /* try { // try from 00ceb060 to 00ceb073 has its CatchHandler @ 00ceb130 */
      FUN_01233ffc(local_48,&local_60,0xe,local_18);
      FUN_0121c4d4(&local_40);
      iVar3 = local_48[0];
      iVar1 = *(int *)(param_1 + 0x20);
      local_48[0] = -1;
      *(int *)(param_1 + 0x20) = iVar3;
      if (iVar1 != iVar3) {
                    /* try { // try from 00ceb098 to 00ceb09f has its CatchHandler @ 00ceb114 */
        FUN_012339fc(iVar1);
      }
                    /* try { // try from 00ceb0a4 to 00ceb0a7 has its CatchHandler @ 00ceb12c */
      FUN_012339fc(local_48[0]);
      bVar2 = *(int *)(param_1 + 0x20) < 0 && local_18[0] != 3;
      *(bool *)(param_1 + 0x24) = bVar2;
      if (bVar2) {
        return param_1;
      }
    }
    else {
      local_60 = (undefined **)CONCAT44(local_60._4_4_,*(int *)(param_1 + 0x20));
                    /* try { // try from 00ceb004 to 00ceb00f has its CatchHandler @ 00ceb148 */
      FUN_01233b98(&local_60,0);
      if (*(char *)(param_1 + 0x24) != '\0') {
        return param_1;
      }
    }
    local_50 = (int *)(param_1 + 0x20);
    if (-1 < *local_50) {
      local_60 = &PTR_LAB_013e42c8;
      local_58 = &PTR_LAB_013e4318;
      FUN_0122903c(param_2,&local_58);
    }
  }
  return param_1;
}

