// rea decompile_all
// name: FUN_00d83dbc
// address: 0xd83dbc
// body: available
// range: 0xd83dbc-0xd83fbf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00d83dbc(long *param_1,long *param_2)

{
  long *plVar1;
  long lVar2;
  long *plVar3;
  undefined8 uVar4;
  long *local_88;
  undefined **local_80;
  long *plStack_78;
  undefined1 *local_70;
  undefined8 uStack_68;
  undefined4 uStack_60;
  undefined3 uStack_5c;
  undefined ***local_58;
  long *local_38;
  
  plVar3 = (long *)*param_2;
  *param_2 = 0;
  plVar1 = (long *)param_1[3];
  param_1[3] = (long)plVar3;
  if ((plVar1 != plVar3) && (plVar1 != (long *)0x0)) {
    (**(code **)(*plVar1 + 8))();
  }
  if (*(int *)((long)param_1 + 0x34) == (int)param_1[6]) {
    if ((char)param_1[7] == '\0') {
      local_58 = &local_80;
      uStack_5c = 0;
      *(undefined1 *)(param_1 + 7) = 1;
      uVar4 = *(undefined8 *)(*param_1 + 0x38);
      uStack_60 = 0;
      local_80 = &PTR_LAB_013e6bf0;
      local_70 = &LAB_00d85b3c;
      uStack_68 = 0;
      plStack_78 = param_1;
                    /* try { // try from 00d83e50 to 00d83e57 has its CatchHandler @ 00d84038 */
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
      if (local_58 != (undefined ***)0x0) {
                    /* try { // try from 00d83ea4 to 00d83ea7 has its CatchHandler @ 00d83fcc */
        lVar2 = (*(code *)(*local_58)[2])();
        plVar1[8] = lVar2;
      }
      plVar1[1] = (long)"/builds/master/acrobits/siplib/src/Rtp_Network.cpp";
      plVar1[2] = 0x9f800000032;
                    /* try { // try from 00d83ec4 to 00d83ecf has its CatchHandler @ 00d8400c */
      local_38 = plVar1;
      FUN_00daf470(uVar4,&local_38);
      if (local_38 != (long *)0x0) {
        (**(code **)(*local_38 + 8))();
      }
      local_80 = &PTR_LAB_013e6bf0;
      uStack_5c = 0;
      local_38 = (long *)0xffffffffffffffff;
      local_58 = &local_80;
      uVar4 = *(undefined8 *)(*param_1 + 0x48);
      uStack_60 = 0;
      local_70 = &LAB_00d85c9c;
      uStack_68 = 0;
      plStack_78 = param_1;
                    /* try { // try from 00d83f14 to 00d83f1b has its CatchHandler @ 00d84008 */
      plVar1 = operator_new(0x48);
      *plVar1 = (long)&PTR_LAB_013b4b08;
      FUN_0109b820(plVar1 + 1);
      *plVar1 = (long)&PTR_LAB_013ccaa8;
      plVar1[8] = 0;
      plVar1[4] = 0;
      plVar1[3] = 0;
      plVar1[6] = 0;
      plVar1[5] = 0;
      *(undefined8 *)((long)plVar1 + 0x37) = 0;
      if (local_58 != (undefined ***)0x0) {
                    /* try { // try from 00d83f58 to 00d83f5b has its CatchHandler @ 00d83fc0 */
        lVar2 = (*(code *)(*local_58)[2])();
        plVar1[8] = lVar2;
      }
      plVar1[1] = (long)"/builds/master/acrobits/siplib/src/Rtp_Network.cpp";
      plVar1[2] = 0x9fc00000032;
                    /* try { // try from 00d83f70 to 00d83f7b has its CatchHandler @ 00d83fdc */
      local_88 = plVar1;
      FUN_00daf470(uVar4,&local_88);
      if (local_88 != (long *)0x0) {
        (**(code **)(*local_88 + 8))();
      }
    }
  }
  else {
    FUN_0109f05c(param_1 + 1);
  }
  return;
}

