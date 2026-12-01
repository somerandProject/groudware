// rea decompile_all
// name: FUN_011f0654
// address: 0x11f0654
// body: available
// range: 0x11f0654-0x11f0773 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_011f0654(undefined8 param_1,int param_2,undefined8 *param_3)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined1 *local_40;
  undefined4 local_38;
  undefined1 local_34 [4];
  undefined8 local_30;
  undefined4 local_28;
  
  local_40 = local_34;
  local_38 = 0;
  local_34[0] = 0;
  if (param_2 == 0xc) {
    local_30 = *param_3;
    local_28 = *(undefined4 *)(param_3 + 1);
                    /* try { // try from 011f06a0 to 011f073b has its CatchHandler @ 011f0774 */
    FUN_0121cc9c(&local_40,&local_30);
LAB_011f0748:
    FUN_0121c688(param_1,&local_40);
    uVar2 = 1;
  }
  else {
    if (param_2 == 0x1e) {
      uStack_48 = param_3[1];
      local_50 = *param_3;
      iVar1 = FUN_0104c950(&local_40,&local_50,0xfffd);
LAB_011f073c:
      if (iVar1 == 0) goto LAB_011f0748;
    }
    else {
      if (param_2 == 0x1c) {
        uStack_58 = param_3[1];
        local_60 = *param_3;
        iVar1 = FUN_0104c560(&local_40,&local_60,0xfffd);
        goto LAB_011f073c;
      }
      if (param_2 == 0x13) {
        uStack_68 = param_3[1];
        local_70 = *param_3;
        iVar1 = FUN_0104c44c(&local_40,&local_70,0xfffd);
        goto LAB_011f073c;
      }
    }
    uVar2 = 0;
  }
  FUN_0121c4d4(&local_40);
  return uVar2;
}

