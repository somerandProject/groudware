// rea decompile_all
// name: FUN_01050c40
// address: 0x1050c40
// body: available
// range: 0x1050c40-0x1050cf7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_01050c40(undefined8 *param_1,uint param_2)

{
  byte bVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  undefined *puVar5;
  ulong uVar6;
  long lVar7;
  
  if (param_2 < 0xd) {
    lVar7 = param_1[1];
    puVar5 = (&PTR_DAT_013f2430)[param_2];
    uVar4 = *(uint *)(param_1 + 2);
    uVar6 = (ulong)uVar4;
                    /* try { // try from 01050c78 to 01050c83 has its CatchHandler @ 01050cf8 */
    uVar3 = __strlen_chk(puVar5,0xffffffffffffffff);
    if (uVar4 == (uVar3 & ((int)uVar3 >> 0x1f ^ 0xffffffffU))) {
      do {
        if (uVar6 == 0) {
          *(uint *)*param_1 = param_2;
          return 1;
        }
        bVar1 = *(byte *)(lVar7 + -1 + uVar6);
        bVar2 = puVar5[uVar6 - 1];
        uVar6 = uVar6 - 1;
        uVar4 = bVar1 | 0x20;
        if (0x19 < bVar1 - 0x41) {
          uVar4 = (uint)bVar1;
        }
        uVar3 = bVar2 | 0x20;
        if (0x19 < bVar2 - 0x41) {
          uVar3 = (uint)bVar2;
        }
      } while (uVar4 == uVar3);
    }
  }
  return 0;
}

