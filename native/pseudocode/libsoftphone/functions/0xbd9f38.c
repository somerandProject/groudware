// rea decompile_all
// name: FUN_00bd9f38
// address: 0xbd9f38
// body: available
// range: 0xbd9f38-0xbda0e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00bd9f38(undefined8 *param_1,undefined8 param_2,undefined8 param_3,long param_4)

{
  uint uVar1;
  void *pvVar2;
  uint uVar3;
  long *plVar4;
  size_t sVar5;
  undefined8 uVar6;
  void *pvVar7;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined7 uStack_88;
  undefined1 local_81;
  undefined7 uStack_80;
  long *local_78;
  void *local_70;
  undefined8 local_68;
  void *local_60;
  undefined8 local_58;
  long *local_50;
  undefined8 uStack_48;
  
  FUN_009b37c0(&local_60,DAT_014693a0);
  pvVar2 = local_60;
  local_60 = (void *)0x0;
  pvVar7 = (void *)*param_1;
  *param_1 = pvVar2;
  if ((pvVar7 != pvVar2) && (pvVar7 != (void *)0x0)) {
    FUN_010ebbbc(pvVar7);
    operator_delete(pvVar7);
    pvVar2 = local_60;
    if (local_60 != (void *)0x0) {
      FUN_010ebbbc(local_60);
      operator_delete(pvVar2);
    }
  }
  uVar6 = *param_1;
  FUN_008f20c8(&local_70,param_3);
  local_58 = local_68;
  local_60 = local_70;
  local_50 = (long *)0x0;
  uStack_48 = 0;
  local_70 = (void *)0x0;
  local_68 = 0;
  plVar4 = *(long **)(param_4 + 0x28);
  local_78 = (long *)0x0;
  uStack_98 = 0;
  local_a0 = 0;
  uStack_88 = 0;
  uStack_90 = 0;
  local_81 = 0;
  uStack_80 = 0;
  if (plVar4 != (long *)0x0) {
                    /* try { // try from 00bda000 to 00bda007 has its CatchHandler @ 00bda0e8 */
    local_78 = (long *)(**(code **)(*plVar4 + 8))(plVar4,&local_a0);
  }
  local_b0 = 0;
  uStack_a8 = 0;
                    /* try { // try from 00bda010 to 00bda027 has its CatchHandler @ 00bda0f0 */
  uVar3 = FUN_00a989d4(uVar6,param_2,&local_60,&local_a0,&local_b0);
  FUN_009673c4(&local_b0);
  if (local_78 != (long *)0x0) {
                    /* try { // try from 00bda044 to 00bda04b has its CatchHandler @ 00bda0e4 */
    (**(code **)(*local_78 + 0x18))(local_78,&local_a0);
    local_78 = (long *)0x0;
  }
  if (local_50 != (long *)0x0) {
    (**(code **)(*local_50 + 8))();
  }
  uVar1 = local_58._4_4_;
  sVar5 = (size_t)(int)local_58._4_4_;
  local_58 = (ulong)local_58._4_4_ << 0x20;
  local_50 = (long *)0xffffffffffffffff;
  if (uVar1 != 0) {
    memset(local_60,0,sVar5);
  }
  if (local_60 != (void *)0x0) {
    operator_delete__(local_60);
  }
  uVar1 = local_68._4_4_;
  sVar5 = (size_t)(int)local_68._4_4_;
  local_68 = (ulong)local_68._4_4_ << 0x20;
  local_60 = (void *)0xffffffffffffffff;
  local_58 = 0x3fffffff7fffffff;
  if (uVar1 != 0) {
    memset(local_70,0,sVar5);
  }
  if (local_70 != (void *)0x0) {
    operator_delete__(local_70);
  }
  return uVar3 & 1;
}

