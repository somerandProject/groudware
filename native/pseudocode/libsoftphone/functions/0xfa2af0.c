// rea decompile_all
// name: FUN_00fa2af0
// address: 0xfa2af0
// body: available
// range: 0xfa2af0-0xfa2c9b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00fa2af0(long param_1,long *param_2,long *param_3,long param_4,uint param_5)

{
  long lVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  int iVar4;
  long lVar5;
  undefined8 uVar6;
  
  iVar4 = (int)((ulong)*(uint *)(param_2 + 1) & 0xf);
  if (iVar4 == 7) {
    lVar1 = *(long *)(*param_2 + 0x10);
  }
  else if (iVar4 == 5) {
    lVar1 = *(long *)(*param_2 + 0x28);
  }
  else {
    lVar1 = *(long *)(*(long *)(param_1 + 0x18) + ((ulong)*(uint *)(param_2 + 1) & 0xf) * 8 + 0x1a0)
    ;
  }
  if ((lVar1 == 0) ||
     (puVar2 = (undefined8 *)
               FUN_00fa15bc(lVar1,*(undefined8 *)
                                   (*(long *)(param_1 + 0x18) + (ulong)param_5 * 8 + 0xe0)),
     *(int *)(puVar2 + 1) == 0)) {
    iVar4 = (int)((ulong)*(uint *)(param_3 + 1) & 0xf);
    if (iVar4 == 7) {
      lVar1 = *(long *)(*param_3 + 0x10);
    }
    else if (iVar4 == 5) {
      lVar1 = *(long *)(*param_3 + 0x28);
    }
    else {
      lVar1 = *(long *)(*(long *)(param_1 + 0x18) + ((ulong)*(uint *)(param_3 + 1) & 0xf) * 8 +
                       0x1a0);
    }
    if (lVar1 == 0) {
      return 0;
    }
    puVar2 = (undefined8 *)
             FUN_00fa15bc(lVar1,*(undefined8 *)
                                 (*(long *)(param_1 + 0x18) + (ulong)param_5 * 8 + 0xe0));
    iVar4 = *(int *)(puVar2 + 1);
  }
  else {
    iVar4 = *(int *)(puVar2 + 1);
  }
  if (iVar4 == 0) {
    return 0;
  }
  puVar3 = *(undefined8 **)(param_1 + 0x10);
  uVar6 = *puVar2;
  lVar1 = *(long *)(param_1 + 0x38);
  puVar3[1] = puVar2[1];
  *puVar3 = uVar6;
  lVar5 = *param_2;
  puVar3[3] = param_2[1];
  puVar3[2] = lVar5;
  lVar5 = *param_3;
  puVar3[5] = param_3[1];
  puVar3[4] = lVar5;
  *(long *)(param_1 + 0x10) = *(long *)(param_1 + 0x10) + 0x30;
  if ((*(byte *)(*(long *)(param_1 + 0x20) + 0x42) >> 1 & 1) == 0) {
    FUN_00f8f0d0();
  }
  else {
    FUN_00f8f050(param_1,puVar3,1);
  }
  lVar5 = *(long *)(param_1 + 0x10);
  *(long *)(param_1 + 0x10) = lVar5 + -0x10;
  uVar6 = *(undefined8 *)(lVar5 + -0x10);
  puVar2 = (undefined8 *)(*(long *)(param_1 + 0x38) + (param_4 - lVar1));
  puVar2[1] = *(undefined8 *)(lVar5 + -8);
  *puVar2 = uVar6;
  return 1;
}

