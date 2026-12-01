// rea decompile_all
// name: FUN_00b3a26c
// address: 0xb3a26c
// body: available
// range: 0xb3a26c-0xb3a3a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00b3a368) */

undefined8 FUN_00b3a26c(undefined8 param_1,long *param_2)

{
  long *plVar1;
  int iVar2;
  void *pvVar3;
  long lVar4;
  undefined8 uVar5;
  long lVar6;
  void *pvStack_60;
  long *local_58;
  
  if ((int)param_2[1] != 0) {
    lVar4 = *param_2;
    lVar6 = (long)(int)param_2[1] << 5;
    do {
      uVar5 = *(undefined8 *)(lVar4 + 0x10);
      pvVar3 = operator_new(0x20);
                    /* try { // try from 00b3a2d4 to 00b3a2db has its CatchHandler @ 00b3a3d0 */
      FUN_00b40d38(pvVar3,uVar5);
      local_58 = (long *)0x0;
      pvStack_60 = pvVar3;
                    /* try { // try from 00b3a2e4 to 00b3a2eb has its CatchHandler @ 00b3a3bc */
      local_58 = operator_new(0x18);
      local_58[1] = 0x100000001;
      *local_58 = (long)&PTR_FUN_013d9ed8;
      local_58[2] = (long)pvVar3;
                    /* try { // try from 00b3a300 to 00b3a30f has its CatchHandler @ 00b3a3ac */
      FUN_00b3f580(param_1,lVar4,&pvStack_60);
      plVar1 = local_58;
      if ((local_58 != (long *)0x0) && (iVar2 = FUN_013a0a00(0xffffffff,local_58 + 1), iVar2 == 1))
      {
                    /* try { // try from 00b3a334 to 00b3a33b has its CatchHandler @ 00b3a3a8 */
        (**(code **)(*plVar1 + 0x10))(plVar1);
        iVar2 = FUN_013a0a00(0xffffffff,(long)plVar1 + 0xc);
        if (iVar2 == 1) {
          (**(code **)(*plVar1 + 8))(plVar1);
        }
      }
      lVar4 = lVar4 + 0x20;
      lVar6 = lVar6 + -0x20;
    } while (lVar6 != 0);
  }
  return param_1;
}

