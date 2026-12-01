// rea decompile_all
// name: FUN_00766454
// address: 0x766454
// body: available
// range: 0x766454-0x7665a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00766454(undefined8 *param_1,undefined8 *param_2)

{
  long lVar1;
  long *plVar2;
  undefined **local_78;
  undefined **local_70;
  undefined8 *local_68;
  undefined **local_60;
  undefined8 uStack_58;
  undefined1 auStack_50 [16];
  undefined **local_40;
  undefined8 local_38;
  
  lVar1 = FUN_00c52b58();
  local_40 = (undefined **)*param_2;
  plVar2 = *(long **)(*(long *)(lVar1 + 0x20) + 0x10);
  local_38 = CONCAT44(local_38._4_4_,*(undefined4 *)(param_2 + 1));
  FUN_0121c414(auStack_50,&local_40);
                    /* try { // try from 00766498 to 007664a3 has its CatchHandler @ 007665ec */
  FUN_010832b0(&local_78,auStack_50);
                    /* try { // try from 007664ac to 007664bb has its CatchHandler @ 007665dc */
  lVar1 = (**(code **)(*plVar2 + 0x10))(plVar2,&local_78);
  FUN_0121c4d4(&local_70);
  FUN_0121c4d4(auStack_50);
  if (lVar1 == 0) {
    local_78 = &PTR_FUN_013a97c0;
    local_70 = (undefined **)0x0;
    param_1[8] = &PTR_FUN_013a97c0;
    param_1[9] = 0;
    param_1[6] = &DAT_013a97e0;
    param_1[7] = &DAT_0149c638;
    FUN_0126cb58(&local_78);
    param_1[5] = &PTR_LAB_013af360;
    param_1[6] = &PTR_LAB_013af388;
                    /* try { // try from 00766568 to 0076657b has its CatchHandler @ 007665a8 */
    FUN_012a0ee8(param_1,&PTR_PTR_013af260,0);
    *param_1 = &PTR_LAB_013af1f0;
    param_1[5] = &PTR_LAB_013af220;
    param_1[6] = &PTR_LAB_013af248;
  }
  else {
    local_40 = &PTR_FUN_013a97c0;
    local_38 = 0;
    local_60 = &PTR_FUN_013a97c0;
    uStack_58 = 0;
    local_68 = &DAT_014a2be8;
    FUN_0126cb58(&local_40);
    local_78 = &PTR_LAB_013aba80;
    local_70 = &PTR_LAB_013abaa8;
                    /* try { // try from 00766508 to 0076651b has its CatchHandler @ 007665bc */
    FUN_01288bc0(param_1,lVar1,&local_78);
    local_70 = (undefined **)&DAT_013a97e0;
    FUN_0126cb58(&local_60);
  }
  return;
}

