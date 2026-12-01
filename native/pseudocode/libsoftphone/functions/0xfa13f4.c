// rea decompile_all
// name: FUN_00fa13f4
// address: 0xfa13f4
// body: available
// range: 0xfa13f4-0xfa1547 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00fa13f4(long param_1,double *param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  long lVar4;
  double dVar5;
  int local_24;
  
  switch(*(uint *)(param_2 + 1) & 0x3f) {
  case 1:
  case 0x13:
    lVar4 = *(long *)(param_1 + 0x18);
    uVar3 = *(uint *)param_2 & (-1 << (ulong)(*(byte *)(param_1 + 0xb) & 0x1f) ^ 0xffffffffU);
    break;
  default:
    uVar3 = (-1 << (ulong)(*(byte *)(param_1 + 0xb) & 0x1f) | 1U) ^ 0xfffffffe;
    uVar2 = 0;
    if (uVar3 != 0) {
      uVar2 = *(uint *)param_2 / uVar3;
    }
    return *(long *)(param_1 + 0x18) + (ulong)(*(uint *)param_2 - uVar2 * uVar3) * 0x20;
  case 3:
    lVar4 = *(long *)(param_1 + 0x18);
    dVar5 = frexp(*param_2,&local_24);
    dVar5 = dVar5 * 2147483648.0;
    uVar3 = 0;
    if ((-9.223372036854776e+18 <= dVar5) && (dVar5 < 9.223372036854776e+18)) {
      uVar3 = local_24 + (int)(long)dVar5;
      uVar3 = uVar3 ^ (int)uVar3 >> 0x1f;
    }
    uVar2 = (-1 << (ulong)(*(byte *)(param_1 + 0xb) & 0x1f) | 1U) ^ 0xfffffffe;
    iVar1 = 0;
    if (uVar2 != 0) {
      iVar1 = (int)uVar3 / (int)uVar2;
    }
    uVar3 = uVar3 - iVar1 * uVar2;
    goto LAB_00fa1508;
  case 4:
    lVar4 = *(long *)(param_1 + 0x18);
    uVar3 = *(uint *)((long)*param_2 + 0xc) &
            (-1 << (ulong)(*(byte *)(param_1 + 0xb) & 0x1f) ^ 0xffffffffU);
    break;
  case 0x14:
    lVar4 = *(long *)(param_1 + 0x18);
    uVar3 = FUN_00f9cefc(*param_2);
    uVar3 = uVar3 & (-1 << (ulong)(*(byte *)(param_1 + 0xb) & 0x1f) ^ 0xffffffffU);
LAB_00fa1508:
    return lVar4 + (long)(int)uVar3 * 0x20;
  }
  return lVar4 + (long)(int)uVar3 * 0x20;
}

