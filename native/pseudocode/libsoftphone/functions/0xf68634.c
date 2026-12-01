// rea decompile_all
// name: FUN_00f68634
// address: 0xf68634
// body: available
// range: 0xf68634-0xf6877b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00f68634(ulong param_1,undefined8 param_2,undefined4 param_3,long param_4)

{
  int iVar1;
  long *plVar2;
  long *plVar3;
  long *plVar4;
  long *plVar5;
  long lVar6;
  undefined1 auStack_38 [8];
  
  plVar2 = operator_new(0x28);
  if (param_4 == 0) {
                    /* try { // try from 00f6867c to 00f6868b has its CatchHandler @ 00f68780 */
    FUN_00f69b14(plVar2,param_2,param_3);
  }
  else {
                    /* try { // try from 00f68668 to 00f68677 has its CatchHandler @ 00f68784 */
    FUN_00f69b54(plVar2,param_2,param_4);
  }
  FUN_00f7c49c(auStack_38,&DAT_0146afd0);
  plVar4 = (long *)(DAT_0146afc8 + 0x10);
  plVar5 = (long *)*plVar4;
  if (plVar5 != (long *)0x0) {
    plVar3 = plVar4;
    do {
      if ((ulong)plVar5[4] <= param_1) {
        plVar3 = plVar5;
      }
      plVar5 = (long *)plVar5[param_1 < (ulong)plVar5[4]];
    } while (plVar5 != (long *)0x0);
    if (((plVar3 != plVar4) && (param_1 <= (ulong)plVar3[4])) && (plVar3[5] != 0)) {
      plVar4 = (long *)(plVar3[5] + 0x10);
      plVar5 = (long *)*plVar4;
      if (plVar5 == (long *)0x0) {
LAB_00f68764:
        lVar6 = 0;
      }
      else {
        plVar3 = plVar4;
        do {
                    /* try { // try from 00f686f4 to 00f686fb has its CatchHandler @ 00f68798 */
          iVar1 = FUN_00f69bfc(plVar5[4],plVar2);
          if (iVar1 >= 0) {
            plVar3 = plVar5;
          }
          plVar5 = (long *)plVar5[iVar1 < 0];
        } while (plVar5 != (long *)0x0);
                    /* try { // try from 00f6871c to 00f68723 has its CatchHandler @ 00f6877c */
        if ((plVar3 == plVar4) || (iVar1 = FUN_00f69bfc(plVar2,plVar3[4]), iVar1 < 0))
        goto LAB_00f68764;
        lVar6 = plVar3[5];
      }
      (**(code **)(*plVar2 + 8))(plVar2);
      goto LAB_00f68744;
    }
  }
  (**(code **)(*plVar2 + 8))(plVar2);
  lVar6 = 0;
LAB_00f68744:
  FUN_00f7c4a8(auStack_38);
  return lVar6;
}

