// rea decompile_all
// name: FUN_01095f58
// address: 0x1095f58
// body: available
// range: 0x1095f58-0x1096073 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_01095f58(int *param_1,undefined8 *param_2)

{
  int iVar1;
  ulong uVar2;
  undefined4 uVar3;
  undefined8 local_2b8;
  int local_2b0;
  undefined1 auStack_2a8 [120];
  undefined1 auStack_230 [472];
  undefined8 local_58;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 local_48 [2];
  undefined8 local_40;
  undefined4 uStack_38;
  undefined4 uStack_34;
  int local_18 [2];
  
  FUN_011f6c44(auStack_2a8);
  local_58 = *param_2;
  uStack_50 = *(undefined4 *)(param_2 + 1);
  local_48[0] = 0;
                    /* try { // try from 01095fa4 to 01096013 has its CatchHandler @ 01096074 */
  local_40 = local_58;
  uStack_38 = uStack_50;
  uVar2 = FUN_0104aa74(local_18,&local_40,&local_58);
  if (((uVar2 & 1) != 0) && (local_18[0] == 0x20000010)) {
    uStack_38 = uStack_50;
    uStack_34 = uStack_4c;
    local_40 = local_58;
    uVar2 = FUN_0104aca8(local_48,&local_40,&local_58);
    if ((uVar2 & 1) != 0) {
      local_40 = local_58;
      uStack_38 = local_48[0];
      uVar2 = FUN_011f7024(auStack_2a8,local_18[0],&local_40);
      if (((uVar2 & 1) != 0) && (uVar2 = FUN_011eac6c(param_1,auStack_230), (uVar2 & 1) != 0)) {
        uVar3 = 5;
        if ((*param_1 != 0) && (param_1[4] != 0)) {
          local_2b8 = *(undefined8 *)(param_1 + 2);
          local_2b0 = *param_1;
          iVar1 = FUN_0109c4c4(&local_2b8);
          uVar3 = 0;
          if (iVar1 < 0x800) {
            uVar3 = 5;
          }
        }
        goto LAB_01096054;
      }
    }
  }
  uVar3 = 5;
LAB_01096054:
  FUN_011f6dc0(auStack_2a8);
  return uVar3;
}

