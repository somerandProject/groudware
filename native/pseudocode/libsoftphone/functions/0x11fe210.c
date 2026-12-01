// rea decompile_all
// name: FUN_011fe210
// address: 0x11fe210
// body: available
// range: 0x11fe210-0x11fe34b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_011fe210(int param_1,long *param_2,long *param_3,undefined1 *param_4)

{
  ulong uVar1;
  long lVar2;
  int local_68 [2];
  int local_60 [2];
  long local_58;
  int iStack_50;
  undefined4 uStack_4c;
  undefined1 local_48 [4];
  undefined4 local_44;
  long local_40;
  long lStack_38;
  
  lStack_38 = param_2[1];
  local_40 = *param_2;
  local_68[0] = 0;
  uVar1 = FUN_0104aa74(local_60,&local_40,param_2);
  if (((uVar1 & 1) != 0) && (local_60[0] == param_1)) {
    lStack_38 = param_2[1];
    local_40 = *param_2;
    uVar1 = FUN_0104aca8(local_68,&local_40,param_2);
    if ((uVar1 & 1) != 0) {
      local_48[0] = 0;
      local_58 = *param_2;
      iStack_50 = local_68[0];
      local_44 = 0xffffffff;
      lStack_38 = CONCAT44(lStack_38._4_4_,local_68[0]);
      local_40 = local_58;
      uVar1 = FUN_0104bcb0(local_48,1,&local_40,&local_58);
      if ((uVar1 & 1) != 0) {
        lStack_38 = CONCAT44(uStack_4c,iStack_50);
        local_40 = local_58;
        uVar1 = FUN_0104ba58((ulong)local_48 | 4,2,&local_40,&local_58);
        if ((uVar1 & 1) != 0) {
          *param_4 = local_48[0];
          *(undefined4 *)(param_4 + 4) = local_44;
          if (param_3 == (long *)0x0) {
            return 1;
          }
          lVar2 = *param_2;
          *(int *)(param_3 + 1) = (int)param_2[1] - local_68[0];
          *param_3 = lVar2 + local_68[0];
          return 1;
        }
      }
    }
  }
  return 0;
}

