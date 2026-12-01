// rea decompile_all
// name: FUN_00d536f0
// address: 0xd536f0
// body: available
// range: 0xd536f0-0xd538b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00d536f0(long param_1,long param_2)

{
  undefined4 uVar1;
  void *pvVar2;
  void *pvVar3;
  undefined8 local_40;
  undefined4 local_38;
  undefined4 uStack_34;
  
  FUN_0121cd54(param_1,param_2,0,0x7fffffff);
  FUN_0121cd54(param_1 + 0x10,param_2 + 0x10,0,0x7fffffff);
  FUN_0121cd54(param_1 + 0x20,param_2 + 0x20,0,0x7fffffff);
  FUN_0121cd54(param_1 + 0x30,param_2 + 0x30,0,0x7fffffff);
  FUN_0121cd54(param_1 + 0x40,param_2 + 0x40,0,0x7fffffff);
  FUN_0121cd54(param_1 + 0x50,param_2 + 0x50,0,0x7fffffff);
  FUN_0121cd54(param_1 + 0x60,param_2 + 0x60,0,0x7fffffff);
  FUN_0121cd54(param_1 + 0x70,param_2 + 0x70,0,0x7fffffff);
  pvVar2 = *(void **)(param_2 + 0x80);
  *(undefined8 *)(param_2 + 0x80) = 0;
  pvVar3 = *(void **)(param_1 + 0x80);
  *(void **)(param_1 + 0x80) = pvVar2;
  if ((pvVar3 != pvVar2) && (pvVar3 != (void *)0x0)) {
    FUN_0121c4d4((long)pvVar3 + 0x20);
    FUN_0121c4d4((long)pvVar3 + 0x10);
    FUN_0121c4d4(pvVar3);
    operator_delete(pvVar3);
  }
  if (param_1 == param_2) {
    FUN_00d538b4(param_1 + 0x98,param_2 + 0x98);
  }
  else {
    local_40 = *(undefined8 *)(param_1 + 0x88);
    uVar1 = *(undefined4 *)(param_1 + 0x90);
    *(undefined8 *)(param_1 + 0x88) = *(undefined8 *)(param_2 + 0x88);
    *(undefined4 *)(param_1 + 0x90) = *(undefined4 *)(param_2 + 0x90);
    *(undefined4 *)(param_2 + 0x90) = uVar1;
    uStack_34 = *(undefined4 *)(param_1 + 0x94);
    *(undefined4 *)(param_1 + 0x94) = *(undefined4 *)(param_2 + 0x94);
    local_38 = *(undefined4 *)(param_2 + 0x90);
    *(undefined8 *)(param_2 + 0x88) = 0;
    *(undefined8 *)(param_2 + 0x90) = 0;
    FUN_00d529f4(&local_40);
    FUN_00d538b4(param_1 + 0x98,param_2 + 0x98);
    local_40 = *(undefined8 *)(param_1 + 0x130);
    uVar1 = *(undefined4 *)(param_1 + 0x138);
    *(undefined8 *)(param_1 + 0x130) = *(undefined8 *)(param_2 + 0x130);
    *(undefined4 *)(param_1 + 0x138) = *(undefined4 *)(param_2 + 0x138);
    *(undefined4 *)(param_2 + 0x138) = uVar1;
    uStack_34 = *(undefined4 *)(param_1 + 0x13c);
    *(undefined4 *)(param_1 + 0x13c) = *(undefined4 *)(param_2 + 0x13c);
    local_38 = *(undefined4 *)(param_2 + 0x138);
    *(undefined8 *)(param_2 + 0x130) = 0;
    *(undefined8 *)(param_2 + 0x138) = 0;
    FUN_00d53678(&local_40);
  }
  return param_1;
}

