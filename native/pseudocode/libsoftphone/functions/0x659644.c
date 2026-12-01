// rea decompile_all
// name: FUN_00659644
// address: 0x659644
// body: available
// range: 0x659644-0x6597c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00659644(undefined8 *param_1,undefined8 param_2)

{
  long *plVar1;
  int iVar2;
  undefined **local_78;
  undefined4 local_70;
  undefined4 local_68;
  char local_61;
  undefined **local_60;
  undefined8 local_58;
  undefined1 auStack_50 [8];
  int local_48;
  long local_40;
  long *local_38;
  undefined **local_30;
  undefined8 uStack_28;
  
  FUN_00659c6c(&local_40);
  if (local_40 == 0) {
    local_60 = &PTR_FUN_013a97c0;
    local_58 = 0;
    param_1[3] = &PTR_FUN_013a97c0;
    param_1[4] = 0;
    param_1[2] = &DAT_014a2278;
    FUN_0126cb58(&local_60);
    *param_1 = &PTR_LAB_013aa730;
    param_1[1] = &PTR_LAB_013aa758;
    plVar1 = local_38;
  }
  else {
                    /* try { // try from 0065966c to 0065967b has its CatchHandler @ 006597e4 */
    FUN_00658404(&local_60,param_2);
    if (local_48 == 0) {
      local_78 = (undefined **)&DAT_002bc31a;
      if (local_60 != (undefined **)0x0) {
        local_78 = local_60;
      }
      local_70 = (undefined4)local_58;
      FUN_00900a5c(&local_68,local_40,&local_78);
    }
    else {
                    /* try { // try from 0065968c to 00659707 has its CatchHandler @ 006597cc */
      FUN_00900b50(&local_68,local_40,&local_60);
    }
    if (local_61 == '\0') {
                    /* try { // try from 0065974c to 00659753 has its CatchHandler @ 006597c4 */
      FUN_012c60fc(param_1,local_68);
    }
    else {
      local_30 = &PTR_FUN_013a97c0;
      uStack_28 = 0;
      param_1[3] = &PTR_FUN_013a97c0;
      param_1[4] = 0;
      param_1[2] = &DAT_014a2278;
      FUN_0126cb58(&local_30);
      *param_1 = &PTR_LAB_013aa730;
      param_1[1] = &PTR_LAB_013aa758;
    }
    FUN_0121c4d4(auStack_50);
    FUN_0121c4d4(&local_60);
    plVar1 = local_38;
  }
  if ((plVar1 != (long *)0x0) && (iVar2 = FUN_013a0a00(0xffffffff,plVar1 + 1), iVar2 == 1)) {
                    /* try { // try from 00659788 to 0065978f has its CatchHandler @ 006597c8 */
    (**(code **)(*plVar1 + 0x10))(plVar1);
    iVar2 = FUN_013a0a00(0xffffffff,(long)plVar1 + 0xc);
    if (iVar2 == 1) {
      (**(code **)(*plVar1 + 8))(plVar1);
    }
  }
  return;
}

