// rea decompile_all
// name: FUN_00d0b328
// address: 0xd0b328
// body: available
// range: 0xd0b328-0xd0b517 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00d0b328(long param_1,long param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined8 uVar3;
  void *pvVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  long local_50;
  undefined4 local_48;
  long local_40;
  undefined4 local_38;
  
  FUN_00d0b210();
  uVar3 = *(undefined8 *)(param_2 + 0x30);
  local_50 = param_1 + 0xdc;
  local_40 = param_2 + 0xdc;
  *(undefined8 *)(param_1 + 0x38) = *(undefined8 *)(param_2 + 0x38);
  *(undefined8 *)(param_1 + 0x30) = uVar3;
  uVar3 = *(undefined8 *)(param_2 + 0x40);
  uVar6 = *(undefined8 *)(param_2 + 0x58);
  uVar5 = *(undefined8 *)(param_2 + 0x50);
  local_48 = 0xf;
  local_38 = 0xf;
  *(undefined8 *)(param_1 + 0x48) = *(undefined8 *)(param_2 + 0x48);
  *(undefined8 *)(param_1 + 0x40) = uVar3;
  *(undefined8 *)(param_1 + 0x58) = uVar6;
  *(undefined8 *)(param_1 + 0x50) = uVar5;
  uVar3 = *(undefined8 *)(param_2 + 0x60);
  uVar6 = *(undefined8 *)(param_2 + 0x78);
  uVar5 = *(undefined8 *)(param_2 + 0x70);
  *(undefined8 *)(param_1 + 0x68) = *(undefined8 *)(param_2 + 0x68);
  *(undefined8 *)(param_1 + 0x60) = uVar3;
  *(undefined8 *)(param_1 + 0x78) = uVar6;
  *(undefined8 *)(param_1 + 0x70) = uVar5;
  uVar3 = *(undefined8 *)(param_2 + 0x80);
  uVar6 = *(undefined8 *)(param_2 + 0x98);
  uVar5 = *(undefined8 *)(param_2 + 0x90);
  *(undefined8 *)(param_1 + 0x88) = *(undefined8 *)(param_2 + 0x88);
  *(undefined8 *)(param_1 + 0x80) = uVar3;
  *(undefined8 *)(param_1 + 0x98) = uVar6;
  *(undefined8 *)(param_1 + 0x90) = uVar5;
  uVar3 = *(undefined8 *)(param_2 + 0xa0);
  uVar6 = *(undefined8 *)(param_2 + 0xb8);
  uVar5 = *(undefined8 *)(param_2 + 0xb0);
  *(undefined8 *)(param_1 + 0xa8) = *(undefined8 *)(param_2 + 0xa8);
  *(undefined8 *)(param_1 + 0xa0) = uVar3;
  *(undefined8 *)(param_1 + 0xb8) = uVar6;
  *(undefined8 *)(param_1 + 0xb0) = uVar5;
  uVar3 = *(undefined8 *)(param_2 + 0xc0);
  uVar6 = *(undefined8 *)(param_2 + 0xd4);
  uVar5 = *(undefined8 *)(param_2 + 0xcc);
  *(undefined8 *)(param_1 + 200) = *(undefined8 *)(param_2 + 200);
  *(undefined8 *)(param_1 + 0xc0) = uVar3;
  *(undefined8 *)(param_1 + 0xd4) = uVar6;
  *(undefined8 *)(param_1 + 0xcc) = uVar5;
  FUN_00d23154(&local_50,&local_40);
  local_50 = param_1 + 0x11c;
  local_40 = param_2 + 0x11c;
  local_48 = 0xf;
  *(undefined4 *)(param_1 + 0x118) = *(undefined4 *)(param_2 + 0x118);
  local_38 = 0xf;
  FUN_00d2326c(&local_50,&local_40);
  local_50 = param_1 + 0x15c;
  local_40 = param_2 + 0x15c;
  local_48 = 0xf;
  *(undefined4 *)(param_1 + 0x158) = *(undefined4 *)(param_2 + 0x158);
  local_38 = 0xf;
  FUN_00d23384(&local_50,&local_40);
  local_50 = param_1 + 0x19c;
  local_40 = param_2 + 0x19c;
  local_48 = 0xf;
  *(undefined4 *)(param_1 + 0x198) = *(undefined4 *)(param_2 + 0x198);
  local_38 = 0xf;
  FUN_00d2349c(&local_50,&local_40);
  local_50 = param_1 + 0x1dc;
  local_40 = param_2 + 0x1dc;
  local_48 = 0xf;
  *(undefined4 *)(param_1 + 0x1d8) = *(undefined4 *)(param_2 + 0x1d8);
  local_38 = 0xf;
  FUN_00d235b4(&local_50,&local_40);
  *(undefined8 *)(param_1 + 0x218) = *(undefined8 *)(param_2 + 0x218);
  *(undefined8 *)(param_1 + 0x220) = *(undefined8 *)(param_2 + 0x220);
  *(undefined8 *)(param_1 + 0x228) = *(undefined8 *)(param_2 + 0x228);
  *(undefined8 *)(param_1 + 0x230) = *(undefined8 *)(param_2 + 0x230);
  memcpy((void *)(param_1 + 0x238),(void *)(param_2 + 0x238),0x180);
  uVar1 = *(undefined4 *)(param_2 + 0x3b8);
  *(undefined4 *)(param_2 + 0x3b8) = 0;
  uVar3 = *(undefined8 *)(param_2 + 0x3c0);
  *(undefined8 *)(param_2 + 0x3c0) = 0;
  iVar2 = *(int *)(param_1 + 0x3b8);
  pvVar4 = *(void **)(param_1 + 0x3c0);
  *(undefined4 *)(param_1 + 0x3b8) = uVar1;
  *(undefined8 *)(param_1 + 0x3c0) = uVar3;
  if (iVar2 != 0) {
    memset(pvVar4,0,(long)iVar2);
  }
  if (pvVar4 != (void *)0x0) {
    operator_delete__(pvVar4);
  }
  uVar1 = *(undefined4 *)(param_2 + 0x3c8);
  *(undefined4 *)(param_2 + 0x3c8) = 0;
  uVar3 = *(undefined8 *)(param_2 + 0x3d0);
  *(undefined8 *)(param_2 + 0x3d0) = 0;
  iVar2 = *(int *)(param_1 + 0x3c8);
  pvVar4 = *(void **)(param_1 + 0x3d0);
  *(undefined4 *)(param_1 + 0x3c8) = uVar1;
  *(undefined8 *)(param_1 + 0x3d0) = uVar3;
  if (iVar2 != 0) {
    memset(pvVar4,0,(long)iVar2);
  }
  if (pvVar4 != (void *)0x0) {
    operator_delete__(pvVar4);
  }
  return param_1;
}

