// rea decompile_all
// name: FUN_00fd3de4
// address: 0xfd3de4
// body: available
// range: 0xfd3de4-0xfd3f4b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 FUN_00fd3de4(long param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  long lVar3;
  undefined8 *puVar4;
  ulong uVar5;
  void *__s;
  undefined4 *puVar6;
  int iVar7;
  
  iVar7 = *(int *)(param_1 + 0x80);
  if (iVar7 < param_2) {
    if (*(char *)(param_1 + 10) == '\0') {
      return 0;
    }
    lVar3 = FUN_00fb019c(*(undefined8 *)(param_1 + 0x78),(long)param_2 * 0x30);
    if (lVar3 == 0) {
      return 7;
    }
    __s = (void *)(lVar3 + (long)iVar7 * 0x30);
    memset(__s,0,(long)(param_2 - iVar7) * 0x30);
    puVar6 = (undefined4 *)((long)__s + 0x18);
    *(long *)(param_1 + 0x78) = lVar3;
    do {
      uVar1 = *(undefined4 *)(param_1 + 0x1c);
      lVar3 = **(long **)(param_1 + 0x50);
      *puVar6 = uVar1;
      if ((lVar3 == 0) || (uVar5 = *(ulong *)(param_1 + 0x60), (long)uVar5 < 1)) {
        uVar5 = (ulong)*(uint *)(param_1 + 0xb8);
      }
      uVar2 = *(undefined4 *)(param_1 + 0x38);
      *(ulong *)(puVar6 + -6) = uVar5;
      puVar6[1] = uVar2;
      puVar4 = (undefined8 *)FUN_00fafe64(0x200);
      if (puVar4 == (undefined8 *)0x0) {
        *(undefined8 *)(puVar6 + -2) = 0;
        return 7;
      }
      puVar4[0x3d] = 0;
      puVar4[0x3c] = 0;
      puVar4[0x3f] = 0;
      puVar4[0x3e] = 0;
      puVar4[0x39] = 0;
      puVar4[0x38] = 0;
      puVar4[0x3b] = 0;
      puVar4[0x3a] = 0;
      puVar4[0x35] = 0;
      puVar4[0x34] = 0;
      puVar4[0x37] = 0;
      puVar4[0x36] = 0;
      puVar4[0x31] = 0;
      puVar4[0x30] = 0;
      puVar4[0x33] = 0;
      puVar4[0x32] = 0;
      puVar4[0x2d] = 0;
      puVar4[0x2c] = 0;
      puVar4[0x2f] = 0;
      puVar4[0x2e] = 0;
      puVar4[0x29] = 0;
      puVar4[0x28] = 0;
      puVar4[0x2b] = 0;
      puVar4[0x2a] = 0;
      puVar4[0x25] = 0;
      puVar4[0x24] = 0;
      puVar4[0x27] = 0;
      puVar4[0x26] = 0;
      puVar4[0x21] = 0;
      puVar4[0x20] = 0;
      puVar4[0x23] = 0;
      puVar4[0x22] = 0;
      puVar4[0x1d] = 0;
      puVar4[0x1c] = 0;
      puVar4[0x1f] = 0;
      puVar4[0x1e] = 0;
      puVar4[0x19] = 0;
      puVar4[0x18] = 0;
      puVar4[0x1b] = 0;
      puVar4[0x1a] = 0;
      puVar4[0x15] = 0;
      puVar4[0x14] = 0;
      puVar4[0x17] = 0;
      puVar4[0x16] = 0;
      puVar4[0x11] = 0;
      puVar4[0x10] = 0;
      puVar4[0x13] = 0;
      puVar4[0x12] = 0;
      puVar4[0xd] = 0;
      puVar4[0xc] = 0;
      puVar4[0xf] = 0;
      puVar4[0xe] = 0;
      puVar4[9] = 0;
      puVar4[8] = 0;
      puVar4[0xb] = 0;
      puVar4[10] = 0;
      puVar4[5] = 0;
      puVar4[4] = 0;
      puVar4[7] = 0;
      puVar4[6] = 0;
      puVar4[1] = 0;
      *puVar4 = 0;
      puVar4[3] = 0;
      puVar4[2] = 0;
      lVar3 = *(long *)(param_1 + 0x118);
      *(undefined4 *)puVar4 = uVar1;
      *(undefined8 **)(puVar6 + -2) = puVar4;
      if (lVar3 != 0) {
        puVar6[2] = *(undefined4 *)(lVar3 + 0x58);
        puVar6[3] = *(undefined4 *)(lVar3 + 0x60);
        puVar6[4] = *(undefined4 *)(lVar3 + 100);
        puVar6[5] = *(undefined4 *)(lVar3 + 0x80);
      }
      iVar7 = iVar7 + 1;
      puVar6 = puVar6 + 0xc;
      *(int *)(param_1 + 0x80) = iVar7;
    } while (param_2 != iVar7);
  }
  return 0;
}

