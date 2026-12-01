// rea decompile_all
// name: FUN_00d879f4
// address: 0xd879f4
// body: available
// range: 0xd879f4-0xd87b23 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00d879f4(long param_1,long param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined8 uVar3;
  void *pvVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  
  FUN_0121cd54(param_1,param_2,0,0x7fffffff);
  uVar5 = *(undefined8 *)(param_2 + 0x10);
  uVar3 = *(undefined8 *)(param_2 + 0x1e);
  *(undefined8 *)(param_1 + 0x18) = *(undefined8 *)(param_2 + 0x18);
  *(undefined8 *)(param_1 + 0x10) = uVar5;
  *(undefined8 *)(param_1 + 0x1e) = uVar3;
  FUN_0121cd54(param_1 + 0x28,param_2 + 0x28,0,0x7fffffff);
  uVar3 = *(undefined8 *)(param_2 + 0x38);
  uVar6 = *(undefined8 *)(param_2 + 0x50);
  uVar5 = *(undefined8 *)(param_2 + 0x48);
  *(undefined8 *)(param_1 + 0x40) = *(undefined8 *)(param_2 + 0x40);
  *(undefined8 *)(param_1 + 0x38) = uVar3;
  *(undefined8 *)(param_1 + 0x50) = uVar6;
  *(undefined8 *)(param_1 + 0x48) = uVar5;
  uVar3 = *(undefined8 *)(param_2 + 0x58);
  uVar6 = *(undefined8 *)(param_2 + 0x8c);
  uVar5 = *(undefined8 *)(param_2 + 0x84);
  uVar8 = *(undefined8 *)(param_2 + 0x80);
  uVar7 = *(undefined8 *)(param_2 + 0x78);
  uVar10 = *(undefined8 *)(param_2 + 0x70);
  uVar9 = *(undefined8 *)(param_2 + 0x68);
  *(undefined8 *)(param_1 + 0x60) = *(undefined8 *)(param_2 + 0x60);
  *(undefined8 *)(param_1 + 0x58) = uVar3;
  *(undefined8 *)(param_1 + 0x8c) = uVar6;
  *(undefined8 *)(param_1 + 0x84) = uVar5;
  *(undefined8 *)(param_1 + 0x80) = uVar8;
  *(undefined8 *)(param_1 + 0x78) = uVar7;
  *(undefined8 *)(param_1 + 0x70) = uVar10;
  *(undefined8 *)(param_1 + 0x68) = uVar9;
  if (param_1 != param_2) {
    uVar1 = *(undefined4 *)(param_1 + 0xa0);
    uVar3 = *(undefined8 *)(param_2 + 0x98);
    *(undefined4 *)(param_1 + 0xa0) = *(undefined4 *)(param_2 + 0xa0);
    pvVar4 = *(void **)(param_1 + 0x98);
    *(undefined4 *)(param_2 + 0xa0) = uVar1;
    uVar1 = *(undefined4 *)(param_2 + 0xa4);
    *(undefined8 *)(param_1 + 0x98) = uVar3;
    iVar2 = *(int *)(param_1 + 0xa4);
    *(void **)(param_2 + 0x98) = pvVar4;
    *(undefined4 *)(param_1 + 0xa4) = uVar1;
    *(undefined8 *)(param_2 + 0x98) = 0;
    *(undefined8 *)(param_2 + 0xa0) = 0;
    if (iVar2 != 0) {
      memset(pvVar4,0,(long)iVar2);
    }
    if (pvVar4 != (void *)0x0) {
      operator_delete__(pvVar4);
    }
    uVar1 = *(undefined4 *)(param_1 + 0xb0);
    uVar3 = *(undefined8 *)(param_2 + 0xa8);
    *(undefined4 *)(param_1 + 0xb0) = *(undefined4 *)(param_2 + 0xb0);
    pvVar4 = *(void **)(param_1 + 0xa8);
    *(undefined4 *)(param_2 + 0xb0) = uVar1;
    uVar1 = *(undefined4 *)(param_2 + 0xb4);
    iVar2 = *(int *)(param_1 + 0xb4);
    *(undefined8 *)(param_1 + 0xa8) = uVar3;
    *(void **)(param_2 + 0xa8) = pvVar4;
    *(undefined4 *)(param_1 + 0xb4) = uVar1;
    *(undefined8 *)(param_2 + 0xa8) = 0;
    *(undefined8 *)(param_2 + 0xb0) = 0;
    if (iVar2 != 0) {
      memset(pvVar4,0,(long)iVar2);
    }
    if (pvVar4 != (void *)0x0) {
      operator_delete__(pvVar4);
    }
  }
  return param_1;
}

