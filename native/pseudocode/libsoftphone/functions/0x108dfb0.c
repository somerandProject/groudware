// rea decompile_all
// name: FUN_0108dfb0
// address: 0x108dfb0
// body: available
// range: 0x108dfb0-0x108e08f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_0108dfb0(long *param_1,long *param_2,ulong param_3)

{
  undefined **ppuVar1;
  long lVar2;
  byte *pbVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  long lVar7;
  long lVar8;
  
  lVar2 = param_1[1];
  FUN_0121cf68(param_1,(int)lVar2 + (int)param_2[1] * 2,0);
  lVar8 = *param_1;
  lVar7 = *param_2;
  ppuVar1 = &PTR_s_0123456789ABCDEF_013f2498;
  if ((param_3 & 1) != 0) {
    ppuVar1 = &PTR_s_0123456789abcdef_013f24a0;
  }
  iVar6 = (int)param_2[1];
  puVar5 = (undefined4 *)*ppuVar1;
  if (puVar5 == (undefined4 *)0x0) {
    puVar5 = &DAT_002bc31a;
  }
  else {
                    /* try { // try from 0108e010 to 0108e01b has its CatchHandler @ 0108e090 */
    __strlen_chk(puVar5,0xffffffffffffffff);
  }
  if (iVar6 != 0) {
    pbVar3 = (byte *)(iVar6 + lVar7);
    lVar8 = lVar8 + (int)lVar2;
    iVar4 = iVar6 * 2 + -1;
    do {
      pbVar3 = pbVar3 + -1;
      iVar6 = iVar6 + -1;
      *(undefined1 *)(lVar8 + (iVar4 + -1)) = *(undefined1 *)((long)puVar5 + (ulong)(*pbVar3 >> 4));
      *(undefined1 *)(lVar8 + iVar4) = *(undefined1 *)((long)puVar5 + ((ulong)*pbVar3 & 0xf));
      iVar4 = iVar4 + -2;
    } while (iVar6 != 0);
  }
  return param_1;
}

