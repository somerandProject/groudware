// rea decompile_all
// name: FUN_00c661ac
// address: 0xc661ac
// body: available
// range: 0xc661ac-0xc66307 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00c661ac(undefined8 param_1,long *param_2,long *param_3)

{
  undefined *puVar1;
  undefined8 uVar2;
  undefined1 auStack_a0 [16];
  undefined *local_90;
  undefined8 uStack_88;
  long local_80 [6];
  undefined *local_50;
  undefined4 local_48;
  undefined *local_40;
  undefined8 uStack_38;
  
  if ((*(uint *)(param_2 + 1) & 0xfffffffe) == 2) {
    local_40 = (undefined *)((long)&uStack_38 + 4);
    uStack_38 = 0;
                    /* try { // try from 00c661e4 to 00c6620b has its CatchHandler @ 00c6630c */
    FUN_01092bb8(local_80,
                 "/builds/master/acrobits/libsoftphone/shared/Call/CallRedirectionManager.cpp",
                 0x2aa0000004b,&local_40,1,&PTR_PTR_0141b4c0);
    FUN_0121c4d4(&local_40);
    if (local_80[0] != 0) {
      local_50 = &DAT_0029b1fb;
      uStack_38 = uRam000000000141b248;
      local_40 = PTR_s_event_0141b240;
      local_48 = 3;
                    /* try { // try from 00c66240 to 00c6625b has its CatchHandler @ 00c66308 */
      FUN_008bcf9c(local_80,&local_40,&local_50,&PTR_s_redirect_0141b310);
      uStack_88 = _DAT_0141b318;
      local_90 = PTR_s_redirect_0141b310;
                    /* try { // try from 00c6626c to 00c6629f has its CatchHandler @ 00c66324 */
      (**(code **)(*param_2 + 0x10))(auStack_a0,param_2);
      local_50 = &DAT_0029b1fb;
      uStack_38 = uStack_88;
      local_40 = local_90;
      local_48 = 3;
      FUN_008bcf9c(local_80,&local_40,&local_50,auStack_a0);
      uVar2 = uRam000000000141b328;
      puVar1 = PTR_s_redirectState_0141b320;
                    /* try { // try from 00c662b8 to 00c662eb has its CatchHandler @ 00c66320 */
      (**(code **)(*param_3 + 0x10))(auStack_a0,param_3);
      local_50 = &DAT_0029b1fb;
      local_48 = 3;
      local_40 = puVar1;
      uStack_38 = uVar2;
      FUN_008bcf9c(local_80,&local_40,&local_50,auStack_a0);
    }
    FUN_0109275c(local_80);
  }
  return;
}

