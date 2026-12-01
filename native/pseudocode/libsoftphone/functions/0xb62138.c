// rea decompile_all
// name: FUN_00b62138
// address: 0xb62138
// body: available
// range: 0xb62138-0xb6222f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00b62138(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,long param_6)

{
  uint uVar1;
  uint uVar2;
  long *plVar3;
  size_t __n;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined7 uStack_78;
  undefined1 local_71;
  undefined7 uStack_70;
  long *local_68;
  void *local_60;
  undefined8 uStack_58;
  long *local_50;
  undefined8 uStack_48;
  
  plVar3 = *(long **)(param_6 + 0x28);
  local_68 = (long *)0x0;
  uStack_58 = 0;
  local_60 = (void *)0x0;
  uStack_48 = 0;
  local_50 = (long *)0x0;
  uStack_88 = 0;
  local_90 = 0;
  uStack_78 = 0;
  uStack_80 = 0;
  local_71 = 0;
  uStack_70 = 0;
  if (plVar3 != (long *)0x0) {
                    /* try { // try from 00b62188 to 00b6218f has its CatchHandler @ 00b62234 */
    local_68 = (long *)(**(code **)(*plVar3 + 8))(plVar3,&local_90);
  }
                    /* try { // try from 00b62194 to 00b621b3 has its CatchHandler @ 00b6223c */
  uVar2 = FUN_009b26b0(param_1,param_2,param_3,param_4,&local_60,param_5,&local_90);
  if (local_68 != (long *)0x0) {
                    /* try { // try from 00b621c8 to 00b621cf has its CatchHandler @ 00b62230 */
    (**(code **)(*local_68 + 0x18))(local_68,&local_90);
    local_68 = (long *)0x0;
  }
  if (local_50 != (long *)0x0) {
    (**(code **)(*local_50 + 8))();
  }
  uVar1 = uStack_58._4_4_;
  __n = (size_t)(int)uStack_58._4_4_;
  uStack_58 = (ulong)uStack_58._4_4_ << 0x20;
  local_50 = (long *)0xffffffffffffffff;
  if (uVar1 != 0) {
    memset(local_60,0,__n);
  }
  if (local_60 != (void *)0x0) {
    operator_delete__(local_60);
  }
  return uVar2 & 1;
}

