// rea decompile_all
// name: FUN_010db4f0
// address: 0x10db4f0
// body: available
// range: 0x10db4f0-0x10db5fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_010db4f0(long param_1,undefined8 param_2,int param_3)

{
  long *plVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  int iVar4;
  long lVar5;
  int *piVar6;
  undefined8 local_40;
  undefined4 uStack_38;
  uint uStack_34;
  undefined4 uStack_30;
  uint uStack_2c;
  int iStack_28;
  
  local_40 = param_2;
  uVar3 = FUN_01236a90();
  if (2 < param_3) {
    param_3 = 3;
  }
  plVar1 = (long *)(param_1 + 0x38);
  uStack_38 = (undefined4)uVar3;
  uStack_34 = (uint)((ulong)uVar3 >> 0x20);
  uStack_30 = uStack_38;
  uStack_2c = uStack_34;
  iStack_28 = param_3;
  if (param_3 == 0) {
    iVar4 = *(int *)(param_1 + 0x40);
    if (iVar4 == *(int *)(param_1 + 0x44)) {
      FUN_010e077c(plVar1,(long)iVar4,0,&local_40,1);
      iVar4 = *(int *)(param_1 + 0x40);
    }
    else {
      puVar2 = (undefined8 *)(*(long *)(param_1 + 0x38) + (long)iVar4 * 0x20);
      *(ulong *)((long)puVar2 + 0x14) = (ulong)uStack_34;
      *(ulong *)((long)puVar2 + 0xc) = CONCAT44(uStack_38,uStack_34);
      puVar2[1] = uVar3;
      *puVar2 = local_40;
      iVar4 = *(int *)(param_1 + 0x40) + 1;
      *(int *)(param_1 + 0x40) = iVar4;
    }
    piVar6 = (int *)(*(long *)(*plVar1 + (long)iVar4 * 0x20 + -0x20) + 0x38);
    iVar4 = *piVar6;
  }
  else {
    piVar6 = (int *)(param_1 + 0x48);
    if (*(int *)(param_1 + 0x40) < *(int *)(param_1 + 0x44)) {
      FUN_010e09c0(plVar1,*piVar6,0,&local_40,1);
    }
    else {
      FUN_010e077c(plVar1,*piVar6,0,&local_40,1);
    }
    iVar4 = *piVar6;
    lVar5 = *(long *)(*plVar1 + (long)iVar4 * 0x20);
    *(int *)(lVar5 + 0x38) = *(int *)(lVar5 + 0x38) + 1;
  }
  *piVar6 = iVar4 + 1;
  return;
}

