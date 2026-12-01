// rea decompile_all
// name: FUN_00e36e44
// address: 0xe36e44
// body: available
// range: 0xe36e44-0xe36f2f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00e36e44(long *param_1,undefined8 param_2)

{
  long *plVar1;
  long lVar2;
  int iVar3;
  long lVar4;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined7 uStack_68;
  undefined1 local_61;
  undefined7 uStack_60;
  long *local_58;
  long *local_48;
  
  iVar3 = (int)param_1[1];
  if (iVar3 != 0) {
    lVar2 = (long)iVar3 * 8;
    do {
      lVar2 = lVar2 + -8;
      lVar4 = *(long *)(*param_1 + lVar2);
      if (lVar4 != 0) {
        local_58 = (long *)0x0;
        plVar1 = *(long **)(lVar4 + 0x28);
        uStack_60 = 0;
        uStack_78 = 0;
        local_80 = 0;
        uStack_68 = 0;
        local_61 = 0;
        uStack_70 = 0;
        if (plVar1 != (long *)0x0) {
          local_58 = (long *)(**(code **)(*plVar1 + 8))(plVar1,&local_80);
        }
                    /* try { // try from 00e36ec4 to 00e36ed3 has its CatchHandler @ 00e36f34 */
        FUN_00e36f70(&local_48,param_2,&local_80);
                    /* try { // try from 00e36ed8 to 00e36edf has its CatchHandler @ 00e36f3c */
        FUN_0109ecb0(lVar4 + 0x30,&local_48);
        if (local_48 != (long *)0x0) {
          (**(code **)(*local_48 + 8))();
        }
        local_48 = (long *)0xffffffffffffffff;
        if (local_58 != (long *)0x0) {
                    /* try { // try from 00e36f08 to 00e36f0f has its CatchHandler @ 00e36f30 */
          (**(code **)(*local_58 + 0x18))(local_58,&local_80);
        }
      }
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  return;
}

