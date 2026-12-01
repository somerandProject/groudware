// rea decompile_all
// name: FUN_00f79938
// address: 0xf79938
// body: available
// range: 0xf79938-0xf79aaf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00f79938(int *param_1)

{
  int iVar1;
  ulong uVar2;
  long *plVar3;
  long lVar4;
  long *plVar5;
  undefined8 uVar6;
  void *__ptr;
  long *plVar7;
  undefined1 auStack_48 [8];
  
  if (param_1 == (int *)0x0) {
    return 0;
  }
  if (*param_1 == 0) {
    return 0;
  }
  FUN_00f7c49c(auStack_48,&DAT_0146b4d0);
  if (DAT_0146b468 != (long *)0x0) {
    plVar5 = (long *)&DAT_0146b468;
    plVar7 = DAT_0146b468;
    do {
                    /* try { // try from 00f79998 to 00f799a3 has its CatchHandler @ 00f79ab4 */
      uVar2 = FUN_00f7873c(&DAT_0146b478,plVar7[4],param_1);
      lVar4 = 8;
      if ((uVar2 & 1) == 0) {
        lVar4 = 0;
        plVar5 = plVar7;
      }
      plVar7 = *(long **)((long)plVar7 + lVar4);
    } while (plVar7 != (long *)0x0);
                    /* try { // try from 00f799c4 to 00f799d3 has its CatchHandler @ 00f79ab0 */
    if (((long **)plVar5 != &DAT_0146b468) &&
       (uVar2 = FUN_00f7873c(&DAT_0146b478,param_1,plVar5[4]), (uVar2 & 1) == 0)) {
      iVar1 = (int)plVar5[5] + -1;
      if (iVar1 == 0) {
        __ptr = (void *)plVar5[4];
        plVar7 = (long *)plVar5[1];
        if ((long *)plVar5[1] == (long *)0x0) {
          plVar7 = plVar5 + 2;
          plVar3 = (long *)*plVar7;
          if ((long *)*plVar3 != plVar5) {
            do {
              lVar4 = *plVar7;
              plVar7 = (long *)(lVar4 + 0x10);
              plVar3 = (long *)*plVar7;
            } while (*plVar3 != lVar4);
          }
        }
        else {
          do {
            plVar3 = plVar7;
            plVar7 = (long *)*plVar3;
          } while ((long *)*plVar3 != (long *)0x0);
        }
        if (DAT_0146b460 == plVar5) {
          DAT_0146b460 = plVar3;
        }
        DAT_0146b470 = DAT_0146b470 + -1;
        FUN_00f184fc(DAT_0146b468,plVar5);
        operator_delete(plVar5);
        if ((char)DAT_0146b488 != '\0') {
          free(__ptr);
        }
        uVar6 = 1;
      }
      else {
        uVar6 = 0;
        *(int *)(plVar5 + 5) = iVar1;
      }
      goto LAB_00f799dc;
    }
  }
  uVar6 = 0;
LAB_00f799dc:
  FUN_00f7c4a8(auStack_48);
  return uVar6;
}

