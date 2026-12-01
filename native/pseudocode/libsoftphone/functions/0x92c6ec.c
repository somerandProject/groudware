// rea decompile_all
// name: FUN_0092c6ec
// address: 0x92c6ec
// body: available
// range: 0x92c6ec-0x92c8c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0092c6ec(long param_1,long *param_2)

{
  long *plVar1;
  long lVar2;
  long *plVar3;
  long lVar4;
  long *local_88;
  long *local_80;
  long *local_78;
  long local_70;
  long lStack_68;
  undefined **local_60;
  long lStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined4 uStack_40;
  undefined3 uStack_3c;
  undefined ***local_38;
  
  lVar4 = *(long *)(param_1 + 0x510);
  if (lVar4 == 0) {
    if (*(char *)(param_1 + 0x550) != '\0') {
      if (*(char *)(param_1 + 0x53f) == '\0') {
        plVar3 = (long *)*param_2;
        *param_2 = 0;
        plVar1 = *(long **)(param_1 + 0x530);
        *(long **)(param_1 + 0x530) = plVar3;
        if ((plVar1 != plVar3) && (plVar1 != (long *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x0092c8c0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (**(code **)(*plVar1 + 0x10))();
          return;
        }
      }
      else {
        lVar4 = *param_2;
        *param_2 = 0;
        *(undefined1 *)(param_1 + 0x53f) = 0;
        *(long *)(param_1 + 0x530) = lVar4;
      }
    }
  }
  else {
    FUN_0109b820(&local_70);
    uStack_3c = 0;
    local_38 = &local_60;
    uStack_40 = 0;
    local_60 = &PTR_LAB_013cdea8;
    uStack_48 = 1;
    local_50 = 0x278;
    lStack_58 = param_1;
                    /* try { // try from 0092c748 to 0092c74f has its CatchHandler @ 0092c964 */
    plVar1 = operator_new(0x48);
    *plVar1 = (long)&PTR_LAB_013b4b08;
    FUN_0109b820(plVar1 + 1);
    plVar1[8] = 0;
    *plVar1 = (long)&PTR_LAB_013ccaa8;
    plVar1[4] = 0;
    plVar1[3] = 0;
    plVar1[6] = 0;
    plVar1[5] = 0;
    *(undefined8 *)((long)plVar1 + 0x37) = 0;
    if (local_38 != (undefined ***)0x0) {
                    /* try { // try from 0092c79c to 0092c79f has its CatchHandler @ 0092c8f8 */
      lVar2 = (*(code *)(*local_38)[2])();
      plVar1[8] = lVar2;
    }
    plVar1[2] = lStack_68;
    plVar1[1] = local_70;
                    /* try { // try from 0092c7b0 to 0092c7bb has its CatchHandler @ 0092c93c */
    local_78 = plVar1;
    FUN_00e729c8(lVar4,&local_78);
    if (local_78 != (long *)0x0) {
      (**(code **)(*local_78 + 8))();
    }
    plVar1 = (long *)*param_2;
    local_78 = (long *)0xffffffffffffffff;
    if (plVar1 == (long *)0x0) {
      plVar3 = (long *)0x0;
    }
    else {
      plVar3 = operator_new(0xa8);
      *param_2 = 0;
                    /* try { // try from 0092c7f4 to 0092c7fb has its CatchHandler @ 0092c8c4 */
      local_80 = plVar1;
      FUN_00b42630(plVar3,&local_80);
      if (local_80 != (long *)0x0) {
        (**(code **)(*local_80 + 0x10))();
      }
      local_80 = (long *)0xffffffffffffffff;
    }
                    /* try { // try from 0092c84c to 0092c853 has its CatchHandler @ 0092c910 */
    local_88 = plVar3;
    FUN_00e72b5c(*(undefined8 *)(param_1 + 0x510),&local_88);
    if (local_88 != (long *)0x0) {
      (**(code **)(*local_88 + 8))();
    }
    local_88 = (long *)0xffffffffffffffff;
    FUN_00e72bd8(*(undefined8 *)(param_1 + 0x510));
  }
  return;
}

