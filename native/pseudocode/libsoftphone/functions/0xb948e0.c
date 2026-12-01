// rea decompile_all
// name: FUN_00b948e0
// address: 0xb948e0
// body: available
// range: 0xb948e0-0xb949bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b948e0(long *param_1,uint param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  uint local_74;
  undefined1 auStack_70 [16];
  char *local_60;
  undefined4 local_58;
  undefined4 *local_50;
  undefined4 local_48;
  undefined4 *local_40;
  undefined4 local_38;
  
  FUN_00b9a160(auStack_70,param_2);
  local_60 = "setMicrophone: %{} muted: %{}\n";
  local_58 = 0x1e;
  local_74 = param_3 & 1;
  FUN_00b992a8(&local_50,&local_60,auStack_70,&local_74);
  local_40 = &DAT_002bc31a;
  if (local_50 != (undefined4 *)0x0) {
    local_40 = local_50;
  }
  local_38 = local_48;
                    /* try { // try from 00b9495c to 00b94963 has its CatchHandler @ 00b949bc */
  FUN_00c30fe4(&local_40);
  FUN_0121c4d4(&local_50);
  uVar2 = *(uint *)(param_1 + 0x30);
  if ((uint)((uVar2 & param_2) != 0) != (param_3 & 1)) {
    uVar1 = uVar2 | param_2;
    if ((param_3 & 1) == 0) {
      uVar1 = uVar2 & (param_2 ^ 0xffffffff);
    }
    *(uint *)(param_1 + 0x30) = uVar1;
    (**(code **)(*param_1 + 0x60))(param_1,param_2);
  }
  return;
}

