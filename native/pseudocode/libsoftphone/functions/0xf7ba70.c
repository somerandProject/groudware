// rea decompile_all
// name: FUN_00f7ba70
// address: 0xf7ba70
// body: available
// range: 0xf7ba70-0xf7bbd7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00f7ba70(ulong param_1)

{
  short sVar1;
  ulong uVar2;
  uint uVar3;
  long lVar4;
  uint uVar5;
  ulong uVar6;
  undefined *puVar7;
  uint local_14;
  
  uVar2 = param_1 & 0xffffffff;
  uVar3 = (uint)(param_1 >> 8) & 0xffffff;
  if (uVar3 < 0x2fb) {
    uVar6 = uVar2 >> 7 & 0x1fffffe;
    puVar7 = &DAT_002e3408;
  }
  else {
    if (2 < (int)param_1 - 0xe0000U >> 0x10) {
      return param_1;
    }
    uVar6 = uVar2 - 0xe0000 >> 7 & 0x1fffffffffffffe;
    puVar7 = &DAT_002e7dfe;
  }
  sVar1 = *(short *)(puVar7 + uVar6);
  if (sVar1 < 10000) {
    uVar5 = (uint)(byte)(&UNK_002e39fe)[(param_1 & 0xff) + (long)(int)sVar1 * 0x100];
  }
  else {
    uVar5 = (int)sVar1 - 10000;
  }
  if (uVar5 != 9) {
    if (uVar5 != 8) {
      return param_1;
    }
    lVar4 = 0;
    do {
      if (*(ulong *)((long)&DAT_002e9488 + lVar4) == uVar2) {
        return (ulong)*(uint *)(&UNK_002e9498 + lVar4);
      }
      lVar4 = lVar4 + 0x18;
    } while (lVar4 != 0x2e8);
    return param_1;
  }
  puVar7 = &DAT_002e83fe;
  if (0x2fa < uVar3) {
    puVar7 = &DAT_002e6df4;
  }
  if ((long)*(short *)(puVar7 + (uVar2 >> 7 & 0x1fffffe)) != 10000) {
    uVar6 = *(ulong *)(&UNK_002e9da0 +
                      (param_1 & 0xff) * 8 +
                      (long)*(short *)(puVar7 + (uVar2 >> 7 & 0x1fffffe)) * 0x800);
    if (uVar6 >> 0x18 != 0) {
      local_14 = 0;
      FUN_00f7c4c8(&local_14,uVar6 - 0xd1700c);
      return (ulong)local_14;
    }
    if (uVar6 != 0) {
      return uVar6;
    }
  }
  return uVar2;
}

