// rea decompile_all
// name: FUN_00fbac0c
// address: 0xfbac0c
// body: available
// range: 0xfbac0c-0xfbacff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00fbac0c(long *param_1,uint param_2)

{
  char cVar1;
  ushort uVar2;
  long lVar3;
  ulong uVar4;
  undefined8 uVar5;
  long lVar6;
  
  uVar2 = *(ushort *)(param_1 + 0x11);
  if (uVar2 <= param_2) {
    return 0;
  }
  lVar6 = *param_1;
  if (*(long *)(lVar6 + 0x18) != 0) {
    (*DAT_0141bc60)();
  }
  lVar3 = param_1[4];
  if (lVar3 != 0) {
    uVar4 = (ulong)(uVar2 + param_2);
    uVar2 = *(ushort *)(lVar3 + uVar4 * 0x38 + 8);
    if ((((uVar2 ^ 0xffff) & 0x202) == 0) && (*(char *)(lVar3 + uVar4 * 0x38 + 10) == '\x01')) {
      uVar5 = *(undefined8 *)(lVar3 + uVar4 * 0x38 + 0x10);
      cVar1 = *(char *)(lVar6 + 0x51);
      goto joined_r0x00fbacbc;
    }
    if ((uVar2 & 1) == 0) {
      uVar5 = FUN_00fdc388(lVar3 + uVar4 * 0x38,1);
      cVar1 = *(char *)(lVar6 + 0x51);
      goto joined_r0x00fbacbc;
    }
  }
  uVar5 = 0;
  cVar1 = *(char *)(lVar6 + 0x51);
joined_r0x00fbacbc:
  if (cVar1 != '\0') {
    uVar5 = 0;
    *(undefined1 *)(lVar6 + 0x51) = 0;
  }
  if (*(long *)(lVar6 + 0x18) != 0) {
    (*DAT_0141bc70)();
  }
  return uVar5;
}

