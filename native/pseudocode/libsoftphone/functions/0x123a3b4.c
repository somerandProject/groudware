// rea decompile_all
// name: FUN_0123a3b4
// address: 0x123a3b4
// body: available
// range: 0x123a3b4-0x123a5b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0123a3b4(long param_1,uint param_2)

{
  uint uVar1;
  byte bVar2;
  bool bVar3;
  int iVar4;
  char cVar5;
  byte bVar6;
  short sVar7;
  
  cVar5 = *(char *)(param_1 + 0x161);
  uVar1 = param_2 & 0xff;
  bVar3 = (param_2 & 0xfe) == 4;
  if ((uVar1 - 4 < 3) || ((uVar1 == 2 || (param_2 & 0xfb) == 3) && (byte)(cVar5 - 1U) < 2)) {
    sVar7 = 0x7fff;
    if (*(short *)(param_1 + 0x15e) < 0x7ffe) {
      sVar7 = *(short *)(param_1 + 0x15e) + 1;
    }
    *(short *)(param_1 + 0x15e) = sVar7;
    iVar4 = 1;
    if ((uVar1 == 7 || (uVar1 == 2 || (param_2 & 0xfd) == 4)) && cVar5 == '\x02' ||
        uVar1 != 5 && 0x32 < sVar7) {
      iVar4 = 2;
    }
    if (uVar1 == 5) goto LAB_0123a49c;
LAB_0123a4b4:
    bVar6 = *(char *)(param_1 + 0x160) + 1;
    if (0x7e < bVar6) {
      bVar6 = 0x7f;
    }
  }
  else {
    *(undefined2 *)(param_1 + 0x15e) = 0;
    iVar4 = 0;
    if (uVar1 != 5) goto LAB_0123a4b4;
LAB_0123a49c:
    if (*(char *)(param_1 + 0x162) != '\0') goto LAB_0123a4b4;
    bVar6 = 1;
    *(undefined1 *)(param_1 + 0x160) = 0;
  }
  bVar2 = 0;
  *(byte *)(param_1 + 0x160) = bVar6;
  *(undefined1 *)(param_1 + 0x166) = 0;
  if (uVar1 == 7) {
    if (cVar5 != '\0') {
      bVar2 = 1;
      goto LAB_0123a4f4;
    }
    if (*(short *)(param_1 + 0x168) < 7 && !bVar3) goto LAB_0123a548;
LAB_0123a4fc:
    if (0x1e < bVar6) {
      *(undefined1 *)(param_1 + 0x160) = 0;
      *(undefined1 *)(param_1 + 0x163) = 0;
      *(undefined1 *)(param_1 + 0x166) = 1;
      goto joined_r0x0123a5ac;
    }
    if (*(char *)(param_1 + 0x163) == '\0') {
      *(byte *)(param_1 + 0x160) = 0;
      goto joined_r0x0123a5ac;
    }
    cVar5 = *(char *)(param_1 + 0x163) + -1;
  }
  else {
LAB_0123a4f4:
    if ((bool)(bVar2 | (uVar1 == 6 || bVar3))) goto LAB_0123a4fc;
LAB_0123a548:
    cVar5 = '\a';
  }
  *(char *)(param_1 + 0x163) = cVar5;
joined_r0x0123a5ac:
  if (iVar4 != 0) {
    *(undefined2 *)(param_1 + 0x164) = 0;
    if (uVar1 == 4) {
      *(undefined1 *)(param_1 + 0x164) = 1;
      return iVar4;
    }
    if (uVar1 == 5) {
      *(undefined2 *)(param_1 + 0x164) = 0x101;
      return iVar4;
    }
    if (uVar1 == 6) {
      *(undefined1 *)(param_1 + 0x166) = 0;
      *(undefined1 *)(param_1 + 0x164) = 1;
    }
  }
  return iVar4;
}

