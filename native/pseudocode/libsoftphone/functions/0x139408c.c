// rea decompile_all
// name: FUN_0139408c
// address: 0x139408c
// body: available
// range: 0x139408c-0x139415b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1394158 to 0x13a4980 std::terminate (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_0139408c(long param_1,void *param_2,long param_3)

{
  undefined8 *__dest;
  undefined8 *puVar1;
  long lVar2;
  size_t __n;
  undefined8 *puVar3;
  ulong uVar4;
  undefined1 auVar5 [16];
  
  puVar3 = *(undefined8 **)(param_1 + 0x1330);
  __n = param_3 - (long)param_2;
  uVar4 = (ulong)((int)__n + 0xf) & 0xfffffff0;
  lVar2 = puVar3[1];
  puVar1 = puVar3;
  if (0xfef < lVar2 + uVar4) {
    if (0xff0 < uVar4) {
      puVar1 = malloc(uVar4 + 0x10);
      if (puVar1 == (undefined8 *)0x0) {
LAB_01394158:
                    /* WARNING: Subroutine does not return */
        std::terminate();
      }
      __dest = puVar1 + 2;
      *puVar1 = *puVar3;
      puVar1[1] = 0;
      *puVar3 = puVar1;
      goto joined_r0x01394124;
    }
    puVar1 = malloc(0x1000);
    if (puVar1 == (undefined8 *)0x0) goto LAB_01394158;
    lVar2 = 0;
    *puVar1 = puVar3;
    puVar1[1] = 0;
    *(undefined8 **)(param_1 + 0x1330) = puVar1;
  }
  __dest = (undefined8 *)((long)puVar1 + lVar2 + 0x10);
  puVar1[1] = lVar2 + uVar4;
joined_r0x01394124:
  if (__n != 0) {
    memmove(__dest,param_2,__n);
  }
  auVar5._8_8_ = (long)__n >> 3;
  auVar5._0_8_ = __dest;
  return auVar5;
}

