// rea decompile_all
// name: FUN_011a7004
// address: 0x11a7004
// body: available
// range: 0x11a7004-0x11a7137 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_011a7004(undefined8 param_1,long param_2,undefined4 param_3)

{
  undefined1 uVar1;
  ulong local_50;
  undefined4 local_48;
  undefined8 local_40;
  undefined1 local_38;
  
  local_48 = 0;
  local_38 = 0;
  local_40 = 0;
  if ((*(char *)(param_2 + 0x1c) != -1) && (*(int *)(param_2 + 0x38) == 0)) {
    uVar1 = FUN_0119ef44(param_2 + 0x18);
    local_48 = 1;
    local_40 = CONCAT44(CONCAT31(local_40._5_3_,uVar1),1);
    if ((*(char *)(param_2 + 0x4c) != -1) && (*(int *)(param_2 + 0x68) == 0)) {
      uVar1 = FUN_0119ef44(param_2 + 0x48);
      local_48 = 2;
      local_40._0_6_ = CONCAT15(uVar1,(undefined5)local_40);
      local_40 = CONCAT44(local_40._4_4_,2);
      if ((*(char *)(param_2 + 0x7c) != -1) && (*(int *)(param_2 + 0x98) == 0)) {
        uVar1 = FUN_0119ef44(param_2 + 0x78);
        local_48 = 3;
        local_40._0_7_ = CONCAT16(uVar1,(undefined6)local_40);
        local_40 = CONCAT44(local_40._4_4_,3);
        if ((*(char *)(param_2 + 0xac) != -1) && (*(int *)(param_2 + 200) == 0)) {
          uVar1 = FUN_0119ef44(param_2 + 0xa8);
          local_48 = 4;
          local_40 = CONCAT17(uVar1,(undefined7)local_40);
          local_40 = CONCAT44(local_40._4_4_,4);
          if ((*(char *)(param_2 + 0xdc) != -1) && (*(int *)(param_2 + 0xf8) == 0)) {
            local_38 = FUN_0119ef44(param_2 + 0xd8);
            local_48 = 5;
            local_40 = CONCAT44(local_40._4_4_,5);
          }
        }
      }
    }
  }
  local_50 = (ulong)&local_40 | 4;
  FUN_011a4510(param_1,param_3,&local_50,*(char *)(param_2 + 0x104) == '\x14');
  return;
}

