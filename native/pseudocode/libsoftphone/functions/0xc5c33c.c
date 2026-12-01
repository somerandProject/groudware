// rea decompile_all
// name: FUN_00c5c33c
// address: 0xc5c33c
// body: available
// range: 0xc5c33c-0xc5c41b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_00c5c33c(undefined8 *param_1)

{
  void *__s;
  uint uVar1;
  int iVar2;
  size_t sVar3;
  undefined8 uVar4;
  undefined1 auVar5 [16];
  void *local_60;
  undefined8 local_58;
  undefined8 *local_50;
  undefined4 local_48;
  undefined8 local_40;
  undefined4 local_38;
  void *local_30;
  undefined8 local_28;
  
  local_50 = &local_40;
  local_30 = (void *)*param_1;
  local_38 = 0;
  uVar4 = param_1[1];
  local_40 = 0;
  local_60 = (void *)0x0;
  local_58 = 0;
  local_48 = 0xc;
                    /* try { // try from 00c5c37c to 00c5c38b has its CatchHandler @ 00c5c41c */
  local_28 = uVar4;
  iVar2 = FUN_0104d790(&local_60,&local_30,0);
  __s = local_60;
  if (iVar2 != (int)uVar4) {
    iVar2 = local_58._4_4_;
    sVar3 = (size_t)(int)local_58._4_4_;
    local_60 = (void *)0x0;
    local_58 = 0;
    if (iVar2 != 0) {
      memset(__s,0,sVar3);
    }
    if (__s != (void *)0x0) {
      operator_delete__(__s);
    }
  }
  local_30 = local_60;
  local_28 = CONCAT44(local_28._4_4_,(undefined4)local_58);
  FUN_0070e68c(&local_50,&local_30);
  uVar1 = local_58._4_4_;
  sVar3 = (size_t)(int)local_58._4_4_;
  local_58 = (ulong)local_58._4_4_ << 0x20;
  if (uVar1 != 0) {
    memset(local_60,0,sVar3);
  }
  if (local_60 != (void *)0x0) {
    operator_delete__(local_60);
  }
  auVar5._8_4_ = local_38;
  auVar5._0_8_ = local_40;
  auVar5._12_4_ = 0;
  return auVar5;
}

