// rea decompile_all
// name: FUN_00b12fd8
// address: 0xb12fd8
// body: available
// range: 0xb12fd8-0xb131ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00b12fd8(long param_1,undefined8 *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined8 uVar3;
  undefined4 *puVar4;
  undefined4 *local_a0;
  undefined **local_98;
  long lStack_90;
  undefined1 *local_88;
  undefined8 uStack_80;
  undefined4 local_78;
  undefined3 uStack_74;
  undefined ***local_70;
  long *local_68;
  undefined4 *local_60;
  undefined4 local_58;
  undefined4 *local_50;
  undefined4 local_48;
  undefined4 *local_40;
  undefined4 *local_38;
  undefined4 local_30;
  long *local_28;
  
  FUN_009f4ea0(&local_40,param_1 + 0xb8);
  local_30 = local_40[-1];
  local_38 = &DAT_002bc31a;
  if (local_40 != (undefined4 *)0x0) {
    local_38 = local_40;
  }
  local_50 = &DAT_002bc31a;
  if ((undefined4 *)*param_2 != (undefined4 *)0x0) {
    local_50 = (undefined4 *)*param_2;
  }
  local_48 = *(undefined4 *)(param_2 + 1);
  local_60 = &DAT_002bc31a;
  if (*(undefined4 **)(param_1 + 0xa8) != (undefined4 *)0x0) {
    local_60 = *(undefined4 **)(param_1 + 0xa8);
  }
  local_58 = *(undefined4 *)(param_1 + 0xb0);
                    /* try { // try from 00b13050 to 00b13063 has its CatchHandler @ 00b13210 */
  FUN_00b1a01c(&local_28,&local_38,&local_50,param_1 + 0x68,&local_60);
  if (local_40[-1] != 0) {
    puVar4 = local_40 + -2;
    iVar2 = FUN_013a0a00(0xffffffff,puVar4);
    if (iVar2 == 1) {
      operator_delete__(puVar4);
    }
  }
  local_68 = local_28;
  local_28 = (long *)0x0;
  local_98 = &PTR_LAB_013d9738;
  local_70 = &local_98;
  local_78 = 0;
  uStack_74 = 0;
  local_88 = &LAB_00b13248;
  uStack_80 = 0;
                    /* try { // try from 00b130c0 to 00b130d7 has its CatchHandler @ 00b131d0 */
  lStack_90 = param_1;
  FUN_00b11758(&local_40,param_1,&local_68,&local_98,0);
  if (local_70 != (undefined ***)0x0) {
                    /* try { // try from 00b130e8 to 00b130ef has its CatchHandler @ 00b131cc */
    (*(code *)(*local_70)[3])(local_70,&local_98);
    local_70 = (undefined ***)0x0;
  }
  if (local_68 != (long *)0x0) {
    (**(code **)(*local_68 + 8))();
  }
  puVar4 = local_40;
  local_68 = (long *)0xffffffffffffffff;
  if (local_40 != (undefined4 *)0x0) {
                    /* try { // try from 00b13124 to 00b1312b has its CatchHandler @ 00b131bc */
    uVar3 = (**(code **)(**(long **)(local_40 + 0x12) + 0x10))();
    local_a0 = local_40;
    local_40 = (undefined4 *)0x0;
                    /* try { // try from 00b13140 to 00b13147 has its CatchHandler @ 00b131ac */
    FUN_00b13328(param_1 + 0x1230,uVar3,&local_a0);
    puVar1 = local_a0;
    if (local_a0 != (undefined4 *)0x0) {
      FUN_00b580fc(local_a0);
      operator_delete(puVar1);
    }
    puVar1 = local_40;
    local_a0 = (undefined4 *)0xffffffffffffffff;
    if (local_40 != (undefined4 *)0x0) {
      FUN_00b580fc(local_40);
      operator_delete(puVar1);
    }
  }
  if (local_28 != (long *)0x0) {
    (**(code **)(*local_28 + 8))();
  }
  return puVar4 != (undefined4 *)0x0;
}

