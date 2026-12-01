// rea decompile_all
// name: FUN_0104c950
// address: 0x104c950
// body: available
// range: 0x104c950-0x104ca37 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0104c950(undefined8 param_1,undefined8 *param_2,undefined4 param_3)

{
  int iVar1;
  bool bVar2;
  undefined8 uVar3;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  short *local_38;
  int iStack_30;
  undefined4 uStack_2c;
  undefined8 local_28;
  short *local_20;
  undefined8 uStack_18;
  
  iVar1 = *(int *)(param_2 + 1);
  if (iVar1 == 0) {
    uVar3 = 0;
  }
  else {
    iStack_30 = iVar1 + -2;
    if (iVar1 < 2) {
      uVar3 = 0x7fffffff;
    }
    else {
      local_38 = (short *)*param_2;
      local_48 = param_3;
      local_44 = param_3;
      local_28 = param_1;
      if (*local_38 == -0x101) {
        local_38 = local_38 + 1;
        local_40 = 0;
        uStack_18 = CONCAT44(uStack_2c,iStack_30);
        local_20 = local_38;
        local_40 = FUN_01223abc((ulong)&local_48 | 4,&local_20);
        uVar3 = FUN_0104ca38(&local_28,&local_48);
      }
      else {
        bVar2 = CONCAT11((char)*local_38,*(undefined1 *)((long)local_38 + 1)) == -0x101;
        local_40 = 0;
        if (!bVar2) {
          iStack_30 = iVar1;
        }
        local_38 = local_38 + bVar2;
        uStack_18 = CONCAT44(uStack_2c,iStack_30);
        local_20 = local_38;
        local_40 = FUN_01223b88((ulong)&local_48 | 4,&local_20);
        uVar3 = FUN_0104cba4(&local_28,&local_48);
      }
    }
  }
  return uVar3;
}

