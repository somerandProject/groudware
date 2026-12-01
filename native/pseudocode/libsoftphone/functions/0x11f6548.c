// rea decompile_all
// name: FUN_011f6548
// address: 0x11f6548
// body: available
// range: 0x11f6548-0x11f668f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_011f6548(int param_1,long *param_2,long param_3)

{
  ulong uVar1;
  undefined1 auVar2 [16];
  long local_80;
  long lStack_78;
  int local_68 [2];
  int local_60 [2];
  long local_58;
  int iStack_50;
  undefined4 uStack_4c;
  undefined4 local_48 [2];
  long local_40;
  undefined8 uStack_38;
  int local_18 [2];
  
  lStack_78 = param_2[1];
  local_80 = *param_2;
  if ((int)lStack_78 != 0) {
    uStack_38 = param_2[1];
    local_40 = *param_2;
    local_68[0] = 0;
    uVar1 = FUN_0104aa74(local_60,&local_40,&local_80);
    if ((uVar1 & 1) == 0) {
      return 0;
    }
    if (local_60[0] == param_1) {
      uStack_38 = lStack_78;
      local_40 = local_80;
      uVar1 = FUN_0104aca8(local_68,&local_40,&local_80);
      if ((uVar1 & 1) != 0) {
        local_58 = local_80;
        iStack_50 = local_68[0];
        local_48[0] = 0;
        local_40 = local_80;
        uStack_38 = CONCAT44(uStack_38._4_4_,local_68[0]);
        uVar1 = FUN_0104aa74(local_18,&local_40,&local_58);
        if (((uVar1 & 1) != 0) && (local_18[0] == 0x20000010)) {
          uStack_38._0_4_ = iStack_50;
          uStack_38._4_4_ = uStack_4c;
          local_40 = local_58;
          auVar2 = FUN_0104aca8(local_48,&local_40,&local_58);
          if ((auVar2._0_8_ & 1) != 0) {
            local_40 = local_58;
            uStack_38 = CONCAT44(uStack_38._4_4_,local_48[0]);
            uVar1 = FUN_011f47ec(param_3 + 0xe0,auVar2._8_8_,&local_40);
            if ((uVar1 & 1) != 0) {
              *(int *)(param_2 + 1) = (int)lStack_78 - local_68[0];
              *param_2 = local_80 + local_68[0];
              return 1;
            }
          }
        }
      }
      return 0;
    }
  }
  return 1;
}

