// rea decompile_all
// name: FUN_00d5bf84
// address: 0xd5bf84
// body: available
// range: 0xd5bf84-0xd5c34f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00d5bf84(long param_1,long param_2)

{
  undefined4 uVar1;
  void *pvVar2;
  void *pvVar3;
  undefined8 local_40;
  undefined4 local_38;
  undefined4 uStack_34;
  
  FUN_0121cd54(param_1,param_2,0,0x7fffffff);
  FUN_0121cd54(param_1 + 0x10,param_2 + 0x10,0,0x7fffffff);
  if (param_1 == param_2) {
    FUN_00d5c350(param_1 + 0x30,param_2 + 0x30);
  }
  else {
    local_40 = *(undefined8 *)(param_1 + 0x20);
    uVar1 = *(undefined4 *)(param_1 + 0x28);
    *(undefined8 *)(param_1 + 0x20) = *(undefined8 *)(param_2 + 0x20);
    *(undefined4 *)(param_1 + 0x28) = *(undefined4 *)(param_2 + 0x28);
    *(undefined4 *)(param_2 + 0x28) = uVar1;
    uStack_34 = *(undefined4 *)(param_1 + 0x2c);
    *(undefined4 *)(param_1 + 0x2c) = *(undefined4 *)(param_2 + 0x2c);
    local_38 = *(undefined4 *)(param_2 + 0x28);
    *(undefined8 *)(param_2 + 0x20) = 0;
    *(undefined8 *)(param_2 + 0x28) = 0;
    FUN_008bf8bc(&local_40);
    FUN_00d5c350(param_1 + 0x30,param_2 + 0x30);
    local_40 = *(undefined8 *)(param_1 + 0x40);
    uVar1 = *(undefined4 *)(param_1 + 0x48);
    *(undefined8 *)(param_1 + 0x40) = *(undefined8 *)(param_2 + 0x40);
    *(undefined4 *)(param_1 + 0x48) = *(undefined4 *)(param_2 + 0x48);
    *(undefined4 *)(param_2 + 0x48) = uVar1;
    uStack_34 = *(undefined4 *)(param_1 + 0x4c);
    *(undefined4 *)(param_1 + 0x4c) = *(undefined4 *)(param_2 + 0x4c);
    local_38 = *(undefined4 *)(param_2 + 0x48);
    *(undefined8 *)(param_2 + 0x40) = 0;
    *(undefined8 *)(param_2 + 0x48) = 0;
    FUN_00d53a60(&local_40);
  }
  FUN_0121cd54(param_1 + 0x50,param_2 + 0x50,0,0x7fffffff);
  FUN_0121cd54(param_1 + 0x60,param_2 + 0x60,0,0x7fffffff);
  FUN_006ab910(param_1 + 0x70,param_2 + 0x70);
  *(undefined1 *)(param_1 + 0x80) = *(undefined1 *)(param_2 + 0x80);
  FUN_00d5c3ec(param_1 + 0x88,param_2 + 0x88);
  *(undefined4 *)(param_1 + 0x98) = *(undefined4 *)(param_2 + 0x98);
  FUN_0121cd54(param_1 + 0xa0,param_2 + 0xa0,0,0x7fffffff);
  FUN_0121cd54(param_1 + 0xb0,param_2 + 0xb0,0,0x7fffffff);
  if (param_1 != param_2) {
    local_40 = *(undefined8 *)(param_1 + 0xc0);
    uVar1 = *(undefined4 *)(param_1 + 200);
    *(undefined8 *)(param_1 + 0xc0) = *(undefined8 *)(param_2 + 0xc0);
    *(undefined4 *)(param_1 + 200) = *(undefined4 *)(param_2 + 200);
    *(undefined4 *)(param_2 + 200) = uVar1;
    uStack_34 = *(undefined4 *)(param_1 + 0xcc);
    *(undefined4 *)(param_1 + 0xcc) = *(undefined4 *)(param_2 + 0xcc);
    local_38 = *(undefined4 *)(param_2 + 200);
    *(undefined8 *)(param_2 + 0xc0) = 0;
    *(undefined8 *)(param_2 + 200) = 0;
    FUN_008bf8bc(&local_40);
  }
  FUN_006ab910(param_1 + 0xd0,param_2 + 0xd0);
  FUN_006ab910(param_1 + 0xe0,param_2 + 0xe0);
  FUN_006ab910(param_1 + 0xf0,param_2 + 0xf0);
  FUN_00d5c488(param_1 + 0x100,param_2 + 0x100);
  FUN_0121cd54(param_1 + 0x1f0,param_2 + 0x1f0,0,0x7fffffff);
  FUN_0121cd54(param_1 + 0x200,param_2 + 0x200,0,0x7fffffff);
  pvVar2 = *(void **)(param_2 + 0x210);
  *(undefined8 *)(param_2 + 0x210) = 0;
  pvVar3 = *(void **)(param_1 + 0x210);
  *(void **)(param_1 + 0x210) = pvVar2;
  if ((pvVar3 != pvVar2) && (pvVar3 != (void *)0x0)) {
    FUN_0121c4d4((long)pvVar3 + 0x20);
    FUN_0121c4d4((long)pvVar3 + 0x10);
    FUN_0121c4d4(pvVar3);
    operator_delete(pvVar3);
  }
  *(undefined1 *)(param_1 + 0x218) = *(undefined1 *)(param_2 + 0x218);
  if (param_1 == param_2) {
    *(undefined4 *)(param_1 + 0x240) = *(undefined4 *)(param_2 + 0x240);
  }
  else {
    local_40 = *(undefined8 *)(param_1 + 0x220);
    uVar1 = *(undefined4 *)(param_1 + 0x228);
    *(undefined8 *)(param_1 + 0x220) = *(undefined8 *)(param_2 + 0x220);
    *(undefined4 *)(param_1 + 0x228) = *(undefined4 *)(param_2 + 0x228);
    *(undefined4 *)(param_2 + 0x228) = uVar1;
    uStack_34 = *(undefined4 *)(param_1 + 0x22c);
    *(undefined4 *)(param_1 + 0x22c) = *(undefined4 *)(param_2 + 0x22c);
    local_38 = *(undefined4 *)(param_2 + 0x228);
    *(undefined8 *)(param_2 + 0x220) = 0;
    *(undefined8 *)(param_2 + 0x228) = 0;
    FUN_008bf8bc(&local_40);
    local_40 = *(undefined8 *)(param_1 + 0x230);
    uVar1 = *(undefined4 *)(param_1 + 0x238);
    *(undefined8 *)(param_1 + 0x230) = *(undefined8 *)(param_2 + 0x230);
    *(undefined4 *)(param_1 + 0x238) = *(undefined4 *)(param_2 + 0x238);
    *(undefined4 *)(param_2 + 0x238) = uVar1;
    uStack_34 = *(undefined4 *)(param_1 + 0x23c);
    *(undefined4 *)(param_1 + 0x23c) = *(undefined4 *)(param_2 + 0x23c);
    local_38 = *(undefined4 *)(param_2 + 0x238);
    *(undefined8 *)(param_2 + 0x230) = 0;
    *(undefined8 *)(param_2 + 0x238) = 0;
    FUN_00d53b30(&local_40);
    local_40 = *(undefined8 *)(param_1 + 0x248);
    uVar1 = *(undefined4 *)(param_1 + 0x250);
    *(undefined4 *)(param_1 + 0x240) = *(undefined4 *)(param_2 + 0x240);
    *(undefined8 *)(param_1 + 0x248) = *(undefined8 *)(param_2 + 0x248);
    *(undefined4 *)(param_1 + 0x250) = *(undefined4 *)(param_2 + 0x250);
    *(undefined4 *)(param_2 + 0x250) = uVar1;
    uStack_34 = *(undefined4 *)(param_1 + 0x254);
    *(undefined4 *)(param_1 + 0x254) = *(undefined4 *)(param_2 + 0x254);
    local_38 = *(undefined4 *)(param_2 + 0x250);
    *(undefined8 *)(param_2 + 0x248) = 0;
    *(undefined8 *)(param_2 + 0x250) = 0;
    FUN_00d53c80(&local_40);
    local_40 = *(undefined8 *)(param_1 + 600);
    uVar1 = *(undefined4 *)(param_1 + 0x260);
    *(undefined8 *)(param_1 + 600) = *(undefined8 *)(param_2 + 600);
    *(undefined4 *)(param_1 + 0x260) = *(undefined4 *)(param_2 + 0x260);
    *(undefined4 *)(param_2 + 0x260) = uVar1;
    uStack_34 = *(undefined4 *)(param_1 + 0x264);
    *(undefined4 *)(param_1 + 0x264) = *(undefined4 *)(param_2 + 0x264);
    local_38 = *(undefined4 *)(param_2 + 0x260);
    *(undefined8 *)(param_2 + 600) = 0;
    *(undefined8 *)(param_2 + 0x260) = 0;
    FUN_00d52a6c(&local_40);
  }
  FUN_006ab910(param_1 + 0x268,param_2 + 0x268);
  return param_1;
}

