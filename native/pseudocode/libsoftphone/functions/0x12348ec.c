// rea decompile_all
// name: FUN_012348ec
// address: 0x12348ec
// body: available
// range: 0x12348ec-0x123498f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_012348ec(undefined8 *param_1)

{
  int iVar1;
  int *piVar2;
  undefined8 uVar3;
  undefined1 auVar4 [16];
  __dev_t local_90 [2];
  __nlink_t local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  __dev_t _Stack_68;
  long local_60;
  __blksize_t _Stack_58;
  __blkcnt_t local_50;
  __time_t _Stack_48;
  long lStack_40;
  __time_t _Stack_38;
  long local_30;
  __time_t _Stack_28;
  long lStack_20;
  long lStack_18;
  
  _Stack_28 = 0;
  local_30 = 0;
  lStack_18 = 0;
  lStack_20 = 0;
  _Stack_48 = 0;
  local_50 = 0;
  _Stack_38 = 0;
  lStack_40 = 0;
  _Stack_68 = 0;
  local_70._0_4_ = 0;
  local_70._4_4_ = 0;
  _Stack_58 = 0;
  local_60 = 0;
  local_90[1] = 0;
  local_90[0] = 0;
  uStack_78._0_4_ = 0;
  uStack_78._4_4_ = 0;
  local_80 = 0;
  iVar1 = stat((char *)*param_1,(stat *)local_90);
  if (iVar1 == 0) {
    if (((uint)local_80 & 0xf000) != 0x8000) {
      local_60 = 0;
      uVar3 = 2;
      goto LAB_01234984;
    }
    if (-1 < local_60) {
      uVar3 = 0;
      goto LAB_01234984;
    }
  }
  else {
    piVar2 = (int *)__errno();
    iVar1 = *piVar2;
    local_60 = 0;
    uVar3 = 3;
    if ((iVar1 == 2) || (iVar1 == 0x14)) goto LAB_01234984;
    if (iVar1 == 0xd) {
      local_60 = 0;
      uVar3 = 4;
      goto LAB_01234984;
    }
  }
  local_60 = 0;
  uVar3 = 1;
LAB_01234984:
  auVar4._8_8_ = local_60;
  auVar4._0_8_ = uVar3;
  return auVar4;
}

