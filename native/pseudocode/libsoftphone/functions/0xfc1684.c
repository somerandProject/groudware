// rea decompile_all
// name: FUN_00fc1684
// address: 0xfc1684
// body: available
// range: 0xfc1684-0xfc1767 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00fc1684(undefined8 param_1)

{
  uint uVar1;
  ulong uVar2;
  undefined8 *puVar3;
  long lVar4;
  
  uVar2 = FUN_00faf2a8();
  if ((int)uVar2 != 0) {
    return uVar2;
  }
  puVar3 = (undefined8 *)FUN_00fafe64(0x38);
  if (puVar3 == (undefined8 *)0x0) {
    uVar1 = 7;
    goto LAB_00fc1758;
  }
  puVar3[3] = 0;
  puVar3[2] = 0;
  puVar3[5] = 0;
  puVar3[4] = 0;
  puVar3[1] = 0;
  *puVar3 = 0;
  *(undefined2 *)(puVar3 + 1) = 1;
  puVar3[5] = 0;
  puVar3[6] = 0;
  FUN_00fb8048(puVar3,param_1,0xffffffff,2,0);
  if ((((*(ushort *)(puVar3 + 1) ^ 0xffff) & 0x202) == 0) &&
     (*(char *)((long)puVar3 + 10) == '\x01')) {
    if (puVar3[2] == 0) goto LAB_00fc1728;
LAB_00fc1714:
    uVar1 = FUN_00fc0d9c();
  }
  else {
    if (((*(ushort *)(puVar3 + 1) & 1) == 0) && (lVar4 = FUN_00fdc388(puVar3,1), lVar4 != 0))
    goto LAB_00fc1714;
LAB_00fc1728:
    uVar1 = 7;
  }
  if (((*(ushort *)(puVar3 + 1) & 0x2460) != 0) || (*(int *)(puVar3 + 4) != 0)) {
    FUN_00fdb6ec(puVar3);
  }
  FUN_00faf0e0(puVar3[5],puVar3);
LAB_00fc1758:
  return (ulong)(uVar1 & 0xff);
}

