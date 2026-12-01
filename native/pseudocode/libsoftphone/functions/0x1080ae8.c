// rea decompile_all
// name: FUN_01080ae8
// address: 0x1080ae8
// body: available
// range: 0x1080ae8-0x1080c3f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_01080ae8(long *param_1)

{
  byte bVar1;
  byte bVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  char cVar5;
  
  bVar1 = *(byte *)*param_1;
  *(byte *)*param_1 = bVar1 << 1;
  bVar2 = *(byte *)(*param_1 + 1);
  *(char *)(*param_1 + 1) = (char)(((ulong)bVar2 << 0x20 | (ulong)bVar1 << 0x18) >> 0x1f);
  uVar3 = *(undefined1 *)(*param_1 + 2);
  *(char *)(*param_1 + 2) = (char)(CONCAT11(uVar3,bVar2) >> 7);
  uVar4 = *(undefined1 *)(*param_1 + 3);
  *(char *)(*param_1 + 3) = (char)(CONCAT11(uVar4,uVar3) >> 7);
  uVar3 = *(undefined1 *)(*param_1 + 4);
  *(char *)(*param_1 + 4) = (char)(CONCAT11(uVar3,uVar4) >> 7);
  uVar4 = *(undefined1 *)(*param_1 + 5);
  *(char *)(*param_1 + 5) = (char)(CONCAT11(uVar4,uVar3) >> 7);
  uVar3 = *(undefined1 *)(*param_1 + 6);
  *(char *)(*param_1 + 6) = (char)(CONCAT11(uVar3,uVar4) >> 7);
  uVar4 = *(undefined1 *)(*param_1 + 7);
  *(char *)(*param_1 + 7) = (char)(CONCAT11(uVar4,uVar3) >> 7);
  uVar3 = *(undefined1 *)(*param_1 + 8);
  *(char *)(*param_1 + 8) = (char)(CONCAT11(uVar3,uVar4) >> 7);
  uVar4 = *(undefined1 *)(*param_1 + 9);
  *(char *)(*param_1 + 9) = (char)(CONCAT11(uVar4,uVar3) >> 7);
  uVar3 = *(undefined1 *)(*param_1 + 10);
  *(char *)(*param_1 + 10) = (char)(CONCAT11(uVar3,uVar4) >> 7);
  uVar4 = *(undefined1 *)(*param_1 + 0xb);
  *(char *)(*param_1 + 0xb) = (char)(CONCAT11(uVar4,uVar3) >> 7);
  uVar3 = *(undefined1 *)(*param_1 + 0xc);
  *(char *)(*param_1 + 0xc) = (char)(CONCAT11(uVar3,uVar4) >> 7);
  uVar4 = *(undefined1 *)(*param_1 + 0xd);
  *(char *)(*param_1 + 0xd) = (char)(CONCAT11(uVar4,uVar3) >> 7);
  uVar3 = *(undefined1 *)(*param_1 + 0xe);
  *(char *)(*param_1 + 0xe) = (char)(CONCAT11(uVar3,uVar4) >> 7);
  cVar5 = *(char *)(*param_1 + 0xf);
  *(char *)(*param_1 + 0xf) =
       (char)((ulong)(long)(int5)((uint5)CONCAT11(cVar5,uVar3) << 0x18) >> 0x1f);
  if (cVar5 < '\0') {
    *(byte *)*param_1 = *(byte *)*param_1 ^ 0x87;
    return;
  }
  return;
}

