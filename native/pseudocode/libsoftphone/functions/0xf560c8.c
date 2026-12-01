// rea decompile_all
// name: FUN_00f560c8
// address: 0xf560c8
// body: available
// range: 0xf560c8-0xf56233 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00f560c8(long *param_1,undefined8 param_2)

{
  int iVar1;
  ulong uVar2;
  void *pvVar3;
  long *plVar4;
  long lVar5;
  long *plVar6;
  long lVar7;
  long *plVar8;
  undefined1 auStack_60 [8];
  undefined1 auStack_58 [8];
  undefined1 auStack_48 [8];
  
  FUN_00f7c49c(auStack_58,param_1 + 3);
  plVar6 = param_1 + 0x13;
  plVar8 = (long *)*plVar6;
  if (plVar8 != (long *)0x0) {
    plVar4 = plVar6;
    do {
                    /* try { // try from 00f56114 to 00f5611f has its CatchHandler @ 00f5625c */
      uVar2 = FUN_00f7873c(param_1 + 0x15,plVar8[4],param_2);
      lVar7 = 8;
      if ((uVar2 & 1) == 0) {
        lVar7 = 0;
        plVar4 = plVar8;
      }
      plVar8 = *(long **)((long)plVar8 + lVar7);
    } while (plVar8 != (long *)0x0);
                    /* try { // try from 00f56140 to 00f5614b has its CatchHandler @ 00f56258 */
    if (((plVar4 != plVar6) &&
        (uVar2 = FUN_00f7873c(param_1 + 0x15,param_2,plVar4[4]), (uVar2 & 1) == 0)) &&
       (lVar7 = plVar4[5], lVar7 != 0)) {
                    /* try { // try from 00f5615c to 00f56167 has its CatchHandler @ 00f56244 */
      FUN_00f7c49c(auStack_60,lVar7 + 0x30);
      lVar5 = *(long *)(lVar7 + 0x40);
      if (lVar5 == 0) {
                    /* try { // try from 00f56178 to 00f561b7 has its CatchHandler @ 00f56248 */
        iVar1 = (**(code **)(*param_1 + 0xd8))(param_1);
        pvVar3 = calloc((long)iVar1,1);
        (**(code **)(*param_1 + 0x90))(param_1,param_2,pvVar3);
        *(void **)(lVar7 + 0x40) = pvVar3;
        FUN_00f7c49c(auStack_48,lVar7 + 0x30);
        if ((*(long **)(lVar7 + 0x38) != (long *)0x0) && (*(char *)(lVar7 + 0x2c) == '\0')) {
                    /* try { // try from 00f561d0 to 00f561d3 has its CatchHandler @ 00f56234 */
          (**(code **)(**(long **)(lVar7 + 0x38) + 0x38))();
          if (*(long **)(lVar7 + 0x38) != (long *)0x0) {
            (**(code **)(**(long **)(lVar7 + 0x38) + 8))();
          }
          *(undefined8 *)(lVar7 + 0x38) = 0;
        }
        *(undefined8 *)(lVar7 + 0x38) = 0;
        FUN_00f7c4a8(auStack_48);
        lVar5 = *(long *)(lVar7 + 0x40);
      }
      FUN_00f7c4a8(auStack_60);
      goto LAB_00f5620c;
    }
  }
  lVar5 = 0;
LAB_00f5620c:
  FUN_00f7c4a8(auStack_58);
  return lVar5;
}

